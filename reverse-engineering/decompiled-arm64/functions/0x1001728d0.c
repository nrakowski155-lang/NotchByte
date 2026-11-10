// rea decompile_all
// name: FUN_1001728d0
// address: 0x1001728d0
// body: available
// range: 0x1001728d0-0x100172c23 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_1001728d0(long param_1,bool param_2)

{
  String *pSVar1;
  __int64 capacity;
  char *pcVar2;
  void *pvVar3;
  String SVar4;
  code *pcVar5;
  bool bVar6;
  _DictionaryStorage *this;
  __RawDictionaryStorage *p_Var7;
  Hasher into;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 *puVar11;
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
  undefined8 uVar22;
  undefined8 uVar23;
  undefined1 auStack_c0 [80];
  
  original = (__RawDictionaryStorage *)*unaff_x20;
  capacity = *(long *)(original + 0x18);
  if (*(long *)(original + 0x18) <= param_1) {
    capacity = param_1;
  }
  this = (_DictionaryStorage *)&DAT_100766028;
  FUN_1000025c4();
  p_Var7 = original;
  Swift::_DictionaryStorage::_resize(this,original,capacity,param_2);
  if (*(long *)(original + 0x10) == 0) {
LAB_100172be8:
    _swift_release(original);
    *unaff_x20 = (long)p_Var7;
    return;
  }
  uVar9 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
  p_Var13 = original + 0x40;
  uVar15 = 0xffffffffffffffff;
  if ((long)uVar9 < 0x40) {
    uVar15 = ~(-1L << (uVar9 & 0x3f));
  }
  uVar15 = uVar15 & *(ulong *)p_Var13;
  uVar9 = uVar9 + 0x3f >> 6;
  _swift_retain(original);
  lVar16 = 0;
  do {
    if (uVar15 == 0) {
      lVar17 = lVar16 + 1;
      if (SCARRY8(lVar16,1)) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x100172c20);
        (*pcVar5)();
      }
      if ((long)uVar9 <= lVar17) {
LAB_100172b94:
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
        goto LAB_100172be8;
      }
      uVar15 = *(ulong *)(p_Var13 + lVar17 * 8);
      if (uVar15 == 0) {
        lVar17 = lVar16 + 2;
        if ((long)uVar9 <= lVar17) goto LAB_100172b94;
        uVar15 = *(ulong *)(p_Var13 + lVar17 * 8);
        if (uVar15 == 0) {
          lVar17 = lVar16 + 3;
          if ((long)uVar9 <= lVar17) goto LAB_100172b94;
          uVar15 = *(ulong *)(p_Var13 + lVar17 * 8);
          if (uVar15 == 0) {
            lVar17 = lVar16 + 4;
            if ((long)uVar9 <= lVar17) goto LAB_100172b94;
            uVar15 = *(ulong *)(p_Var13 + lVar17 * 8);
            while (uVar15 == 0) {
              bVar6 = SCARRY8(lVar17,1);
              lVar17 = lVar17 + 1;
              if (bVar6) {
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(1,0x100172c24);
                (*pcVar5)();
              }
              if ((long)uVar9 <= lVar17) goto LAB_100172b94;
              uVar15 = *(ulong *)(p_Var13 + lVar17 * 8);
            }
          }
        }
      }
      uVar10 = (uVar15 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar15 & 0x5555555555555555) << 1;
      uVar10 = (uVar10 & 0xcccccccccccccccc) >> 2 | (uVar10 & 0x3333333333333333) << 2;
      uVar10 = (uVar10 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar10 = (uVar10 & 0xff00ff00ff00ff00) >> 8 | (uVar10 & 0xff00ff00ff00ff) << 8;
      uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
      uVar10 = uVar10 >> 0x20 | uVar10 << 0x20;
      uVar15 = uVar15 - 1 & uVar15;
    }
    else {
      uVar10 = (uVar15 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar15 & 0x5555555555555555) << 1;
      uVar10 = (uVar10 & 0xcccccccccccccccc) >> 2 | (uVar10 & 0x3333333333333333) << 2;
      uVar10 = (uVar10 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar10 = (uVar10 & 0xff00ff00ff00ff00) >> 8 | (uVar10 & 0xff00ff00ff00ff) << 8;
      uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
      uVar10 = uVar10 >> 0x20 | uVar10 << 0x20;
      uVar15 = uVar15 - 1 & uVar15;
      lVar17 = lVar16;
    }
    uVar10 = LZCOUNT(uVar10) | lVar17 << 6;
    pSVar1 = (String *)(*(long *)(original + 0x30) + uVar10 * 0x10);
    pcVar2 = pSVar1->str;
    pvVar3 = pSVar1->bridgeObject;
    SVar4 = *pSVar1;
    puVar11 = (undefined8 *)(*(long *)(original + 0x38) + uVar10 * 0x30);
    uVar22 = puVar11[1];
    uVar21 = *puVar11;
    uVar20 = puVar11[3];
    uVar19 = puVar11[2];
    uVar23 = puVar11[4];
    uVar18 = puVar11[5];
    if ((param_2 & 1U) == 0) {
      _swift_bridgeObjectRetain(pvVar3);
    }
    Swift::Hasher::init(*(__int64 *)(p_Var7 + 0x28));
    into.unknown = auStack_c0;
    Swift::String::hash(into,SVar4);
    uVar8 = Swift::Hasher::_finalize(into);
    uVar14 = -1L << ((ulong)(byte)p_Var7[0x20] & 0x3f);
    uVar8 = uVar8 & (uVar14 ^ 0xffffffffffffffff);
    uVar12 = uVar8 >> 6;
    uVar10 = -1L << (uVar8 & 0x3f) & (*(ulong *)(p_Var7 + uVar12 * 8 + 0x40) ^ 0xffffffffffffffff);
    if (uVar10 == 0) {
      bVar6 = false;
      uVar10 = 0x3f - uVar14 >> 6;
      do {
        uVar8 = uVar12 + 1;
        if ((uVar8 == uVar10) && (bVar6)) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x100172c1c);
          (*pcVar5)();
        }
        uVar12 = 0;
        if (uVar8 != uVar10) {
          uVar12 = uVar8;
        }
        bVar6 = (bool)(uVar8 == uVar10 | bVar6);
      } while (*(ulong *)(p_Var7 + uVar12 * 8 + 0x40) == 0xffffffffffffffff);
      uVar10 = ~*(ulong *)(p_Var7 + uVar12 * 8 + 0x40);
      uVar10 = (uVar10 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar10 & 0x5555555555555555) << 1;
      uVar10 = (uVar10 & 0xcccccccccccccccc) >> 2 | (uVar10 & 0x3333333333333333) << 2;
      uVar10 = (uVar10 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar10 = (uVar10 & 0xff00ff00ff00ff00) >> 8 | (uVar10 & 0xff00ff00ff00ff) << 8;
      uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
      uVar10 = LZCOUNT(uVar10 >> 0x20 | uVar10 << 0x20) + uVar12 * 0x40;
    }
    else {
      uVar10 = (uVar10 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar10 & 0x5555555555555555) << 1;
      uVar10 = (uVar10 & 0xcccccccccccccccc) >> 2 | (uVar10 & 0x3333333333333333) << 2;
      uVar10 = (uVar10 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar10 = (uVar10 & 0xff00ff00ff00ff00) >> 8 | (uVar10 & 0xff00ff00ff00ff) << 8;
      uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
      uVar10 = LZCOUNT(uVar10 >> 0x20 | uVar10 << 0x20) | uVar8 & 0x7fffffffffffffc0;
    }
    uVar12 = uVar10 >> 3 & 0x1ffffffffffffff8;
    *(ulong *)(p_Var7 + uVar12 + 0x40) = 1L << (uVar10 & 0x3f) | *(ulong *)(p_Var7 + uVar12 + 0x40);
    puVar11 = (undefined8 *)(*(long *)(p_Var7 + 0x30) + uVar10 * 0x10);
    *puVar11 = pcVar2;
    puVar11[1] = pvVar3;
    puVar11 = (undefined8 *)(*(long *)(p_Var7 + 0x38) + uVar10 * 0x30);
    puVar11[1] = uVar22;
    *puVar11 = uVar21;
    puVar11[3] = uVar20;
    puVar11[2] = uVar19;
    puVar11[4] = uVar23;
    puVar11[5] = uVar18;
    *(long *)(p_Var7 + 0x10) = *(long *)(p_Var7 + 0x10) + 1;
    lVar16 = lVar17;
  } while( true );
}

