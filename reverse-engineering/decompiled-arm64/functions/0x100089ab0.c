// rea decompile_all
// name: FUN_100089ab0
// address: 0x100089ab0
// body: available
// range: 0x100089ab0-0x100089bab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100089ab0(void)

{
  ID IVar1;
  OS_dispatch_queue *pOVar2;
  undefined *puVar3;
  long unaff_x20;
  
  *(undefined1 *)(unaff_x20 + _TtC9NotchNook10WaveNSView::isBeingDeallocated) = 1;
  IVar1 = NSThread::isMainThread((ID)&_OBJC_CLASS___NSThread,"isMainThread");
  if ((int)IVar1 == 0) {
    pOVar2 = (OS_dispatch_queue *)0x0;
    FUN_10000f128(0,&DAT_1007636e0,&PTR__OBJC_CLASS___OS_dispatch_queue_1007468c8);
    (extension_Dispatch)::__C::OS_dispatch_queue::get_main(pOVar2);
    puVar3 = &DAT_1007097c8;
    _swift_allocObject(&DAT_1007097c8,0x18,7);
    _swift_unknownObjectWeakInit(puVar3 + 0x10);
    FUN_1000025c4(&DAT_100760048);
    (extension_Dispatch)::__C::OS_dispatch_queue::_sync();
    _swift_release();
  }
  else {
    FUN_1000895c8();
  }
  FUN_100089ed4();
  _objc_msgSendSuper2((objc_super *)&stack0xffffffffffffffb0,"dealloc");
  return;
}

