// rea decompile_all
// name: FUN_10025a76c
// address: 0x10025a76c
// body: available
// range: 0x10025a76c-0x10025aa77 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10025a76c(long param_1,bool param_2)

{
  __int64 capacity;
  code *pcVar1;
  bool bVar2;
  _DictionaryStorage *this;
  __RawDictionaryStorage *p_Var3;
  Hasher HVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  __RawDictionaryStorage *p_Var9;
  ulong uVar10;
  ulong uVar11;
  long *unaff_x20;
  __RawDictionaryStorage *original;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auStack_a8 [72];
  
  original = (__RawDictionaryStorage *)*unaff_x20;
  capacity = *(long *)(original + 0x18);
  if (*(long *)(original + 0x18) <= param_1) {
    capacity = param_1;
  }
  this = (_DictionaryStorage *)&DAT_100770c18;
  FUN_1001be828();
  p_Var3 = original;
  Swift::_DictionaryStorage::_resize(this,original,capacity,param_2);
  if (*(long *)(original + 0x10) == 0) {
LAB_10025aa40:
    _swift_release(original);
    *unaff_x20 = (long)p_Var3;
    return;
  }
  uVar6 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
  p_Var9 = original + 0x40;
  uVar11 = 0xffffffffffffffff;
  if ((long)uVar6 < 0x40) {
    uVar11 = ~(-1L << (uVar6 & 0x3f));
  }
  uVar11 = uVar11 & *(ulong *)p_Var9;
  uVar6 = uVar6 + 0x3f >> 6;
  _swift_retain(original);
  lVar12 = 0;
  do {
    if (uVar11 == 0) {
      lVar13 = lVar12 + 1;
      if (SCARRY8(lVar12,1)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x10025aa74);
        (*pcVar1)();
      }
      if ((long)uVar6 <= lVar13) {
LAB_10025a9f0:
        _swift_release(original);
        if ((param_2 & 1U) != 0) {
          uVar11 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
          if ((long)uVar11 < 0x40) {
            *(long *)p_Var9 = -1L << (uVar11 & 0x3f);
          }
          else {
            _bzero(p_Var9,uVar11 + 0x3f >> 3 & 0x1ffffffffffffff8);
          }
          *(undefined8 *)(original + 0x10) = 0;
        }
        goto LAB_10025aa40;
      }
      uVar11 = *(ulong *)(p_Var9 + lVar13 * 8);
      if (uVar11 == 0) {
        lVar13 = lVar12 + 2;
        if ((long)uVar6 <= lVar13) goto LAB_10025a9f0;
        uVar11 = *(ulong *)(p_Var9 + lVar13 * 8);
        if (uVar11 == 0) {
          lVar13 = lVar12 + 3;
          if ((long)uVar6 <= lVar13) goto LAB_10025a9f0;
          uVar11 = *(ulong *)(p_Var9 + lVar13 * 8);
          if (uVar11 == 0) {
            lVar13 = lVar12 + 4;
            if ((long)uVar6 <= lVar13) goto LAB_10025a9f0;
            uVar11 = *(ulong *)(p_Var9 + lVar13 * 8);
            while (uVar11 == 0) {
              bVar2 = SCARRY8(lVar13,1);
              lVar13 = lVar13 + 1;
              if (bVar2) {
                    /* WARNING: Does not return */
                pcVar1 = (code *)SoftwareBreakpoint(1,0x10025aa78);
                (*pcVar1)();
              }
              if ((long)uVar6 <= lVar13) goto LAB_10025a9f0;
              uVar11 = *(ulong *)(p_Var9 + lVar13 * 8);
            }
          }
        }
      }
      uVar7 = (uVar11 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar11 & 0x5555555555555555) << 1;
      uVar7 = (uVar7 & 0xcccccccccccccccc) >> 2 | (uVar7 & 0x3333333333333333) << 2;
      uVar7 = (uVar7 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar7 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
      uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
      uVar7 = uVar7 >> 0x20 | uVar7 << 0x20;
      uVar11 = uVar11 - 1 & uVar11;
    }
    else {
      uVar7 = (uVar11 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar11 & 0x5555555555555555) << 1;
      uVar7 = (uVar7 & 0xcccccccccccccccc) >> 2 | (uVar7 & 0x3333333333333333) << 2;
      uVar7 = (uVar7 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar7 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
      uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
      uVar7 = uVar7 >> 0x20 | uVar7 << 0x20;
      uVar11 = uVar11 - 1 & uVar11;
      lVar13 = lVar12;
    }
    uVar7 = LZCOUNT(uVar7) | lVar13 << 6;
    uVar15 = *(undefined8 *)(*(long *)(original + 0x30) + uVar7 * 8);
    uVar14 = *(undefined8 *)(*(long *)(original + 0x38) + uVar7 * 8);
    if ((param_2 & 1U) == 0) {
      _swift_bridgeObjectRetain(uVar15);
      _swift_bridgeObjectRetain(uVar14);
    }
    Swift::Hasher::init(*(__int64 *)(p_Var3 + 0x28));
    HVar4.unknown = auStack_a8;
    FUN_1003738c0(HVar4.unknown,uVar15);
    uVar5 = Swift::Hasher::_finalize(HVar4);
    uVar10 = -1L << ((ulong)(byte)p_Var3[0x20] & 0x3f);
    uVar5 = uVar5 & (uVar10 ^ 0xffffffffffffffff);
    uVar8 = uVar5 >> 6;
    uVar7 = -1L << (uVar5 & 0x3f) & (*(ulong *)(p_Var3 + uVar8 * 8 + 0x40) ^ 0xffffffffffffffff);
    if (uVar7 == 0) {
      bVar2 = false;
      uVar7 = 0x3f - uVar10 >> 6;
      do {
        uVar5 = uVar8 + 1;
        if ((uVar5 == uVar7) && (bVar2)) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x10025aa70);
          (*pcVar1)();
        }
        uVar8 = 0;
        if (uVar5 != uVar7) {
          uVar8 = uVar5;
        }
        bVar2 = (bool)(uVar5 == uVar7 | bVar2);
      } while (*(ulong *)(p_Var3 + uVar8 * 8 + 0x40) == 0xffffffffffffffff);
      uVar7 = ~*(ulong *)(p_Var3 + uVar8 * 8 + 0x40);
      uVar7 = (uVar7 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar7 & 0x5555555555555555) << 1;
      uVar7 = (uVar7 & 0xcccccccccccccccc) >> 2 | (uVar7 & 0x3333333333333333) << 2;
      uVar7 = (uVar7 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar7 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
      uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
      uVar7 = LZCOUNT(uVar7 >> 0x20 | uVar7 << 0x20) + uVar8 * 0x40;
    }
    else {
      uVar7 = (uVar7 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar7 & 0x5555555555555555) << 1;
      uVar7 = (uVar7 & 0xcccccccccccccccc) >> 2 | (uVar7 & 0x3333333333333333) << 2;
      uVar7 = (uVar7 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar7 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
      uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
      uVar7 = LZCOUNT(uVar7 >> 0x20 | uVar7 << 0x20) | uVar5 & 0x7fffffffffffffc0;
    }
    uVar8 = uVar7 >> 3 & 0x1ffffffffffffff8;
    *(ulong *)(p_Var3 + uVar8 + 0x40) = 1L << (uVar7 & 0x3f) | *(ulong *)(p_Var3 + uVar8 + 0x40);
    *(undefined8 *)(*(long *)(p_Var3 + 0x30) + uVar7 * 8) = uVar15;
    *(undefined8 *)(*(long *)(p_Var3 + 0x38) + uVar7 * 8) = uVar14;
    *(long *)(p_Var3 + 0x10) = *(long *)(p_Var3 + 0x10) + 1;
    lVar12 = lVar13;
  } while( true );
}

