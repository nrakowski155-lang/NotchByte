// rea decompile_all
// name: FUN_1004c0bf0
// address: 0x1004c0bf0
// body: available
// range: 0x1004c0bf0-0x1004c0c43 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004c0bf0(long param_1,double param_2,Date param_3)

{
  long lVar1;
  long unaff_x20;
  
  Foundation::Date::addingTimeInterval(param_2,param_3);
  lVar1 = 0;
  FUN_1004c74cc();
  FUN_100009368(unaff_x20 + *(int *)(lVar1 + 0x14),param_1 + *(int *)(lVar1 + 0x14),FUN_1004cc158);
  *(undefined8 *)(param_1 + *(int *)(lVar1 + 0x18)) = 0;
  return;
}

