// rea decompile_all
// name: FUN_100490868
// address: 0x100490868
// body: available
// range: 0x100490868-0x100490a23 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

bool FUN_100490868(undefined *param_1,ulong param_2)

{
  char *pcVar1;
  undefined *puVar2;
  String SVar3;
  bool bVar4;
  __CocoaSet _Var5;
  NSObject *pNVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  NSObject *pNVar10;
  undefined1 auStack_a8 [72];
  
  if ((param_2 & 0xc000000000000001) == 0) {
    if (*(long *)(param_2 + 0x10) != 0) {
      Swift::Hasher::init(*(__int64 *)(param_2 + 0x28));
      pcVar1 = ((String *)(param_1 + 0x10))->str;
      puVar2 = *(undefined **)(param_1 + 0x18);
      SVar3 = *(String *)(param_1 + 0x10);
      _swift_bridgeObjectRetain(puVar2);
      Swift::String::hash((Hasher)auStack_a8,SVar3);
      _swift_bridgeObjectRelease(puVar2);
      pNVar6 = *(NSObject **)(param_1 + 0x20);
      (extension_ObjectiveC)::__C::NSObject::hash((Hasher)auStack_a8);
      uVar7 = Swift::Hasher::_finalize((Hasher)0x0);
      uVar8 = -1L << ((ulong)*(byte *)(param_2 + 0x20) & 0x3f);
      uVar7 = uVar7 & (uVar8 ^ 0xffffffffffffffff);
      if ((*(ulong *)(param_2 + 0x38 + (uVar7 >> 3 & 0xffffffffffffff8)) >> (uVar7 & 0x3f) & 1) != 0
         ) {
        do {
          lVar9 = *(long *)(*(long *)(param_2 + 0x30) + uVar7 * 8);
          if ((*(undefined **)(lVar9 + 0x10) == pcVar1 && *(undefined **)(lVar9 + 0x18) == puVar2)
             || (bVar4 = Swift::_stringCompareWithSmolCheck
                                   ((_StringGuts)*(undefined **)(lVar9 + 0x10),
                                    (_StringGuts)*(undefined **)(lVar9 + 0x18),
                                    (_StringComparisonResult)(__int8)pcVar1), bVar4)) {
            FUN_10000f128(0,&DAT_100778db0,&PTR__OBJC_CLASS___NSObject_100746b60);
            pNVar10 = *(NSObject **)(lVar9 + 0x20);
            _swift_retain(lVar9);
            bVar4 = (extension_ObjectiveC)::__C::NSObject::___infix(pNVar10,pNVar6);
            _swift_release(lVar9);
            if (bVar4) {
              return true;
            }
          }
          uVar7 = uVar7 + 1 & ~uVar8;
        } while ((*(ulong *)(param_2 + 0x38 + (uVar7 >> 3 & 0xffffffffffffff8)) >> (uVar7 & 0x3f) &
                 1) != 0);
      }
    }
    bVar4 = false;
  }
  else {
    _swift_bridgeObjectRetain(param_2 & 0xffffffffffffff8,param_2);
    _Var5.unknown = param_1;
    _swift_retain();
    bVar4 = Swift::__CocoaSet::_contains(_Var5);
    _swift_bridgeObjectRelease(param_2);
    _swift_release(param_1);
  }
  return bVar4;
}

