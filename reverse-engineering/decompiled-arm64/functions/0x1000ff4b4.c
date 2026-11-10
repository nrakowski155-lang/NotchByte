// rea decompile_all
// name: FUN_1000ff4b4
// address: 0x1000ff4b4
// body: available
// range: 0x1000ff4b4-0x1000ff557 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000ff4b4(long param_1)

{
  undefined *puVar1;
  double local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  double local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_28;
  
  uStack_38 = *(undefined8 *)(param_1 + 0x38);
  local_40 = *(undefined8 *)(param_1 + 0x30);
  uStack_58 = *(undefined8 *)(param_1 + 0x38);
  local_60 = *(undefined8 *)(param_1 + 0x30);
  local_28 = uStack_38;
  FUN_100003c28(&local_28);
  puVar1 = &DAT_100760110;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue((State)(char)puVar1);
  local_68 = local_48 + 180.0;
  uStack_58 = uStack_38;
  local_60 = local_40;
  SwiftUI::State::set_wrappedValue((State *)&local_60,&local_68,puVar1);
  FUN_1000f5750(&local_40);
  return;
}

