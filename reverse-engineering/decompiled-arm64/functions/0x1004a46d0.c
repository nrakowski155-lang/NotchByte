// rea decompile_all
// name: FUN_1004a46d0
// address: 0x1004a46d0
// body: available
// range: 0x1004a46d0-0x1004a4743 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004a46d0(undefined8 *param_1)

{
  undefined8 *unaff_x20;
  undefined8 uVar1;
  undefined1 local_60;
  undefined7 uStack_5f;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  undefined1 local_28;
  
  uVar1 = unaff_x20[3];
  local_28 = 1;
  FUN_1004a461c(&local_60,*unaff_x20,unaff_x20[1],*(undefined1 *)(unaff_x20 + 2),uVar1);
  *param_1 = uVar1;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = local_28;
  param_1[3] = CONCAT71(uStack_5f,local_60);
  param_1[4] = uStack_58;
  param_1[6] = uStack_48;
  param_1[5] = local_50;
  param_1[7] = local_40;
  param_1[8] = uStack_38;
  *(undefined1 *)(param_1 + 9) = local_30;
  return;
}

