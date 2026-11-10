// rea decompile_all
// name: FUN_100171c0c
// address: 0x100171c0c
// body: available
// range: 0x100171c0c-0x100171f43 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_100171c0c(long param_1,bool param_2)

{
  String *pSVar1;
  __int64 capacity;
  char *pcVar2;
  void *pvVar3;
  undefined8 *puVar4;
  String SVar5;
  code *pcVar6;
  bool bVar7;
  _DictionaryStorage *this;
  __RawDictionaryStorage *p_Var8;
  Hasher into;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  __RawDictionaryStorage *p_Var14;
  ulong uVar15;
  ulong uVar16;
  long *unaff_x20;
  __RawDictionaryStorage *original;
  long lVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined1 auStack_a8 [72];
  
  original = (__RawDictionaryStorage *)*unaff_x20;
  capacity = *(long *)(original + 0x18);
  if (*(long *)(original + 0x18) <= param_1) {
    capacity = param_1;
  }
  this = (_DictionaryStorage *)&DAT_10076a450;
  FUN_1000025c4();
  p_Var8 = original;
  Swift::_DictionaryStorage::_resize(this,original,capacity,param_2);
  if (*(long *)(original + 0x10) == 0) {
LAB_100171f0c:
    _swift_release(original);
    *unaff_x20 = (long)p_Var8;
    return;
  }
  uVar10 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
  p_Var14 = original + 0x40;
  uVar16 = 0xffffffffffffffff;
  if ((long)uVar10 < 0x40) {
    uVar16 = ~(-1L << (uVar10 & 0x3f));
  }
  uVar16 = uVar16 & *(ulong *)p_Var14;
  uVar10 = uVar10 + 0x3f >> 6;
  _swift_retain(original);
  lVar12 = 0;
  do {
    if (uVar16 == 0) {
      lVar17 = lVar12 + 1;
      if (SCARRY8(lVar12,1)) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x100171f40);
        (*pcVar6)();
      }
      if ((long)uVar10 <= lVar17) {
LAB_100171ebc:
        _swift_release(original);
        if ((param_2 & 1U) != 0) {
          uVar16 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
          if ((long)uVar16 < 0x40) {
            *(long *)p_Var14 = -1L << (uVar16 & 0x3f);
          }
          else {
            _bzero(p_Var14,uVar16 + 0x3f >> 3 & 0x1ffffffffffffff8);
          }
          *(undefined8 *)(original + 0x10) = 0;
        }
        goto LAB_100171f0c;
      }
      uVar16 = *(ulong *)(p_Var14 + lVar17 * 8);
      if (uVar16 == 0) {
        lVar17 = lVar12 + 2;
        if ((long)uVar10 <= lVar17) goto LAB_100171ebc;
        uVar16 = *(ulong *)(p_Var14 + lVar17 * 8);
        if (uVar16 == 0) {
          lVar17 = lVar12 + 3;
          if ((long)uVar10 <= lVar17) goto LAB_100171ebc;
          uVar16 = *(ulong *)(p_Var14 + lVar17 * 8);
          if (uVar16 == 0) {
            lVar17 = lVar12 + 4;
            if ((long)uVar10 <= lVar17) goto LAB_100171ebc;
            uVar16 = *(ulong *)(p_Var14 + lVar17 * 8);
            while (uVar16 == 0) {
              bVar7 = SCARRY8(lVar17,1);
              lVar17 = lVar17 + 1;
              if (bVar7) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1,0x100171f44);
                (*pcVar6)();
              }
              if ((long)uVar10 <= lVar17) goto LAB_100171ebc;
              uVar16 = *(ulong *)(p_Var14 + lVar17 * 8);
            }
          }
        }
      }
      uVar11 = (uVar16 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar16 & 0x5555555555555555) << 1;
      uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
      uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
      uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
      uVar11 = uVar11 >> 0x20 | uVar11 << 0x20;
      uVar16 = uVar16 - 1 & uVar16;
    }
    else {
      uVar11 = (uVar16 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar16 & 0x5555555555555555) << 1;
      uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
      uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
      uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
      uVar11 = uVar11 >> 0x20 | uVar11 << 0x20;
      uVar16 = uVar16 - 1 & uVar16;
      lVar17 = lVar12;
    }
    lVar12 = (LZCOUNT(uVar11) | lVar17 << 6) * 0x10;
    pSVar1 = (String *)(*(long *)(original + 0x30) + lVar12);
    pcVar2 = pSVar1->str;
    pvVar3 = pSVar1->bridgeObject;
    SVar5 = *pSVar1;
    puVar4 = (undefined8 *)(*(long *)(original + 0x38) + lVar12);
    uVar19 = puVar4[1];
    uVar18 = *puVar4;
    if ((param_2 & 1U) == 0) {
      _swift_bridgeObjectRetain(pvVar3);
    }
    Swift::Hasher::init(*(__int64 *)(p_Var8 + 0x28));
    into.unknown = auStack_a8;
    Swift::String::hash(into,SVar5);
    uVar9 = Swift::Hasher::_finalize(into);
    uVar15 = -1L << ((ulong)(byte)p_Var8[0x20] & 0x3f);
    uVar9 = uVar9 & (uVar15 ^ 0xffffffffffffffff);
    uVar13 = uVar9 >> 6;
    uVar11 = -1L << (uVar9 & 0x3f) & (*(ulong *)(p_Var8 + uVar13 * 8 + 0x40) ^ 0xffffffffffffffff);
    if (uVar11 == 0) {
      bVar7 = false;
      uVar11 = 0x3f - uVar15 >> 6;
      do {
        uVar9 = uVar13 + 1;
        if ((uVar9 == uVar11) && (bVar7)) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x100171f3c);
          (*pcVar6)();
        }
        uVar13 = 0;
        if (uVar9 != uVar11) {
          uVar13 = uVar9;
        }
        bVar7 = (bool)(uVar9 == uVar11 | bVar7);
      } while (*(ulong *)(p_Var8 + uVar13 * 8 + 0x40) == 0xffffffffffffffff);
      uVar11 = ~*(ulong *)(p_Var8 + uVar13 * 8 + 0x40);
      uVar11 = (uVar11 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar11 & 0x5555555555555555) << 1;
      uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
      uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
      uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
      uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20) + uVar13 * 0x40;
    }
    else {
      uVar11 = (uVar11 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar11 & 0x5555555555555555) << 1;
      uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
      uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
      uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
      uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20) | uVar9 & 0x7fffffffffffffc0;
    }
    uVar13 = uVar11 >> 3 & 0x1ffffffffffffff8;
    *(ulong *)(p_Var8 + uVar13 + 0x40) = 1L << (uVar11 & 0x3f) | *(ulong *)(p_Var8 + uVar13 + 0x40);
    puVar4 = (undefined8 *)(*(long *)(p_Var8 + 0x30) + uVar11 * 0x10);
    *puVar4 = pcVar2;
    puVar4[1] = pvVar3;
    puVar4 = (undefined8 *)(*(long *)(p_Var8 + 0x38) + uVar11 * 0x10);
    puVar4[1] = uVar19;
    *puVar4 = uVar18;
    *(long *)(p_Var8 + 0x10) = *(long *)(p_Var8 + 0x10) + 1;
    lVar12 = lVar17;
  } while( true );
}

