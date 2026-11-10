// rea decompile_all
// name: FUN_10049628c
// address: 0x10049628c
// body: available
// range: 0x10049628c-0x1004964a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

long FUN_10049628c(undefined *param_1,long param_2)

{
  _StringGuts _Var1;
  _StringGuts _Var2;
  String SVar3;
  code *pcVar4;
  bool bVar5;
  __CocoaSet _Var6;
  __int64 _Var7;
  NSObject *pNVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  undefined8 *unaff_x20;
  NSObject *pNVar12;
  undefined1 auStack_b0 [72];
  undefined *local_68;
  
  _swift_bridgeObjectRelease(*unaff_x20);
  _Var6.unknown = param_1;
  _swift_unknownObjectRetain();
  _Var7 = Swift::__CocoaSet::get_count(_Var6);
  FUN_1004947e8(param_1,_Var7);
  local_68 = param_1;
  Swift::Hasher::init(*(__int64 *)(param_1 + 0x28));
  _Var1.unknown = ((String *)(param_2 + 0x10))->str;
  _Var2.unknown = *(undefined **)(param_2 + 0x18);
  SVar3 = *(String *)(param_2 + 0x10);
  _swift_retain(param_1);
  _swift_bridgeObjectRetain(_Var2.unknown);
  Swift::String::hash((Hasher)auStack_b0,SVar3);
  _swift_bridgeObjectRelease(_Var2.unknown);
  pNVar8 = *(NSObject **)(param_2 + 0x20);
  (extension_ObjectiveC)::__C::NSObject::hash((Hasher)auStack_b0);
  uVar9 = Swift::Hasher::_finalize((Hasher)0x0);
  uVar10 = -1L << ((ulong)(byte)param_1[0x20] & 0x3f);
  uVar9 = uVar9 & (uVar10 ^ 0xffffffffffffffff);
  if ((*(ulong *)(param_1 + (uVar9 >> 3 & 0xffffffffffffff8) + 0x38) >> (uVar9 & 0x3f) & 1) == 0) {
    _swift_release(param_1);
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x1004964a8);
    (*pcVar4)();
  }
  do {
    lVar11 = *(long *)(*(long *)(param_1 + 0x30) + uVar9 * 8);
    if ((*(undefined **)(lVar11 + 0x10) == _Var1.unknown &&
         *(undefined **)(lVar11 + 0x18) == _Var2.unknown) ||
       (bVar5 = Swift::_stringCompareWithSmolCheck
                          ((_StringGuts)*(undefined **)(lVar11 + 0x10),
                           (_StringGuts)*(undefined **)(lVar11 + 0x18),
                           (_StringComparisonResult)(__int8)_Var1.unknown), bVar5)) {
      FUN_10000f128(0,&DAT_100778db0,&PTR__OBJC_CLASS___NSObject_100746b60);
      pNVar12 = *(NSObject **)(lVar11 + 0x20);
      _swift_retain(lVar11);
      bVar5 = (extension_ObjectiveC)::__C::NSObject::___infix(pNVar12,pNVar8);
      _swift_release(lVar11);
      if (bVar5) {
        _swift_release(param_1);
        lVar11 = *(long *)(*(long *)(param_1 + 0x30) + uVar9 * 8);
        FUN_10049663c(uVar9);
        if ((_Var1.unknown != *(undefined **)(lVar11 + 0x10) ||
             _Var2.unknown != *(undefined **)(lVar11 + 0x18)) &&
           (bVar5 = Swift::_stringCompareWithSmolCheck
                              (_Var1,_Var2,
                               (_StringComparisonResult)(__int8)*(undefined **)(lVar11 + 0x10)),
           !bVar5)) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x100496490);
          (*pcVar4)();
        }
        bVar5 = (extension_ObjectiveC)::__C::NSObject::___infix
                          (pNVar8,*(NSObject **)(lVar11 + 0x20));
        if (bVar5) {
          *unaff_x20 = local_68;
          return lVar11;
        }
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10049648c);
        (*pcVar4)();
      }
    }
    uVar9 = uVar9 + 1 & ~uVar10;
    if ((*(ulong *)(param_1 + (uVar9 >> 3 & 0xffffffffffffff8) + 0x38) >> (uVar9 & 0x3f) & 1) == 0)
    {
      _swift_release(param_1);
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x10049649c);
      (*pcVar4)();
    }
  } while( true );
}

