// rea decompile_all
// name: FUN_10015cc0c
// address: 0x10015cc0c
// body: available
// range: 0x10015cc0c-0x10015ce0f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10015cc0c(void)

{
  code *pcVar1;
  undefined8 uVar2;
  long unaff_x20;
  
  if (DAT_100759d18 != -1) {
    _swift_once(&DAT_100759d18,FUN_1001acd3c);
  }
  if (DAT_100759bf0 != -1) {
    _swift_once(&DAT_100759bf0,FUN_10011e290);
  }
  if (DAT_100759b18 != -1) {
    _swift_once(&DAT_100759b18,FUN_10004ec04);
  }
  if (DAT_100759bc0 != -1) {
    _swift_once(&DAT_100759bc0,FUN_1000e57c4);
  }
  if (DAT_100759be0 != -1) {
    _swift_once(&DAT_100759be0,FUN_100118e90);
  }
  if (DAT_100759cc0 != -1) {
    _swift_once(&DAT_100759cc0,FUN_1001507a8);
  }
  if (DAT_100759cc8 != -1) {
    _swift_once(&DAT_100759cc8,FUN_100158280);
  }
  if (DAT_100759d00 != -1) {
    _swift_once(&DAT_100759d00,FUN_1001928cc);
  }
  if (DAT_100759b00 != -1) {
    _swift_once(&DAT_100759b00,FUN_100037340);
  }
  if (DAT_100759bc8 != -1) {
    _swift_once(&DAT_100759bc8,FUN_1000ec988);
  }
  uVar2 = *(undefined8 *)(unaff_x20 + _TtC9NotchNook11AppDelegate::windowsManager);
  *(undefined8 *)(unaff_x20 + _TtC9NotchNook11AppDelegate::windowsManager) = DAT_100782b30;
  _swift_retain();
  _swift_release(uVar2);
  if (*(ID *)PTR__NSApp_1006fdf58 != 0) {
    _objc_msgSend(*(ID *)PTR__NSApp_1006fdf58,"setActivationPolicy:",1);
    FUN_10015d040();
    *(undefined1 *)(unaff_x20 + _TtC9NotchNook11AppDelegate::appInitialized) = 1;
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x10015ce10);
  (*pcVar1)();
}

