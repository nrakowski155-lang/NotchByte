// rea decompile_all
// name: FUN_1004a28a0
// address: 0x1004a28a0
// body: available
// range: 0x1004a28a0-0x1004a290f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double FUN_1004a28a0(double param_1,HorizontalAlignment param_2,undefined *param_3)

{
  State SVar1;
  HorizontalAlignment HVar2;
  ViewDimensions VVar3;
  double dVar4;
  double local_38;
  
  VVar3.unknown = param_3;
  HVar2 = SwiftUI::HorizontalAlignment::get_leading(param_2);
  SwiftUI::ViewDimensions::get_subscript(HVar2,VVar3);
  dVar4 = *(double *)(param_3 + 0x18);
  SVar1.unfulfilled = 0xe0;
  FUN_1001be828();
  SwiftUI::State::get_wrappedValue(SVar1);
  if (local_38 < dVar4) {
    local_38 = dVar4;
  }
  return param_1 + local_38;
}

