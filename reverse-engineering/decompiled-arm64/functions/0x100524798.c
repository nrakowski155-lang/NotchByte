// rea decompile_all
// name: FUN_100524798
// address: 0x100524798
// body: available
// range: 0x100524798-0x100524ae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_100524798(long param_1,bool param_2)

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
  long *unaff_x20;
  __int64 _Var10;
  __RawDictionaryStorage *original;
  ulong uVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  String SVar15;
  undefined1 auStack_c8 [72];
  undefined1 auStack_80 [32];
  
  original = (__RawDictionaryStorage *)*unaff_x20;
  _Var10 = *(long *)(original + 0x18);
  if (*(long *)(original + 0x18) <= param_1) {
    _Var10 = param_1;
  }
  this = (_DictionaryStorage *)&DAT_10077e478;
  FUN_1001be828();
  p_Var3 = original;
  Swift::_DictionaryStorage::_resize(this,original,_Var10,param_2);
  if (*(long *)(original + 0x10) == 0) {
LAB_100524ab0:
    _swift_release(original);
    *unaff_x20 = (long)p_Var3;
    return;
  }
  uVar5 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
  p_Var8 = original + 0x40;
  uVar11 = 0xffffffffffffffff;
  if ((long)uVar5 < 0x40) {
    uVar11 = ~(-1L << (uVar5 & 0x3f));
  }
  uVar11 = uVar11 & *(ulong *)p_Var8;
  uVar5 = uVar5 + 0x3f >> 6;
  _swift_retain(original);
  lVar13 = 0;
  do {
    if (uVar11 == 0) {
      lVar14 = lVar13 + 1;
      if (SCARRY8(lVar13,1)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x100524ae4);
        (*pcVar1)();
      }
      if ((long)uVar5 <= lVar14) {
LAB_100524a5c:
        _swift_release(original);
        if ((param_2 & 1U) != 0) {
          uVar11 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
          if ((long)uVar11 < 0x40) {
            *(long *)p_Var8 = -1L << (uVar11 & 0x3f);
          }
          else {
            _bzero(p_Var8,uVar11 + 0x3f >> 3 & 0x1ffffffffffffff8);
          }
          *(undefined8 *)(original + 0x10) = 0;
        }
        goto LAB_100524ab0;
      }
      uVar11 = *(ulong *)(p_Var8 + lVar14 * 8);
      if (uVar11 == 0) {
        lVar14 = lVar13 + 2;
        if ((long)uVar5 <= lVar14) goto LAB_100524a5c;
        uVar11 = *(ulong *)(p_Var8 + lVar14 * 8);
        if (uVar11 == 0) {
          lVar14 = lVar13 + 3;
          if ((long)uVar5 <= lVar14) goto LAB_100524a5c;
          uVar11 = *(ulong *)(p_Var8 + lVar14 * 8);
          if (uVar11 == 0) {
            lVar14 = lVar13 + 4;
            if ((long)uVar5 <= lVar14) goto LAB_100524a5c;
            uVar11 = *(ulong *)(p_Var8 + lVar14 * 8);
            while (uVar11 == 0) {
              bVar2 = SCARRY8(lVar14,1);
              lVar14 = lVar14 + 1;
              if (bVar2) {
                    /* WARNING: Does not return */
                pcVar1 = (code *)SoftwareBreakpoint(1,0x100524ae8);
                (*pcVar1)();
              }
              if ((long)uVar5 <= lVar14) goto LAB_100524a5c;
              uVar11 = *(ulong *)(p_Var8 + lVar14 * 8);
            }
          }
        }
      }
      uVar6 = (uVar11 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar11 & 0x5555555555555555) << 1;
      uVar6 = (uVar6 & 0xcccccccccccccccc) >> 2 | (uVar6 & 0x3333333333333333) << 2;
      uVar6 = (uVar6 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar6 = (uVar6 & 0xff00ff00ff00ff00) >> 8 | (uVar6 & 0xff00ff00ff00ff) << 8;
      uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
      uVar6 = uVar6 >> 0x20 | uVar6 << 0x20;
      uVar11 = uVar11 - 1 & uVar11;
    }
    else {
      uVar6 = (uVar11 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar11 & 0x5555555555555555) << 1;
      uVar6 = (uVar6 & 0xcccccccccccccccc) >> 2 | (uVar6 & 0x3333333333333333) << 2;
      uVar6 = (uVar6 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar6 = (uVar6 & 0xff00ff00ff00ff00) >> 8 | (uVar6 & 0xff00ff00ff00ff) << 8;
      uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
      uVar6 = uVar6 >> 0x20 | uVar6 << 0x20;
      uVar11 = uVar11 - 1 & uVar11;
      lVar14 = lVar13;
    }
    uVar6 = LZCOUNT(uVar6) | lVar14 << 6;
    uVar12 = *(undefined8 *)(*(long *)(original + 0x30) + uVar6 * 8);
    lVar13 = *(long *)(original + 0x38) + uVar6 * 0x20;
    if ((param_2 & 1U) == 0) {
      FUN_10000e624(lVar13,auStack_80);
    }
    else {
      FUN_10003c3f8(lVar13,auStack_80);
    }
    _Var10 = *(__int64 *)(p_Var3 + 0x28);
    SVar15 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
    Swift::Hasher::init(_Var10);
    into.unknown = auStack_c8;
    Swift::String::hash(into,SVar15);
    uVar4 = Swift::Hasher::_finalize(into);
    _swift_bridgeObjectRelease(SVar15.bridgeObject);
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
          pcVar1 = (code *)SoftwareBreakpoint(1,0x100524ae0);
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
    *(undefined8 *)(*(long *)(p_Var3 + 0x30) + uVar6 * 8) = uVar12;
    FUN_10003c3f8(auStack_80,*(long *)(p_Var3 + 0x38) + uVar6 * 0x20);
    *(long *)(p_Var3 + 0x10) = *(long *)(p_Var3 + 0x10) + 1;
    lVar13 = lVar14;
  } while( true );
}

