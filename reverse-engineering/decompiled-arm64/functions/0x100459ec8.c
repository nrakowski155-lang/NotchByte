// rea decompile_all
// name: FUN_100459ec8
// address: 0x100459ec8
// body: available
// range: 0x100459ec8-0x100459f67 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100459ec8(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *unaff_x20;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined1 local_d0;
  undefined8 local_c8;
  undefined1 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined1 local_a8;
  undefined8 local_a0;
  undefined1 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 local_40;
  
  uStack_88 = param_3[1];
  local_90 = *param_3;
  uStack_78 = param_3[3];
  uStack_80 = param_3[2];
  local_70 = *(undefined1 *)(param_3 + 4);
  uStack_58 = unaff_x20[1];
  local_60 = *unaff_x20;
  uStack_48 = unaff_x20[3];
  uStack_50 = unaff_x20[2];
  local_40 = *(undefined1 *)(unaff_x20 + 4);
  FUN_1004632dc(&local_e0,&local_90);
  param_1[1] = uStack_d8;
  *param_1 = local_e0;
  *(undefined1 *)(param_1 + 2) = local_d0;
  param_1[3] = local_c8;
  *(undefined1 *)(param_1 + 4) = local_c0;
  param_2[1] = uStack_b0;
  *param_2 = local_b8;
  *(undefined1 *)(param_2 + 2) = local_a8;
  param_2[3] = local_a0;
  *(undefined1 *)(param_2 + 4) = local_98;
  return;
}

