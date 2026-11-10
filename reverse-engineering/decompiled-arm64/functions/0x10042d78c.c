// rea decompile_all
// name: FUN_10042d78c
// address: 0x10042d78c
// body: available
// range: 0x10042d78c-0x10042d81f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10042d78c(undefined8 *param_1,undefined8 param_2,undefined1 param_3,undefined8 param_4,
                  undefined1 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                  undefined8 param_13)

{
  undefined8 local_e0;
  undefined1 uStack_d8;
  undefined7 uStack_d7;
  undefined8 local_d0;
  undefined1 local_c8;
  undefined7 uStack_c7;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined1 local_78;
  undefined8 local_70;
  undefined1 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_a0 = param_10;
  uStack_98 = param_11;
  local_90 = param_12;
  uStack_88 = param_13;
  local_40 = param_10;
  uStack_38 = param_11;
  local_30 = param_12;
  uStack_28 = param_13;
  local_e0 = param_2;
  uStack_d8 = param_3;
  local_d0 = param_4;
  local_c8 = param_5;
  local_c0 = param_6;
  uStack_b8 = param_7;
  local_b0 = param_8;
  uStack_a8 = param_9;
  local_80 = param_2;
  local_78 = param_3;
  local_70 = param_4;
  local_68 = param_5;
  local_60 = param_6;
  uStack_58 = param_7;
  local_50 = param_8;
  uStack_48 = param_9;
  FUN_100279fdc(&local_e0);
  FUN_100266f94(&local_80);
  param_1[5] = uStack_b8;
  param_1[4] = local_c0;
  param_1[7] = uStack_a8;
  param_1[6] = local_b0;
  param_1[9] = uStack_98;
  param_1[8] = local_a0;
  param_1[0xb] = uStack_88;
  param_1[10] = local_90;
  param_1[1] = CONCAT71(uStack_d7,uStack_d8);
  *param_1 = local_e0;
  param_1[3] = CONCAT71(uStack_c7,local_c8);
  param_1[2] = local_d0;
  return;
}

