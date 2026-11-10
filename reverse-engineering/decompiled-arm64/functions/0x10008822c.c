// rea decompile_all
// name: FUN_10008822c
// address: 0x10008822c
// body: available
// range: 0x10008822c-0x100088347 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

undefined8 FUN_10008822c(void)

{
  char cVar1;
  long lVar2;
  undefined *puVar3;
  void *aBlock;
  ID IVar4;
  long unaff_x20;
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  code *local_40;
  undefined *local_38;
  
  lVar2 = _TtC9NotchNook10WaveNSView::movementTimer;
  cVar1 = *(char *)(unaff_x20 + _TtC9NotchNook10WaveNSView::isPlaying);
  _objc_msgSend(*(ID *)(unaff_x20 + _TtC9NotchNook10WaveNSView::movementTimer),"invalidate");
  *(undefined8 *)(unaff_x20 + lVar2) = 0;
  if (cVar1 == '\x01') {
    puVar3 = &DAT_1007097c8;
    _swift_allocObject(&DAT_1007097c8,0x18,7);
    _swift_unknownObjectWeakInit(puVar3 + 0x10);
    local_40 = FUN_10008c090;
    local_60 = PTR___NSConcreteStackBlock_1006fe2c8;
    local_58 = 0x42000000;
    local_50 = FUN_1001ac5ec;
    puStack_48 = &DAT_1007098e0;
    local_38 = puVar3;
    aBlock = __Block_copy(&local_60);
    _swift_release(local_38);
    IVar4 = NSTimer::scheduledTimerWithTimeInterval_repeats_block_
                      ((ID)&_OBJC_CLASS___NSTimer,"scheduledTimerWithTimeInterval:repeats:block:",
                       0x3ff8000000000000,1,aBlock);
    __Block_release(aBlock);
    *(ID *)(unaff_x20 + lVar2) = IVar4;
  }
  return 0;
}

