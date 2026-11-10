// rea decompile_all
// name: FUN_1003783d4
// address: 0x1003783d4
// body: available
// range: 0x1003783d4-0x100378447 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003783d4(undefined8 *param_1)

{
  long *unaff_x20;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined1 local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined1 local_20;
  
  uStack_a8 = param_1[9];
  local_b0 = param_1[8];
  uStack_98 = param_1[0xb];
  uStack_a0 = param_1[10];
  local_90 = *(undefined1 *)(param_1 + 0xc);
  uStack_c8 = param_1[5];
  local_d0 = param_1[4];
  uStack_b8 = param_1[7];
  uStack_c0 = param_1[6];
  uStack_e8 = param_1[1];
  local_f0 = *param_1;
  uStack_d8 = param_1[3];
  uStack_e0 = param_1[2];
  local_80 = local_f0;
  uStack_78 = uStack_e8;
  uStack_70 = uStack_e0;
  uStack_68 = uStack_d8;
  local_60 = local_d0;
  uStack_58 = uStack_c8;
  uStack_50 = uStack_c0;
  uStack_48 = uStack_b8;
  local_40 = local_b0;
  uStack_38 = uStack_a8;
  uStack_30 = uStack_a0;
  uStack_28 = uStack_98;
  local_20 = local_90;
  FUN_100385ad4(*(undefined8 *)(*unaff_x20 + 0x10),*(undefined8 *)(*unaff_x20 + 0x10),&local_f0);
  FUN_100341718(&local_80,FUN_1003417b8,FUN_100341668);
  return;
}

