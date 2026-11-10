// rea decompile_all
// name: FUN_10002d3a4
// address: 0x10002d3a4
// body: available
// range: 0x10002d3a4-0x10002d42f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10002d3a4(undefined8 *param_1,undefined8 param_2,undefined1 param_3)

{
  undefined8 uVar1;
  long lVar2;
  undefined *puVar3;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined1 local_40;
  undefined8 local_38;
  
  uVar1 = *param_1;
  FUN_100083624();
  lVar2 = 0;
  FUN_10002a81c();
  param_1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar2 + 0x20));
  local_40 = *(undefined1 *)(param_1 + 2);
  local_38 = param_1[3];
  uStack_48 = param_1[1];
  local_50 = *param_1;
  puVar3 = &DAT_10075f860;
  local_68 = uVar1;
  uStack_60 = param_2;
  local_58 = param_3;
  FUN_1000025c4(&DAT_10075f860);
  SwiftUI::State::set_wrappedValue((State *)&local_50,&local_68,puVar3);
  return;
}

