// rea decompile_all
// name: FUN_1002478c4
// address: 0x1002478c4
// body: available
// range: 0x1002478c4-0x100247a2b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002478c4(undefined8 *param_1,undefined1 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  byte param_9,undefined8 param_10,undefined8 param_11)

{
  undefined8 uVar1;
  undefined1 local_148;
  undefined1 uStack_147;
  undefined6 uStack_146;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined1 uStack_f0;
  undefined7 uStack_ef;
  undefined1 uStack_e8;
  undefined7 uStack_e7;
  undefined1 local_e0;
  undefined1 local_d8;
  undefined1 local_d7;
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
  undefined1 local_70;
  
  if (param_9 < 2) {
    uVar1 = 0x3635322d50;
    if (param_9 != 0) {
      uVar1 = 0x3438332d50;
    }
  }
  else {
    if (param_9 != 2) {
      local_e0 = 4;
      goto LAB_100247964;
    }
    uVar1 = 0x3132352d50;
  }
  FUN_100248b8c(uVar1,&DAT_e500000000000000);
  local_e0 = (undefined1)uVar1;
LAB_100247964:
  local_148 = 1;
  uStack_128 = 0;
  local_130 = 0;
  local_118 = 0;
  uStack_120 = 0;
  uStack_110 = param_10;
  local_108 = param_11;
  uStack_f0 = (undefined1)param_7;
  uStack_ef = (undefined7)((ulong)param_7 >> 8);
  uStack_e8 = (undefined1)param_8;
  uStack_e7 = (undefined7)((ulong)param_8 >> 8);
  local_d8 = 1;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  local_a0 = param_10;
  uStack_98 = param_11;
  uStack_147 = param_2;
  uStack_140 = param_3;
  uStack_138 = param_4;
  uStack_100 = param_5;
  local_f8 = param_6;
  local_d7 = param_2;
  local_d0 = param_3;
  uStack_c8 = param_4;
  local_90 = param_5;
  uStack_88 = param_6;
  local_80 = param_7;
  uStack_78 = param_8;
  local_70 = local_e0;
  _swift_bridgeObjectRetain(param_4);
  _swift_bridgeObjectRetain(param_8);
  _swift_bridgeObjectRetain(param_6);
  _swift_bridgeObjectRetain(param_11);
  FUN_100248d4c(&local_148);
  FUN_100248dc0(&local_d8);
  param_1[9] = uStack_100;
  param_1[8] = local_108;
  param_1[0xb] = CONCAT71(uStack_ef,uStack_f0);
  param_1[10] = local_f8;
  *(ulong *)((long)param_1 + 0x61) = CONCAT17(local_e0,uStack_e7);
  *(ulong *)((long)param_1 + 0x59) = CONCAT17(uStack_e8,uStack_ef);
  param_1[1] = uStack_140;
  *param_1 = CONCAT62(uStack_146,CONCAT11(uStack_147,local_148));
  param_1[3] = local_130;
  param_1[2] = uStack_138;
  param_1[5] = uStack_120;
  param_1[4] = uStack_128;
  param_1[7] = uStack_110;
  param_1[6] = local_118;
  return;
}

