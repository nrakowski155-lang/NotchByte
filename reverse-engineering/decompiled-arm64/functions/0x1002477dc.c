// rea decompile_all
// name: FUN_1002477dc
// address: 0x1002477dc
// body: available
// range: 0x1002477dc-0x1002478c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002477dc(undefined8 *param_1,undefined1 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  undefined8 param_9,undefined8 param_10)

{
  undefined1 local_120;
  undefined1 uStack_11f;
  undefined6 uStack_11e;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 local_c8;
  undefined7 uStack_c7;
  undefined1 uStack_c0;
  undefined7 uStack_bf;
  undefined1 local_b8;
  undefined1 local_b0;
  undefined1 local_af;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined1 local_48;
  
  local_120 = 0;
  uStack_e0 = param_10;
  uStack_d0 = 0;
  local_d8 = 0;
  uStack_c0 = 0;
  uStack_bf = 0;
  local_c8 = 0;
  uStack_c7 = 0;
  local_b8 = 4;
  local_b0 = 0;
  uStack_70 = param_10;
  uStack_50 = 0;
  local_58 = 0;
  uStack_60 = 0;
  local_68 = 0;
  local_48 = 4;
  uStack_11f = param_2;
  uStack_118 = param_3;
  uStack_110 = param_4;
  local_108 = param_5;
  local_100 = param_6;
  uStack_f8 = param_7;
  uStack_f0 = param_8;
  local_e8 = param_9;
  local_af = param_2;
  local_a8 = param_3;
  uStack_a0 = param_4;
  local_98 = param_5;
  uStack_90 = param_6;
  local_88 = param_7;
  uStack_80 = param_8;
  local_78 = param_9;
  _swift_bridgeObjectRetain(param_10);
  _swift_bridgeObjectRetain(param_4);
  _swift_bridgeObjectRetain(param_6);
  _swift_bridgeObjectRetain(param_8);
  FUN_100248d4c(&local_120);
  FUN_100248dc0(&local_b0);
  param_1[9] = local_d8;
  param_1[8] = uStack_e0;
  param_1[0xb] = CONCAT71(uStack_c7,local_c8);
  param_1[10] = uStack_d0;
  *(ulong *)((long)param_1 + 0x61) = CONCAT17(local_b8,uStack_bf);
  *(ulong *)((long)param_1 + 0x59) = CONCAT17(uStack_c0,uStack_c7);
  param_1[1] = uStack_118;
  *param_1 = CONCAT62(uStack_11e,CONCAT11(uStack_11f,local_120));
  param_1[3] = local_108;
  param_1[2] = uStack_110;
  param_1[5] = uStack_f8;
  param_1[4] = local_100;
  param_1[7] = local_e8;
  param_1[6] = uStack_f0;
  return;
}

