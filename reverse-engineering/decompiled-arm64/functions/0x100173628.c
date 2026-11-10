// rea decompile_all
// name: FUN_100173628
// address: 0x100173628
// body: available
// range: 0x100173628-0x100173947 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100173628(long param_1,bool param_2)

{
  String *pSVar1;
  undefined8 *puVar2;
  __int64 capacity;
  char *pcVar3;
  void *pvVar4;
  String SVar5;
  code *pcVar6;
  bool bVar7;
  _DictionaryStorage *this;
  __RawDictionaryStorage *p_Var8;
  Hasher into;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  __RawDictionaryStorage *p_Var13;
  ulong uVar14;
  ulong uVar15;
  long *unaff_x20;
  __RawDictionaryStorage *original;
  long lVar16;
  long lVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined1 auStack_a8 [72];
  
  original = (__RawDictionaryStorage *)*unaff_x20;
  capacity = *(long *)(original + 0x18);
  if (*(long *)(original + 0x18) <= param_1) {
    capacity = param_1;
  }
  this = (_DictionaryStorage *)&DAT_10076a4b8;
  FUN_1000025c4();
  p_Var8 = original;
  Swift::_DictionaryStorage::_resize(this,original,capacity,param_2);
  if (*(long *)(original + 0x10) == 0) {
LAB_100173910:
    _swift_release(original);
    *unaff_x20 = (long)p_Var8;
    return;
  }
  uVar10 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
  p_Var13 = original + 0x40;
  uVar15 = 0xffffffffffffffff;
  if ((long)uVar10 < 0x40) {
    uVar15 = ~(-1L << (uVar10 & 0x3f));
  }
  uVar15 = uVar15 & *(ulong *)p_Var13;
  uVar10 = uVar10 + 0x3f >> 6;
  _swift_retain(original);
  lVar16 = 0;
  do {
    if (uVar15 == 0) {
      lVar17 = lVar16 + 1;
      if (SCARRY8(lVar16,1)) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x100173944);
        (*pcVar6)();
      }
      if ((long)uVar10 <= lVar17) {
LAB_1001738c0:
        _swift_release(original);
        if ((param_2 & 1U) != 0) {
          uVar15 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
          if ((long)uVar15 < 0x40) {
            *(long *)p_Var13 = -1L << (uVar15 & 0x3f);
          }
          else {
            _bzero(p_Var13,uVar15 + 0x3f >> 3 & 0x1ffffffffffffff8);
          }
          *(undefined8 *)(original + 0x10) = 0;
        }
        goto LAB_100173910;
      }
      uVar15 = *(ulong *)(p_Var13 + lVar17 * 8);
      if (uVar15 == 0) {
        lVar17 = lVar16 + 2;
        if ((long)uVar10 <= lVar17) goto LAB_1001738c0;
        uVar15 = *(ulong *)(p_Var13 + lVar17 * 8);
        if (uVar15 == 0) {
          lVar17 = lVar16 + 3;
          if ((long)uVar10 <= lVar17) goto LAB_1001738c0;
          uVar15 = *(ulong *)(p_Var13 + lVar17 * 8);
          if (uVar15 == 0) {
            lVar17 = lVar16 + 4;
            if ((long)uVar10 <= lVar17) goto LAB_1001738c0;
            uVar15 = *(ulong *)(p_Var13 + lVar17 * 8);
            while (uVar15 == 0) {
              bVar7 = SCARRY8(lVar17,1);
              lVar17 = lVar17 + 1;
              if (bVar7) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1,0x100173948);
                (*pcVar6)();
              }
              if ((long)uVar10 <= lVar17) goto LAB_1001738c0;
              uVar15 = *(ulong *)(p_Var13 + lVar17 * 8);
            }
          }
        }
      }
      uVar11 = (uVar15 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar15 & 0x5555555555555555) << 1;
      uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
      uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
      uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
      uVar11 = uVar11 >> 0x20 | uVar11 << 0x20;
      uVar15 = uVar15 - 1 & uVar15;
    }
    else {
      uVar11 = (uVar15 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar15 & 0x5555555555555555) << 1;
      uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
      uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
      uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
      uVar11 = uVar11 >> 0x20 | uVar11 << 0x20;
      uVar15 = uVar15 - 1 & uVar15;
      lVar17 = lVar16;
    }
    uVar11 = LZCOUNT(uVar11) | lVar17 << 6;
    pSVar1 = (String *)(*(long *)(original + 0x30) + uVar11 * 0x10);
    pcVar3 = pSVar1->str;
    pvVar4 = pSVar1->bridgeObject;
    SVar5 = *pSVar1;
    puVar2 = (undefined8 *)(*(long *)(original + 0x38) + uVar11 * 0x20);
    uVar21 = puVar2[1];
    uVar20 = *puVar2;
    uVar19 = puVar2[3];
    uVar18 = puVar2[2];
    if ((param_2 & 1U) == 0) {
      _swift_bridgeObjectRetain(pvVar4);
    }
    Swift::Hasher::init(*(__int64 *)(p_Var8 + 0x28));
    into.unknown = auStack_a8;
    Swift::String::hash(into,SVar5);
    uVar9 = Swift::Hasher::_finalize(into);
    uVar14 = -1L << ((ulong)(byte)p_Var8[0x20] & 0x3f);
    uVar9 = uVar9 & (uVar14 ^ 0xffffffffffffffff);
    uVar12 = uVar9 >> 6;
    uVar11 = -1L << (uVar9 & 0x3f) & (*(ulong *)(p_Var8 + uVar12 * 8 + 0x40) ^ 0xffffffffffffffff);
    if (uVar11 == 0) {
      bVar7 = false;
      uVar11 = 0x3f - uVar14 >> 6;
      do {
        uVar9 = uVar12 + 1;
        if ((uVar9 == uVar11) && (bVar7)) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x100173940);
          (*pcVar6)();
        }
        uVar12 = 0;
        if (uVar9 != uVar11) {
          uVar12 = uVar9;
        }
        bVar7 = (bool)(uVar9 == uVar11 | bVar7);
      } while (*(ulong *)(p_Var8 + uVar12 * 8 + 0x40) == 0xffffffffffffffff);
      uVar11 = ~*(ulong *)(p_Var8 + uVar12 * 8 + 0x40);
      uVar11 = (uVar11 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar11 & 0x5555555555555555) << 1;
      uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
      uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
      uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
      uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20) + uVar12 * 0x40;
    }
    else {
      uVar11 = (uVar11 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar11 & 0x5555555555555555) << 1;
      uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
      uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
      uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
      uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20) | uVar9 & 0x7fffffffffffffc0;
    }
    uVar12 = uVar11 >> 3 & 0x1ffffffffffffff8;
    *(ulong *)(p_Var8 + uVar12 + 0x40) = 1L << (uVar11 & 0x3f) | *(ulong *)(p_Var8 + uVar12 + 0x40);
    puVar2 = (undefined8 *)(*(long *)(p_Var8 + 0x30) + uVar11 * 0x10);
    *puVar2 = pcVar3;
    puVar2[1] = pvVar4;
    puVar2 = (undefined8 *)(*(long *)(p_Var8 + 0x38) + uVar11 * 0x20);
    puVar2[1] = uVar21;
    *puVar2 = uVar20;
    puVar2[3] = uVar19;
    puVar2[2] = uVar18;
    *(long *)(p_Var8 + 0x10) = *(long *)(p_Var8 + 0x10) + 1;
    lVar16 = lVar17;
  } while( true );
}

