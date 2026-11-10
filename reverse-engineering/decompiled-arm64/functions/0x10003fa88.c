// rea decompile_all
// name: FUN_10003fa88
// address: 0x10003fa88
// body: available
// range: 0x10003fa88-0x10003fbc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined8 FUN_10003fa88(int param_1,undefined8 param_2,long param_3)

{
  OS_dispatch_queue *pOVar1;
  undefined8 local_60;
  undefined1 auStack_58 [24];
  
  _swift_beginAccess(param_3 + 0x10,auStack_58,0,0);
  param_3 = param_3 + 0x10;
  _swift_weakLoadStrong();
  if (param_3 != 0) {
    if (param_1 == -2) {
      if (*(long *)(param_3 + 0x20) != 0) {
        _CGEventTapEnable(*(long *)(param_3 + 0x20),1);
      }
    }
    else if (param_1 != -1) {
      pOVar1 = (OS_dispatch_queue *)0x0;
      FUN_10000f128(0,&DAT_1007636e0,&PTR__OBJC_CLASS___OS_dispatch_queue_1007468c8);
      (extension_Dispatch)::__C::OS_dispatch_queue::get_main(pOVar1);
      (*(code *)PTR____chkstk_darwin_1006fe2d8)();
      FUN_1000025c4(&DAT_100760428);
      (extension_Dispatch)::__C::OS_dispatch_queue::_sync();
      _swift_release(param_3);
      return local_60;
    }
    _swift_release();
  }
  return param_2;
}

