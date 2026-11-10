// rea decompile_all
// name: FUN_10003c9ac
// address: 0x10003c9ac
// body: available
// range: 0x10003c9ac-0x10003ca47 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10003c9ac(ulong param_1)

{
  ulong uVar1;
  undefined *puVar2;
  long unaff_x20;
  undefined8 local_50;
  undefined8 uStack_48;
  byte local_31;
  
  uVar1 = param_1;
  FUN_10003c860();
  if (((uVar1 & 1) != 0) && (FUN_10003c90c(), (uVar1 & 1) != 0)) {
    uStack_48 = *(undefined8 *)(unaff_x20 + 0xa8);
    local_50 = *(undefined8 *)(unaff_x20 + 0xa0);
    puVar2 = &DAT_10075e518;
    FUN_1000025c4();
    SwiftUI::State::get_wrappedValue((State)(char)puVar2);
    if ((local_31 & 1) == 0) {
      uStack_48 = *(undefined8 *)(unaff_x20 + 0xa8);
      local_50 = *(undefined8 *)(unaff_x20 + 0xa0);
      local_31 = 1;
      SwiftUI::State::set_wrappedValue((State *)&local_50,&local_31,puVar2);
      FUN_10003ca48(param_1);
    }
  }
  return;
}

