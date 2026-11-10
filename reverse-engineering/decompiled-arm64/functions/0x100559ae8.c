// rea decompile_all
// name: FUN_100559ae8
// address: 0x100559ae8
// body: available
// range: 0x100559ae8-0x100559b6f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100559ae8(undefined8 *param_1,VerticalAlignment param_2)

{
  VerticalAlignment VVar1;
  undefined1 local_80;
  undefined7 uStack_7f;
  undefined8 uStack_78;
  undefined1 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined1 local_40;
  
  VVar1 = SwiftUI::VerticalAlignment::get_center(param_2);
  local_40 = 1;
  FUN_100559b70(&local_80);
  *param_1 = VVar1.unknown;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = local_40;
  param_1[4] = uStack_78;
  param_1[3] = CONCAT71(uStack_7f,local_80);
  *(undefined1 *)(param_1 + 5) = local_70;
  param_1[6] = local_68;
  param_1[7] = uStack_60;
  *(undefined1 *)(param_1 + 8) = local_58;
  param_1[10] = uStack_48;
  param_1[9] = local_50;
  *(undefined1 *)(param_1 + 0xb) = 0;
  return;
}

