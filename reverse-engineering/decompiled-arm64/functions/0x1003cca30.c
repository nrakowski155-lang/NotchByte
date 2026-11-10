// rea decompile_all
// name: FUN_1003cca30
// address: 0x1003cca30
// body: available
// range: 0x1003cca30-0x1003ccb13 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_1003cca30(undefined8 *param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined2 local_130;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined2 local_e0;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined2 local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined2 local_40;
  
  uVar1 = 0;
  uStack_148 = param_1[5];
  local_150 = param_1[4];
  uStack_98 = param_1[7];
  uStack_a0 = param_1[6];
  uStack_158 = param_1[3];
  uStack_160 = param_1[2];
  uStack_a8 = param_1[5];
  local_b0 = param_1[4];
  uStack_c8 = param_1[1];
  local_d0 = *param_1;
  uStack_b8 = param_1[3];
  uStack_c0 = param_1[2];
  uStack_168 = param_1[1];
  local_170 = *param_1;
  uStack_f8 = param_2[5];
  local_100 = param_2[4];
  uStack_48 = param_2[7];
  uStack_50 = param_2[6];
  uStack_108 = param_2[3];
  uStack_110 = param_2[2];
  uStack_58 = param_2[5];
  local_60 = param_2[4];
  uStack_78 = param_2[1];
  local_80 = *param_2;
  uStack_68 = param_2[3];
  uStack_70 = param_2[2];
  uStack_118 = param_2[1];
  local_120 = *param_2;
  uStack_138 = param_1[7];
  uStack_140 = param_1[6];
  uStack_e8 = param_2[7];
  uStack_f0 = param_2[6];
  local_90 = *(undefined2 *)(param_1 + 8);
  local_40 = *(undefined2 *)(param_2 + 8);
  local_130 = *(undefined2 *)(param_1 + 8);
  local_e0 = *(undefined2 *)(param_2 + 8);
  FUN_10033c8e8(&local_d0,FUN_10033b85c);
  FUN_10033c8e8(&local_80,FUN_10033b85c);
  FUN_10035c8d8(&local_170,&local_120);
  FUN_10033c8e8(&local_80,FUN_10033b8f4);
  FUN_10033c8e8(&local_d0,FUN_10033b8f4);
  return uVar1 & 1;
}

