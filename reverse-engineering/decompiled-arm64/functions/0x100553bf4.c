// rea decompile_all
// name: FUN_100553bf4
// address: 0x100553bf4
// body: available
// range: 0x100553bf4-0x100553c43 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100553bf4(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined *puVar1;
  undefined8 local_50;
  undefined8 uStack_48;
  Binding local_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  local_50 = *param_1;
  uStack_48 = param_1[1];
  uStack_38 = param_4[1];
  local_40.unknown = (undefined *)*param_4;
  uStack_28 = param_4[3];
  uStack_30 = param_4[2];
  _swift_bridgeObjectRetain();
  puVar1 = &DAT_100780e80;
  FUN_1001be828(&DAT_100780e80);
  SwiftUI::Binding::set_wrappedValue(&local_40,&local_50,puVar1);
  return;
}

