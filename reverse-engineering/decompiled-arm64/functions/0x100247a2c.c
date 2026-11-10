// rea decompile_all
// name: FUN_100247a2c
// address: 0x100247a2c
// body: available
// range: 0x100247a2c-0x100247b47 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100247a2c(undefined8 *param_1,undefined1 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  uint param_9,undefined8 param_10,undefined8 param_11)

{
  undefined1 local_140;
  undefined1 uStack_13f;
  undefined6 uStack_13e;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined1 local_e8;
  undefined7 uStack_e7;
  undefined1 uStack_e0;
  undefined7 uStack_df;
  undefined1 uStack_d8;
  undefined1 local_d0;
  undefined1 local_cf;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined1 local_68;
  
  if ((param_9 & 1) == 0) {
    uStack_d8 = 0x45;
    FUN_100248b8c(0x39313535326445,0xe700000000000000);
  }
  else {
    uStack_d8 = 4;
  }
  local_140 = 2;
  uStack_120 = 0;
  local_128 = 0;
  uStack_110 = 0;
  local_118 = 0;
  local_108 = param_10;
  local_100 = param_11;
  local_e8 = 0;
  uStack_e7 = 0;
  uStack_e0 = 0;
  uStack_df = 0;
  local_d0 = 2;
  uStack_a0 = 0;
  local_a8 = 0;
  uStack_b0 = 0;
  local_b8 = 0;
  local_98 = param_10;
  uStack_90 = param_11;
  local_78 = 0;
  uStack_70 = 0;
  uStack_13f = param_2;
  uStack_138 = param_3;
  uStack_130 = param_4;
  uStack_f8 = param_5;
  uStack_f0 = param_6;
  local_cf = param_2;
  local_c8 = param_3;
  uStack_c0 = param_4;
  local_88 = param_5;
  uStack_80 = param_6;
  local_68 = uStack_d8;
  _swift_bridgeObjectRetain(param_4);
  _swift_bridgeObjectRetain(param_6);
  _swift_bridgeObjectRetain(param_11);
  FUN_100248d4c(&local_140);
  FUN_100248dc0(&local_d0);
  param_1[9] = uStack_f8;
  param_1[8] = local_100;
  param_1[0xb] = CONCAT71(uStack_e7,local_e8);
  param_1[10] = uStack_f0;
  *(ulong *)((long)param_1 + 0x61) = CONCAT17(uStack_d8,uStack_df);
  *(ulong *)((long)param_1 + 0x59) = CONCAT17(uStack_e0,uStack_e7);
  param_1[1] = uStack_138;
  *param_1 = CONCAT62(uStack_13e,CONCAT11(uStack_13f,local_140));
  param_1[3] = local_128;
  param_1[2] = uStack_130;
  param_1[5] = local_118;
  param_1[4] = uStack_120;
  param_1[7] = local_108;
  param_1[6] = uStack_110;
  return;
}

