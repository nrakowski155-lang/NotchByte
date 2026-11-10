// rea decompile_all
// name: _TtC9NotchNook12BetterWindow::initWithContentRect:styleMask:backing:defer:
// address: 0x1000a2694
// body: available
// range: 0x1000a2694-0x1000a26bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Function Stack Size: 0x44 bytes */

ID _TtC9NotchNook12BetterWindow::initWithContentRect_styleMask_backing_defer_
             (ID param_1,SEL param_2,CGRect param_3,unsigned_long_long param_4,
             unsigned_long_long param_5,bool param_6)

{
  double dVar1;
  
  dVar1 = param_3.field0_0x0.field0_0x0;
  FUN_1000a25a4(dVar1,param_3.field0_0x0.field1_0x8,param_3.field1_0x10.field0_0x0,
                param_3.field0_0x0.field1_0x8,param_3.field1_0x10.field0_0x0,
                param_3.field1_0x10.field1_0x8);
  return (ID)dVar1;
}

