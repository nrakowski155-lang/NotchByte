// rea decompile_all
// name: FUN_100512b8c
// address: 0x100512b8c
// body: available
// range: 0x100512b8c-0x100513093 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100512b8c(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  undefined8 param_9,undefined8 param_10,long param_11,ulong param_12,
                  undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                  undefined8 param_17,undefined1 param_18,undefined4 param_19,undefined8 param_20,
                  byte param_21,undefined4 param_22,undefined *param_23,undefined8 param_24,
                  undefined8 param_25,uint param_26,undefined4 param_27,undefined8 param_28,
                  byte param_29)

{
  long lVar1;
  bool bVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  long lStack_1d0;
  ulong local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined1 uStack_1b0;
  undefined7 uStack_1af;
  undefined8 local_1a8;
  byte bStack_1a0;
  undefined7 uStack_19f;
  undefined *local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  byte bStack_180;
  byte bStack_17f;
  undefined6 uStack_17e;
  undefined8 local_178;
  undefined8 uStack_170;
  byte local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  long lStack_108;
  ulong local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined1 local_e8;
  undefined8 local_e0;
  byte local_d8;
  undefined4 uStack_d7;
  undefined *local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  byte local_b8;
  byte local_b7;
  undefined4 local_b6;
  undefined2 local_b2;
  undefined8 local_b0;
  undefined8 local_a8;
  byte local_a0;
  undefined4 local_9e;
  undefined2 local_9a;
  undefined4 uStack_97;
  byte local_90;
  
  local_90 = param_21 & 1;
  if (param_23 == (undefined *)0x0) {
    if (param_12 == 0) {
      _swift_retain(param_4);
      _swift_bridgeObjectRetain(param_6);
      FUN_10007d87c(param_7,param_8,param_9,param_10);
      _swift_retain(param_3);
      FUN_10007d87c(param_15,param_16,param_17);
      _swift_bridgeObjectRetain(param_14);
    }
    else {
      _swift_retain(param_4);
      _swift_bridgeObjectRetain(param_6);
      FUN_10007d87c(param_7,param_8,param_9,param_10);
      _swift_retain(param_3);
      FUN_10007d87c(param_15,param_16,param_17);
      lVar1 = DAT_10077bb50;
      _swift_bridgeObjectRetain(param_12);
      _swift_bridgeObjectRetain(param_14);
      if (lVar1 != -1) {
        _swift_once(&DAT_10077bb50,FUN_100510ec0);
      }
      _swift_beginAccess(&DAT_1007845e0,&local_160,0x20,0);
      lVar1 = DAT_1007845e0;
      if (*(long *)(DAT_1007845e0 + 0x10) == 0) {
        _swift_endAccess(&local_160);
      }
      else {
        _swift_bridgeObjectRetain(param_12);
        _swift_bridgeObjectRetain(lVar1);
        lVar3 = param_11;
        uVar4 = param_12;
        FUN_10000ea44();
        if ((uVar4 & 1) != 0) {
          param_23 = *(undefined **)(*(long *)(lVar1 + 0x38) + lVar3 * 8);
          _swift_bridgeObjectRetain(param_23);
          _swift_endAccess(&local_160);
          _swift_bridgeObjectRelease(param_12);
          _swift_bridgeObjectRelease(lVar1);
          goto LAB_100512e20;
        }
        _swift_endAccess(&local_160);
        _swift_bridgeObjectRelease(param_12);
        _swift_bridgeObjectRelease(lVar1);
      }
    }
    param_23 = PTR___swiftEmptyArrayStorage_1007028e8;
    FUN_1005129a4();
  }
  else {
    _swift_retain(param_4);
    _swift_bridgeObjectRetain(param_6);
    FUN_10007d87c(param_7,param_8,param_9,param_10);
    _swift_retain(param_3);
    FUN_10007d87c(param_15,param_16,param_17);
    _swift_bridgeObjectRetain(param_12);
    _swift_bridgeObjectRetain(param_14);
  }
LAB_100512e20:
  bVar2 = (param_26 & 1) == 0;
  uVar5 = 0x4020000000000000;
  if (bVar2) {
    uVar5 = param_24;
  }
  uVar6 = 0x4020000000000000;
  if (bVar2) {
    uVar6 = param_25;
  }
  lStack_1d0 = param_11;
  local_1c8 = param_12;
  uStack_1c0 = param_13;
  bStack_1a0 = param_21 & 1;
  local_178 = param_28;
  local_228 = param_3;
  uStack_220 = param_4;
  local_218 = param_5;
  uStack_210 = param_6;
  local_208 = param_7;
  uStack_200 = param_8;
  local_1f8 = param_9;
  uStack_1f0 = param_10;
  local_1e8 = param_15;
  uStack_1e0 = param_16;
  local_1d8 = param_17;
  local_1b8 = param_14;
  uStack_1b0 = param_18;
  local_1a8 = param_20;
  local_198 = param_23;
  uStack_190 = uVar5;
  local_188 = uVar6;
  bStack_180 = param_26._1_1_ & 1;
  bStack_17f = param_26._2_1_ & 1;
  uStack_170 = param_2;
  local_168 = param_29 & 1;
  FUN_10007d7a8(&local_228);
  FUN_10007d1ac(param_15,param_16,param_17);
  _swift_bridgeObjectRelease(param_12);
  _swift_bridgeObjectRelease(param_14);
  FUN_10007d1ac(param_7,param_8,param_9,param_10);
  _swift_bridgeObjectRelease(param_6);
  _swift_release(param_4);
  _swift_release(param_3);
  local_120 = param_15;
  uStack_118 = param_16;
  lStack_108 = param_11;
  local_100 = param_12;
  uStack_f8 = param_13;
  local_e0 = param_20;
  local_d8 = local_90;
  uStack_d7 = uStack_97;
  local_b6 = local_9e;
  local_b2 = local_9a;
  local_b0 = param_28;
  local_160 = param_3;
  uStack_158 = param_4;
  local_150 = param_5;
  uStack_148 = param_6;
  local_140 = param_7;
  uStack_138 = param_8;
  local_130 = param_9;
  uStack_128 = param_10;
  local_110 = param_17;
  local_f0 = param_14;
  local_e8 = param_18;
  local_d0 = param_23;
  local_c8 = uVar5;
  local_c0 = uVar6;
  local_b8 = param_26._1_1_ & 1;
  local_b7 = param_26._2_1_ & 1;
  local_a8 = param_2;
  local_a0 = param_29 & 1;
  FUN_10007d0d8(&local_160);
  param_1[0x15] = CONCAT62(uStack_17e,CONCAT11(bStack_17f,bStack_180));
  param_1[0x14] = local_188;
  param_1[0x17] = uStack_170;
  param_1[0x16] = local_178;
  *(byte *)(param_1 + 0x18) = local_168;
  param_1[0xd] = uStack_1c0;
  param_1[0xc] = local_1c8;
  param_1[0xf] = CONCAT71(uStack_1af,uStack_1b0);
  param_1[0xe] = local_1b8;
  param_1[0x11] = CONCAT71(uStack_19f,bStack_1a0);
  param_1[0x10] = local_1a8;
  param_1[0x13] = uStack_190;
  param_1[0x12] = local_198;
  param_1[5] = uStack_200;
  param_1[4] = local_208;
  param_1[7] = uStack_1f0;
  param_1[6] = local_1f8;
  param_1[9] = uStack_1e0;
  param_1[8] = local_1e8;
  param_1[0xb] = lStack_1d0;
  param_1[10] = local_1d8;
  param_1[1] = uStack_220;
  *param_1 = local_228;
  param_1[3] = uStack_210;
  param_1[2] = local_218;
  return;
}

