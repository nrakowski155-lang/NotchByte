// rea decompile_all
// name: FUN_100523e00
// address: 0x100523e00
// body: available
// range: 0x100523e00-0x10052413f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_100523e00(long param_1,bool param_2)

{
  code *pcVar1;
  bool bVar2;
  _DictionaryStorage *this;
  __RawDictionaryStorage *p_Var3;
  Hasher into;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  __RawDictionaryStorage *p_Var8;
  ulong uVar9;
  ulong uVar10;
  long *unaff_x20;
  __int64 _Var11;
  __RawDictionaryStorage *original;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  String SVar16;
  undefined1 auStack_a8 [72];
  
  original = (__RawDictionaryStorage *)*unaff_x20;
  _Var11 = *(long *)(original + 0x18);
  if (*(long *)(original + 0x18) <= param_1) {
    _Var11 = param_1;
  }
  this = (_DictionaryStorage *)&DAT_10077e6d8;
  FUN_1001be828();
  p_Var3 = original;
  Swift::_DictionaryStorage::_resize(this,original,_Var11,param_2);
  if (*(long *)(original + 0x10) == 0) {
LAB_100524108:
    _swift_release(original);
    *unaff_x20 = (long)p_Var3;
    return;
  }
  uVar5 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
  p_Var8 = original + 0x40;
  uVar10 = 0xffffffffffffffff;
  if ((long)uVar5 < 0x40) {
    uVar10 = ~(-1L << (uVar5 & 0x3f));
  }
  uVar10 = uVar10 & *(ulong *)p_Var8;
  uVar5 = uVar5 + 0x3f >> 6;
  _swift_retain(original);
  lVar12 = 0;
  do {
    if (uVar10 == 0) {
      lVar13 = lVar12 + 1;
      if (SCARRY8(lVar12,1)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x10052413c);
        (*pcVar1)();
      }
      if ((long)uVar5 <= lVar13) {
LAB_1005240b4:
        _swift_release(original);
        if ((param_2 & 1U) != 0) {
          uVar10 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
          if ((long)uVar10 < 0x40) {
            *(long *)p_Var8 = -1L << (uVar10 & 0x3f);
          }
          else {
            _bzero(p_Var8,uVar10 + 0x3f >> 3 & 0x1ffffffffffffff8);
          }
          *(undefined8 *)(original + 0x10) = 0;
        }
        goto LAB_100524108;
      }
      uVar10 = *(ulong *)(p_Var8 + lVar13 * 8);
      if (uVar10 == 0) {
        lVar13 = lVar12 + 2;
        if ((long)uVar5 <= lVar13) goto LAB_1005240b4;
        uVar10 = *(ulong *)(p_Var8 + lVar13 * 8);
        if (uVar10 == 0) {
          lVar13 = lVar12 + 3;
          if ((long)uVar5 <= lVar13) goto LAB_1005240b4;
          uVar10 = *(ulong *)(p_Var8 + lVar13 * 8);
          if (uVar10 == 0) {
            lVar13 = lVar12 + 4;
            if ((long)uVar5 <= lVar13) goto LAB_1005240b4;
            uVar10 = *(ulong *)(p_Var8 + lVar13 * 8);
            while (uVar10 == 0) {
              bVar2 = SCARRY8(lVar13,1);
              lVar13 = lVar13 + 1;
              if (bVar2) {
                    /* WARNING: Does not return */
                pcVar1 = (code *)SoftwareBreakpoint(1,0x100524140);
                (*pcVar1)();
              }
              if ((long)uVar5 <= lVar13) goto LAB_1005240b4;
              uVar10 = *(ulong *)(p_Var8 + lVar13 * 8);
            }
          }
        }
      }
      uVar6 = (uVar10 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar10 & 0x5555555555555555) << 1;
      uVar6 = (uVar6 & 0xcccccccccccccccc) >> 2 | (uVar6 & 0x3333333333333333) << 2;
      uVar6 = (uVar6 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar6 = (uVar6 & 0xff00ff00ff00ff00) >> 8 | (uVar6 & 0xff00ff00ff00ff) << 8;
      uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
      uVar6 = uVar6 >> 0x20 | uVar6 << 0x20;
      uVar10 = uVar10 - 1 & uVar10;
    }
    else {
      uVar6 = (uVar10 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar10 & 0x5555555555555555) << 1;
      uVar6 = (uVar6 & 0xcccccccccccccccc) >> 2 | (uVar6 & 0x3333333333333333) << 2;
      uVar6 = (uVar6 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar6 = (uVar6 & 0xff00ff00ff00ff00) >> 8 | (uVar6 & 0xff00ff00ff00ff) << 8;
      uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
      uVar6 = uVar6 >> 0x20 | uVar6 << 0x20;
      uVar10 = uVar10 - 1 & uVar10;
      lVar13 = lVar12;
    }
    uVar6 = LZCOUNT(uVar6) | lVar13 << 6;
    uVar15 = *(undefined8 *)(*(long *)(original + 0x30) + uVar6 * 8);
    uVar14 = *(undefined8 *)(*(long *)(original + 0x38) + uVar6 * 8);
    if ((param_2 & 1U) == 0) {
      _swift_unknownObjectRetain(uVar14);
    }
    _Var11 = *(__int64 *)(p_Var3 + 0x28);
    SVar16 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
    Swift::Hasher::init(_Var11);
    into.unknown = auStack_a8;
    Swift::String::hash(into,SVar16);
    uVar4 = Swift::Hasher::_finalize(into);
    _swift_bridgeObjectRelease(SVar16.bridgeObject);
    uVar9 = -1L << ((ulong)(byte)p_Var3[0x20] & 0x3f);
    uVar4 = uVar4 & (uVar9 ^ 0xffffffffffffffff);
    uVar7 = uVar4 >> 6;
    uVar6 = -1L << (uVar4 & 0x3f) & (*(ulong *)(p_Var3 + uVar7 * 8 + 0x40) ^ 0xffffffffffffffff);
    if (uVar6 == 0) {
      bVar2 = false;
      uVar6 = 0x3f - uVar9 >> 6;
      do {
        uVar4 = uVar7 + 1;
        if ((uVar4 == uVar6) && (bVar2)) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x100524138);
          (*pcVar1)();
        }
        uVar7 = 0;
        if (uVar4 != uVar6) {
          uVar7 = uVar4;
        }
        bVar2 = (bool)(uVar4 == uVar6 | bVar2);
      } while (*(ulong *)(p_Var3 + uVar7 * 8 + 0x40) == 0xffffffffffffffff);
      uVar6 = ~*(ulong *)(p_Var3 + uVar7 * 8 + 0x40);
      uVar6 = (uVar6 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar6 & 0x5555555555555555) << 1;
      uVar6 = (uVar6 & 0xcccccccccccccccc) >> 2 | (uVar6 & 0x3333333333333333) << 2;
      uVar6 = (uVar6 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar6 = (uVar6 & 0xff00ff00ff00ff00) >> 8 | (uVar6 & 0xff00ff00ff00ff) << 8;
      uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
      uVar6 = LZCOUNT(uVar6 >> 0x20 | uVar6 << 0x20) + uVar7 * 0x40;
    }
    else {
      uVar6 = (uVar6 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar6 & 0x5555555555555555) << 1;
      uVar6 = (uVar6 & 0xcccccccccccccccc) >> 2 | (uVar6 & 0x3333333333333333) << 2;
      uVar6 = (uVar6 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar6 = (uVar6 & 0xff00ff00ff00ff00) >> 8 | (uVar6 & 0xff00ff00ff00ff) << 8;
      uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
      uVar6 = LZCOUNT(uVar6 >> 0x20 | uVar6 << 0x20) | uVar4 & 0x7fffffffffffffc0;
    }
    uVar7 = uVar6 >> 3 & 0x1ffffffffffffff8;
    *(ulong *)(p_Var3 + uVar7 + 0x40) = 1L << (uVar6 & 0x3f) | *(ulong *)(p_Var3 + uVar7 + 0x40);
    *(undefined8 *)(*(long *)(p_Var3 + 0x30) + uVar6 * 8) = uVar15;
    *(undefined8 *)(*(long *)(p_Var3 + 0x38) + uVar6 * 8) = uVar14;
    *(long *)(p_Var3 + 0x10) = *(long *)(p_Var3 + 0x10) + 1;
    lVar12 = lVar13;
  } while( true );
}

