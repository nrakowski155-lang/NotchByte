// rea decompile_all
// name: FUN_10008d5cc
// address: 0x10008d5cc
// body: available
// range: 0x10008d5cc-0x10008d66b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10008d5cc(undefined8 *param_1,HierarchicalShapeStyle param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined1 uVar2;
  HorizontalAlignment HVar3;
  HierarchicalShapeStyle HVar4;
  undefined1 local_80;
  undefined7 uStack_7f;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined1 local_58;
  undefined8 local_50;
  undefined1 local_48;
  
  HVar3 = SwiftUI::HorizontalAlignment::get_center(param_2.unknown);
  local_48 = 1;
  FUN_10008d66c(&local_80,param_2.unknown,param_3);
  uVar2 = local_48;
  uVar1 = CONCAT71(uStack_7f,local_80);
  local_80 = local_58;
  HVar4 = SwiftUI::HierarchicalShapeStyle::get_primary(param_2);
  *param_1 = HVar3.unknown;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = uVar2;
  param_1[4] = uStack_78;
  param_1[3] = uVar1;
  param_1[6] = uStack_68;
  param_1[5] = uStack_70;
  param_1[7] = local_60;
  *(undefined1 *)(param_1 + 8) = local_58;
  param_1[9] = local_50;
  *(int *)(param_1 + 10) = (int)HVar4.unknown;
  return;
}

