// rea decompile_all
// name: FUN_100584c38
// address: 0x100584c38
// body: available
// range: 0x100584c38-0x100584cdf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100584c38(undefined8 param_1,undefined *param_2,undefined8 param_3,byte param_4)

{
  Binding BVar1;
  byte local_59;
  Binding local_58;
  undefined8 uStack_50;
  byte local_48;
  byte local_41;
  
  local_58.unknown = param_2;
  uStack_50 = param_3;
  local_48 = param_4 & 1;
  _swift_retain(param_2);
  _swift_retain(param_3);
  BVar1.unknown = &DAT_1007823c0;
  FUN_1001be828();
  SwiftUI::Binding::get_wrappedValue(BVar1);
  local_59 = (local_41 ^ 0xff) & 1;
  local_58.unknown = param_2;
  uStack_50 = param_3;
  local_48 = param_4 & 1;
  SwiftUI::Binding::set_wrappedValue(&local_58,&local_59,BVar1.unknown);
  _swift_release(param_3);
  _swift_release(param_2);
  return;
}

