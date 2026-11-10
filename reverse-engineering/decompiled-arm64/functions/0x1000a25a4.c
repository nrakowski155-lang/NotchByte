// rea decompile_all
// name: FUN_1000a25a4
// address: 0x1000a25a4
// body: available
// range: 0x1000a25a4-0x1000a2693 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ID FUN_1000a25a4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,uint param_7)

{
  undefined8 *puVar1;
  ID self;
  long unaff_x20;
  
  puVar1 = (undefined8 *)(unaff_x20 + _TtC9NotchNook12BetterWindow::whileClosing);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1 = (undefined8 *)(unaff_x20 + _TtC9NotchNook12BetterWindow::onClose);
  *puVar1 = 0;
  puVar1[1] = 0;
  *(undefined1 *)(unaff_x20 + _TtC9NotchNook12BetterWindow::_disableConstrainedWindow) = 0;
  *(undefined8 *)(unaff_x20 + _TtC9NotchNook12BetterWindow::fakeFullscreenScreenshotWindow) = 0;
  *(undefined8 *)(unaff_x20 + _TtC9NotchNook12BetterWindow::fakeFullscreenScreenshotWindowLayer) = 0
  ;
  *(undefined8 *)(unaff_x20 + _TtC9NotchNook12BetterWindow::openTransactions) = 0;
  FUN_1000a3640();
  self = _objc_msgSendSuper2((objc_super *)&stack0xffffffffffffffa0,
                             "initWithContentRect:styleMask:backing:defer:",param_1,param_2,param_3,
                             param_4,param_5,param_6,(ulong)(param_7 & 1));
  _objc_msgSend(self,"setDelegate:",self);
  return self;
}

