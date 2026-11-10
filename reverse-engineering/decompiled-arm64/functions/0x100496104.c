// rea decompile_all
// name: FUN_100496104
// address: 0x100496104
// body: available
// range: 0x100496104-0x10049628b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

NSObject * FUN_100496104(undefined *param_1,NSObject *param_2)

{
  code *pcVar1;
  bool bVar2;
  __CocoaSet _Var3;
  __int64 _Var4;
  ulong uVar5;
  undefined8 *unaff_x20;
  NSObject *pNVar6;
  ulong uVar7;
  
  _swift_bridgeObjectRelease(*unaff_x20);
  _Var3.unknown = param_1;
  _swift_unknownObjectRetain();
  _Var4 = Swift::__CocoaSet::get_count(_Var3);
  FUN_1004945f8(param_1,_Var4);
  _Var4 = *(__int64 *)(param_1 + 0x28);
  _swift_retain();
  uVar5 = (extension_ObjectiveC)::__C::NSObject::_rawHashValue(_Var4);
  uVar7 = -1L << ((ulong)(byte)param_1[0x20] & 0x3f);
  uVar5 = uVar5 & (uVar7 ^ 0xffffffffffffffff);
  if ((*(ulong *)(param_1 + (uVar5 >> 3 & 0xffffffffffffff8) + 0x38) >> (uVar5 & 0x3f) & 1) == 0) {
    _swift_release(param_1);
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10049628c);
    (*pcVar1)();
  }
  FUN_1004972b8();
  bVar2 = (extension_ObjectiveC)::__C::NSObject::___infix
                    (*(NSObject **)(*(long *)(param_1 + 0x30) + uVar5 * 8),param_2);
  if (!bVar2) {
    do {
      uVar5 = uVar5 + 1 & ~uVar7;
      if ((*(ulong *)(param_1 + (uVar5 >> 3 & 0xffffffffffffff8) + 0x38) >> (uVar5 & 0x3f) & 1) == 0
         ) {
        _swift_release(param_1);
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x100496280);
        (*pcVar1)();
      }
      bVar2 = (extension_ObjectiveC)::__C::NSObject::___infix
                        (*(NSObject **)(*(long *)(param_1 + 0x30) + uVar5 * 8),param_2);
    } while (!bVar2);
  }
  _swift_release(param_1);
  pNVar6 = *(NSObject **)(*(long *)(param_1 + 0x30) + uVar5 * 8);
  FUN_1004964a8(uVar5);
  bVar2 = (extension_ObjectiveC)::__C::NSObject::___infix(param_2,pNVar6);
  if (bVar2) {
    *unaff_x20 = param_1;
    return pNVar6;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x100496274);
  (*pcVar1)();
}

