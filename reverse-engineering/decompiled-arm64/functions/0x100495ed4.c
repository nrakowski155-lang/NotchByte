// rea decompile_all
// name: FUN_100495ed4
// address: 0x100495ed4
// body: available
// range: 0x100495ed4-0x100496103 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ulong FUN_100495ed4(undefined *param_1)

{
  char *pcVar1;
  undefined *puVar2;
  String SVar3;
  bool bVar4;
  __CocoaSet _Var5;
  NSObject *pNVar6;
  ulong uVar7;
  ulong uVar8;
  NSObject *pNVar9;
  ulong *unaff_x20;
  ulong uVar10;
  long lVar11;
  ulong local_a8 [9];
  
  uVar10 = *unaff_x20;
  if ((uVar10 & 0xc000000000000001) == 0) {
    Swift::Hasher::init(*(__int64 *)(uVar10 + 0x28));
    pcVar1 = ((String *)(param_1 + 0x10))->str;
    puVar2 = *(undefined **)(param_1 + 0x18);
    SVar3 = *(String *)(param_1 + 0x10);
    _swift_bridgeObjectRetain(uVar10);
    _swift_bridgeObjectRetain(puVar2);
    Swift::String::hash((Hasher)local_a8,SVar3);
    _swift_bridgeObjectRelease(puVar2);
    pNVar6 = *(NSObject **)(param_1 + 0x20);
    (extension_ObjectiveC)::__C::NSObject::hash((Hasher)local_a8);
    uVar7 = Swift::Hasher::_finalize((Hasher)0x0);
    uVar8 = -1L << ((ulong)*(byte *)(uVar10 + 0x20) & 0x3f);
    uVar7 = uVar7 & (uVar8 ^ 0xffffffffffffffff);
    if ((*(ulong *)(uVar10 + 0x38 + (uVar7 >> 3 & 0xffffffffffffff8)) >> (uVar7 & 0x3f) & 1) != 0) {
      do {
        lVar11 = *(long *)(*(long *)(uVar10 + 0x30) + uVar7 * 8);
        if ((*(undefined **)(lVar11 + 0x10) == pcVar1 && *(undefined **)(lVar11 + 0x18) == puVar2)
           || (bVar4 = Swift::_stringCompareWithSmolCheck
                                 ((_StringGuts)*(undefined **)(lVar11 + 0x10),
                                  (_StringGuts)*(undefined **)(lVar11 + 0x18),
                                  (_StringComparisonResult)(__int8)pcVar1), bVar4)) {
          FUN_10000f128(0,&DAT_100778db0,&PTR__OBJC_CLASS___NSObject_100746b60);
          pNVar9 = *(NSObject **)(lVar11 + 0x20);
          _swift_retain(lVar11);
          bVar4 = (extension_ObjectiveC)::__C::NSObject::___infix(pNVar9,pNVar6);
          _swift_release(lVar11);
          if (bVar4) {
            _swift_bridgeObjectRelease(uVar10);
            uVar10 = *unaff_x20;
            _swift_isUniquelyReferenced_nonNull_native();
            local_a8[0] = *unaff_x20;
            if ((uVar10 & 1) == 0) {
              FUN_100494f44();
            }
            uVar10 = *(ulong *)(*(long *)(local_a8[0] + 0x30) + uVar7 * 8);
            FUN_10049663c(uVar7);
            *unaff_x20 = local_a8[0];
            return uVar10;
          }
        }
        uVar7 = uVar7 + 1 & ~uVar8;
      } while ((*(ulong *)(uVar10 + 0x38 + (uVar7 >> 3 & 0xffffffffffffff8)) >> (uVar7 & 0x3f) & 1)
               != 0);
    }
  }
  else {
    uVar7 = uVar10 & 0xffffffffffffff8;
    if ((long)uVar10 < 0) {
      uVar7 = uVar10;
    }
    _swift_bridgeObjectRetain(uVar10);
    _Var5.unknown = param_1;
    _swift_retain();
    bVar4 = Swift::__CocoaSet::_contains(_Var5);
    _swift_release(param_1);
    if (bVar4) {
      FUN_10049628c(uVar7,param_1);
      _swift_bridgeObjectRelease(uVar10);
      return uVar7;
    }
  }
  _swift_bridgeObjectRelease(uVar10);
  return 0;
}

