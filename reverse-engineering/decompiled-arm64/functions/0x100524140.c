// rea decompile_all
// name: FUN_100524140
// address: 0x100524140
// body: available
// range: 0x100524140-0x100524477 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100524140(long param_1,bool param_2)

{
  String *pSVar1;
  undefined8 *puVar2;
  __int64 capacity;
  char *pcVar3;
  undefined8 uVar4;
  void *pvVar5;
  undefined8 uVar6;
  String SVar7;
  code *pcVar8;
  bool bVar9;
  _DictionaryStorage *this;
  __RawDictionaryStorage *p_Var10;
  Hasher into;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  __RawDictionaryStorage *p_Var16;
  ulong uVar17;
  long *unaff_x20;
  __RawDictionaryStorage *original;
  ulong uVar18;
  long lVar19;
  undefined1 auStack_a8 [72];
  
  original = (__RawDictionaryStorage *)*unaff_x20;
  capacity = *(long *)(original + 0x18);
  if (*(long *)(original + 0x18) <= param_1) {
    capacity = param_1;
  }
  this = (_DictionaryStorage *)&DAT_10077e6f0;
  FUN_1001be828();
  p_Var10 = original;
  Swift::_DictionaryStorage::_resize(this,original,capacity,param_2);
  if (*(long *)(original + 0x10) == 0) {
LAB_100524440:
    _swift_release(original);
    *unaff_x20 = (long)p_Var10;
    return;
  }
  uVar12 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
  p_Var16 = original + 0x40;
  uVar18 = 0xffffffffffffffff;
  if ((long)uVar12 < 0x40) {
    uVar18 = ~(-1L << (uVar12 & 0x3f));
  }
  uVar18 = uVar18 & *(ulong *)p_Var16;
  uVar12 = uVar12 + 0x3f >> 6;
  _swift_retain(original);
  lVar14 = 0;
  do {
    if (uVar18 == 0) {
      lVar19 = lVar14 + 1;
      if (SCARRY8(lVar14,1)) {
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(1,0x100524474);
        (*pcVar8)();
      }
      if ((long)uVar12 <= lVar19) {
LAB_1005243ec:
        _swift_release(original);
        if ((param_2 & 1U) != 0) {
          uVar18 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
          if ((long)uVar18 < 0x40) {
            *(long *)p_Var16 = -1L << (uVar18 & 0x3f);
          }
          else {
            _bzero(p_Var16,uVar18 + 0x3f >> 3 & 0x1ffffffffffffff8);
          }
          *(undefined8 *)(original + 0x10) = 0;
        }
        goto LAB_100524440;
      }
      uVar18 = *(ulong *)(p_Var16 + lVar19 * 8);
      if (uVar18 == 0) {
        lVar19 = lVar14 + 2;
        if ((long)uVar12 <= lVar19) goto LAB_1005243ec;
        uVar18 = *(ulong *)(p_Var16 + lVar19 * 8);
        if (uVar18 == 0) {
          lVar19 = lVar14 + 3;
          if ((long)uVar12 <= lVar19) goto LAB_1005243ec;
          uVar18 = *(ulong *)(p_Var16 + lVar19 * 8);
          if (uVar18 == 0) {
            lVar19 = lVar14 + 4;
            if ((long)uVar12 <= lVar19) goto LAB_1005243ec;
            uVar18 = *(ulong *)(p_Var16 + lVar19 * 8);
            while (uVar18 == 0) {
              bVar9 = SCARRY8(lVar19,1);
              lVar19 = lVar19 + 1;
              if (bVar9) {
                    /* WARNING: Does not return */
                pcVar8 = (code *)SoftwareBreakpoint(1,0x100524478);
                (*pcVar8)();
              }
              if ((long)uVar12 <= lVar19) goto LAB_1005243ec;
              uVar18 = *(ulong *)(p_Var16 + lVar19 * 8);
            }
          }
        }
      }
      uVar13 = (uVar18 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar18 & 0x5555555555555555) << 1;
      uVar13 = (uVar13 & 0xcccccccccccccccc) >> 2 | (uVar13 & 0x3333333333333333) << 2;
      uVar13 = (uVar13 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar13 = (uVar13 & 0xff00ff00ff00ff00) >> 8 | (uVar13 & 0xff00ff00ff00ff) << 8;
      uVar13 = (uVar13 & 0xffff0000ffff0000) >> 0x10 | (uVar13 & 0xffff0000ffff) << 0x10;
      uVar13 = uVar13 >> 0x20 | uVar13 << 0x20;
      uVar18 = uVar18 - 1 & uVar18;
    }
    else {
      uVar13 = (uVar18 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar18 & 0x5555555555555555) << 1;
      uVar13 = (uVar13 & 0xcccccccccccccccc) >> 2 | (uVar13 & 0x3333333333333333) << 2;
      uVar13 = (uVar13 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar13 = (uVar13 & 0xff00ff00ff00ff00) >> 8 | (uVar13 & 0xff00ff00ff00ff) << 8;
      uVar13 = (uVar13 & 0xffff0000ffff0000) >> 0x10 | (uVar13 & 0xffff0000ffff) << 0x10;
      uVar13 = uVar13 >> 0x20 | uVar13 << 0x20;
      uVar18 = uVar18 - 1 & uVar18;
      lVar19 = lVar14;
    }
    lVar14 = (LZCOUNT(uVar13) | lVar19 << 6) * 0x10;
    pSVar1 = (String *)(*(long *)(original + 0x30) + lVar14);
    pcVar3 = pSVar1->str;
    pvVar5 = pSVar1->bridgeObject;
    SVar7 = *pSVar1;
    puVar2 = (undefined8 *)(*(long *)(original + 0x38) + lVar14);
    uVar4 = *puVar2;
    uVar6 = puVar2[1];
    if ((param_2 & 1U) == 0) {
      _swift_bridgeObjectRetain(pvVar5);
      _swift_bridgeObjectRetain(uVar6);
    }
    Swift::Hasher::init(*(__int64 *)(p_Var10 + 0x28));
    into.unknown = auStack_a8;
    Swift::String::hash(into,SVar7);
    uVar11 = Swift::Hasher::_finalize(into);
    uVar17 = -1L << ((ulong)(byte)p_Var10[0x20] & 0x3f);
    uVar11 = uVar11 & (uVar17 ^ 0xffffffffffffffff);
    uVar15 = uVar11 >> 6;
    uVar13 = -1L << (uVar11 & 0x3f) & (*(ulong *)(p_Var10 + uVar15 * 8 + 0x40) ^ 0xffffffffffffffff)
    ;
    if (uVar13 == 0) {
      bVar9 = false;
      uVar13 = 0x3f - uVar17 >> 6;
      do {
        uVar11 = uVar15 + 1;
        if ((uVar11 == uVar13) && (bVar9)) {
                    /* WARNING: Does not return */
          pcVar8 = (code *)SoftwareBreakpoint(1,0x100524470);
          (*pcVar8)();
        }
        uVar15 = 0;
        if (uVar11 != uVar13) {
          uVar15 = uVar11;
        }
        bVar9 = (bool)(uVar11 == uVar13 | bVar9);
      } while (*(ulong *)(p_Var10 + uVar15 * 8 + 0x40) == 0xffffffffffffffff);
      uVar13 = ~*(ulong *)(p_Var10 + uVar15 * 8 + 0x40);
      uVar13 = (uVar13 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar13 & 0x5555555555555555) << 1;
      uVar13 = (uVar13 & 0xcccccccccccccccc) >> 2 | (uVar13 & 0x3333333333333333) << 2;
      uVar13 = (uVar13 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar13 = (uVar13 & 0xff00ff00ff00ff00) >> 8 | (uVar13 & 0xff00ff00ff00ff) << 8;
      uVar13 = (uVar13 & 0xffff0000ffff0000) >> 0x10 | (uVar13 & 0xffff0000ffff) << 0x10;
      uVar13 = LZCOUNT(uVar13 >> 0x20 | uVar13 << 0x20) + uVar15 * 0x40;
    }
    else {
      uVar13 = (uVar13 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar13 & 0x5555555555555555) << 1;
      uVar13 = (uVar13 & 0xcccccccccccccccc) >> 2 | (uVar13 & 0x3333333333333333) << 2;
      uVar13 = (uVar13 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar13 = (uVar13 & 0xff00ff00ff00ff00) >> 8 | (uVar13 & 0xff00ff00ff00ff) << 8;
      uVar13 = (uVar13 & 0xffff0000ffff0000) >> 0x10 | (uVar13 & 0xffff0000ffff) << 0x10;
      uVar13 = LZCOUNT(uVar13 >> 0x20 | uVar13 << 0x20) | uVar11 & 0x7fffffffffffffc0;
    }
    uVar15 = uVar13 >> 3 & 0x1ffffffffffffff8;
    *(ulong *)(p_Var10 + uVar15 + 0x40) =
         1L << (uVar13 & 0x3f) | *(ulong *)(p_Var10 + uVar15 + 0x40);
    puVar2 = (undefined8 *)(*(long *)(p_Var10 + 0x30) + uVar13 * 0x10);
    *puVar2 = pcVar3;
    puVar2[1] = pvVar5;
    puVar2 = (undefined8 *)(*(long *)(p_Var10 + 0x38) + uVar13 * 0x10);
    *puVar2 = uVar4;
    puVar2[1] = uVar6;
    *(long *)(p_Var10 + 0x10) = *(long *)(p_Var10 + 0x10) + 1;
    lVar14 = lVar19;
  } while( true );
}

