// rea decompile_all
// name: _TtC9NotchNook12BetterWindow::constrainFrameRect:toScreen:
// address: 0x1000a3548
// body: available
// range: 0x1000a3548-0x1000a35cb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Function Stack Size: 0x38 bytes */

CGRect _TtC9NotchNook12BetterWindow::constrainFrameRect_toScreen_
                 (ID param_1,SEL param_2,CGRect param_3,ID param_4)

{
  class_t *pcVar1;
  double in_d0;
  double in_d1;
  double in_d2;
  double in_d3;
  CGRect CVar2;
  objc_super local_50;
  
  if ((*(byte *)(param_1 + _disableConstrainedWindow) & 1) == 0) {
    pcVar1 = (class_t *)param_1;
    FUN_1000a3640();
    local_50.receiver = param_1;
    local_50.super_class = pcVar1;
    _objc_msgSendSuper2(&local_50,"constrainFrameRect:toScreen:",param_3.field0_0x0.field0_0x0);
  }
  CVar2.field0_0x0.field1_0x8 = in_d1;
  CVar2.field0_0x0.field0_0x0 = in_d0;
  CVar2.field1_0x10.field1_0x8 = in_d3;
  CVar2.field1_0x10.field0_0x0 = in_d2;
  return CVar2;
}

