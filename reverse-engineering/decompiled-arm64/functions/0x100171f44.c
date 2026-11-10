// rea decompile_all
// name: FUN_100171f44
// address: 0x100171f44
// body: available
// range: 0x100171f44-0x10017226b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100171f44(long param_1,bool param_2)

{
  undefined8 *puVar1;
  String *pSVar2;
  __int64 capacity;
  char *pcVar3;
  undefined *puVar4;
  String SVar5;
  code *pcVar6;
  bool bVar7;
  _DictionaryStorage *this;
  __RawDictionaryStorage *p_Var8;
  Hasher HVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  __RawDictionaryStorage *p_Var14;
  ulong uVar15;
  ulong uVar16;
  long *unaff_x20;
  __RawDictionaryStorage *original;
  long lVar17;
  long lVar18;
  undefined8 uVar19;
  undefined1 auStack_b8 [72];
  
  original = (__RawDictionaryStorage *)*unaff_x20;
  capacity = *(long *)(original + 0x18);
  if (*(long *)(original + 0x18) <= param_1) {
    capacity = param_1;
  }
  this = (_DictionaryStorage *)&DAT_10076a488;
  FUN_1000025c4();
  p_Var8 = original;
  Swift::_DictionaryStorage::_resize(this,original,capacity,param_2);
  if (*(long *)(original + 0x10) == 0) {
LAB_100172230:
    _swift_release(original);
    *unaff_x20 = (long)p_Var8;
    return;
  }
  uVar11 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
  p_Var14 = original + 0x40;
  uVar16 = 0xffffffffffffffff;
  if ((long)uVar11 < 0x40) {
    uVar16 = ~(-1L << (uVar11 & 0x3f));
  }
  uVar16 = uVar16 & *(ulong *)p_Var14;
  uVar11 = uVar11 + 0x3f >> 6;
  _swift_retain(original);
  lVar17 = 0;
  do {
    if (uVar16 == 0) {
      lVar18 = lVar17 + 1;
      if (SCARRY8(lVar17,1)) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x100172268);
        (*pcVar6)();
      }
      if ((long)uVar11 <= lVar18) {
LAB_1001721e0:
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
        goto LAB_100172230;
      }
      uVar16 = *(ulong *)(p_Var14 + lVar18 * 8);
      if (uVar16 == 0) {
        lVar18 = lVar17 + 2;
        if ((long)uVar11 <= lVar18) goto LAB_1001721e0;
        uVar16 = *(ulong *)(p_Var14 + lVar18 * 8);
        if (uVar16 == 0) {
          lVar18 = lVar17 + 3;
          if ((long)uVar11 <= lVar18) goto LAB_1001721e0;
          uVar16 = *(ulong *)(p_Var14 + lVar18 * 8);
          if (uVar16 == 0) {
            lVar18 = lVar17 + 4;
            if ((long)uVar11 <= lVar18) goto LAB_1001721e0;
            uVar16 = *(ulong *)(p_Var14 + lVar18 * 8);
            while (uVar16 == 0) {
              bVar7 = SCARRY8(lVar18,1);
              lVar18 = lVar18 + 1;
              if (bVar7) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1,0x10017226c);
                (*pcVar6)();
              }
              if ((long)uVar11 <= lVar18) goto LAB_1001721e0;
              uVar16 = *(ulong *)(p_Var14 + lVar18 * 8);
            }
          }
        }
      }
      uVar12 = (uVar16 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar16 & 0x5555555555555555) << 1;
      uVar12 = (uVar12 & 0xcccccccccccccccc) >> 2 | (uVar12 & 0x3333333333333333) << 2;
      uVar12 = (uVar12 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar12 = (uVar12 & 0xff00ff00ff00ff00) >> 8 | (uVar12 & 0xff00ff00ff00ff) << 8;
      uVar12 = (uVar12 & 0xffff0000ffff0000) >> 0x10 | (uVar12 & 0xffff0000ffff) << 0x10;
      uVar12 = uVar12 >> 0x20 | uVar12 << 0x20;
      uVar16 = uVar16 - 1 & uVar16;
    }
    else {
      uVar12 = (uVar16 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar16 & 0x5555555555555555) << 1;
      uVar12 = (uVar12 & 0xcccccccccccccccc) >> 2 | (uVar12 & 0x3333333333333333) << 2;
      uVar12 = (uVar12 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar12 = (uVar12 & 0xff00ff00ff00ff00) >> 8 | (uVar12 & 0xff00ff00ff00ff) << 8;
      uVar12 = (uVar12 & 0xffff0000ffff0000) >> 0x10 | (uVar12 & 0xffff0000ffff) << 0x10;
      uVar12 = uVar12 >> 0x20 | uVar12 << 0x20;
      uVar16 = uVar16 - 1 & uVar16;
      lVar18 = lVar17;
    }
    uVar12 = LZCOUNT(uVar12) | lVar18 << 6;
    pSVar2 = (String *)(*(long *)(original + 0x30) + uVar12 * 0x10);
    pcVar3 = pSVar2->str;
    puVar4 = pSVar2->bridgeObject;
    SVar5 = *pSVar2;
    uVar19 = *(undefined8 *)(*(long *)(original + 0x38) + uVar12 * 8);
    if ((param_2 & 1U) == 0) {
      _swift_bridgeObjectRetain(puVar4);
    }
    Swift::Hasher::init(*(__int64 *)(p_Var8 + 0x28));
    _swift_bridgeObjectRetain(puVar4);
    Swift::String::hash((Hasher)auStack_b8,SVar5);
    HVar9.unknown = puVar4;
    _swift_bridgeObjectRelease();
    uVar10 = Swift::Hasher::_finalize(HVar9);
    uVar15 = -1L << ((ulong)(byte)p_Var8[0x20] & 0x3f);
    uVar10 = uVar10 & (uVar15 ^ 0xffffffffffffffff);
    uVar13 = uVar10 >> 6;
    uVar12 = -1L << (uVar10 & 0x3f) & (*(ulong *)(p_Var8 + uVar13 * 8 + 0x40) ^ 0xffffffffffffffff);
    if (uVar12 == 0) {
      bVar7 = false;
      uVar12 = 0x3f - uVar15 >> 6;
      do {
        uVar10 = uVar13 + 1;
        if ((uVar10 == uVar12) && (bVar7)) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x100172264);
          (*pcVar6)();
        }
        uVar13 = 0;
        if (uVar10 != uVar12) {
          uVar13 = uVar10;
        }
        bVar7 = (bool)(uVar10 == uVar12 | bVar7);
      } while (*(ulong *)(p_Var8 + uVar13 * 8 + 0x40) == 0xffffffffffffffff);
      uVar12 = ~*(ulong *)(p_Var8 + uVar13 * 8 + 0x40);
      uVar12 = (uVar12 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar12 & 0x5555555555555555) << 1;
      uVar12 = (uVar12 & 0xcccccccccccccccc) >> 2 | (uVar12 & 0x3333333333333333) << 2;
      uVar12 = (uVar12 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar12 = (uVar12 & 0xff00ff00ff00ff00) >> 8 | (uVar12 & 0xff00ff00ff00ff) << 8;
      uVar12 = (uVar12 & 0xffff0000ffff0000) >> 0x10 | (uVar12 & 0xffff0000ffff) << 0x10;
      uVar12 = LZCOUNT(uVar12 >> 0x20 | uVar12 << 0x20) + uVar13 * 0x40;
    }
    else {
      uVar12 = (uVar12 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar12 & 0x5555555555555555) << 1;
      uVar12 = (uVar12 & 0xcccccccccccccccc) >> 2 | (uVar12 & 0x3333333333333333) << 2;
      uVar12 = (uVar12 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar12 = (uVar12 & 0xff00ff00ff00ff00) >> 8 | (uVar12 & 0xff00ff00ff00ff) << 8;
      uVar12 = (uVar12 & 0xffff0000ffff0000) >> 0x10 | (uVar12 & 0xffff0000ffff) << 0x10;
      uVar12 = LZCOUNT(uVar12 >> 0x20 | uVar12 << 0x20) | uVar10 & 0x7fffffffffffffc0;
    }
    uVar13 = uVar12 >> 3 & 0x1ffffffffffffff8;
    *(ulong *)(p_Var8 + uVar13 + 0x40) = 1L << (uVar12 & 0x3f) | *(ulong *)(p_Var8 + uVar13 + 0x40);
    puVar1 = (undefined8 *)(*(long *)(p_Var8 + 0x30) + uVar12 * 0x10);
    *puVar1 = pcVar3;
    puVar1[1] = puVar4;
    *(undefined8 *)(*(long *)(p_Var8 + 0x38) + uVar12 * 8) = uVar19;
    *(long *)(p_Var8 + 0x10) = *(long *)(p_Var8 + 0x10) + 1;
    lVar17 = lVar18;
  } while( true );
}

