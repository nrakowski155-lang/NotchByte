// rea decompile_all
// name: FUN_100367e48
// address: 0x100367e48
// body: available
// range: 0x100367e48-0x100367ebb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100367e48(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                  undefined8 param_5,undefined8 param_6)

{
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  uStack_c8 = param_4[1];
  local_d0 = *param_4;
  uStack_b8 = param_4[3];
  local_c0 = param_4[2];
  uStack_a8 = param_4[5];
  local_b0 = param_4[4];
  uStack_98 = param_4[7];
  local_a0 = param_4[6];
  local_e0 = param_2;
  uStack_d8 = param_3;
  local_90 = param_5;
  uStack_88 = param_6;
  local_80 = param_2;
  uStack_78 = param_3;
  local_70 = local_d0;
  uStack_68 = uStack_c8;
  uStack_60 = local_c0;
  uStack_58 = uStack_b8;
  local_50 = local_b0;
  uStack_48 = uStack_a8;
  uStack_40 = local_a0;
  uStack_38 = uStack_98;
  local_30 = param_5;
  uStack_28 = param_6;
  FUN_100341994(&local_e0);
  FUN_1003419f8(&local_80);
  param_1[5] = uStack_b8;
  param_1[4] = local_c0;
  param_1[7] = uStack_a8;
  param_1[6] = local_b0;
  param_1[9] = uStack_98;
  param_1[8] = local_a0;
  param_1[0xb] = uStack_88;
  param_1[10] = local_90;
  param_1[1] = uStack_d8;
  *param_1 = local_e0;
  param_1[3] = uStack_c8;
  param_1[2] = local_d0;
  return;
}

