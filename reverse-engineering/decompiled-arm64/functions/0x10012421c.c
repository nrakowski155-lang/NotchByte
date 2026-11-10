// rea decompile_all
// name: FUN_10012421c
// address: 0x10012421c
// body: available
// range: 0x10012421c-0x100124927 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10012421c(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,code *param_6,undefined8 param_7,undefined8 param_8,
                  undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                  undefined1 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                  undefined8 param_17,undefined8 param_18,undefined8 param_19,undefined8 param_20,
                  undefined8 param_21,undefined8 param_22,undefined8 param_23,undefined8 param_24,
                  undefined8 param_25,undefined8 param_26,undefined8 param_27,undefined8 param_28,
                  undefined4 param_29,undefined4 param_30,undefined8 param_31,undefined8 param_32,
                  undefined8 param_33,undefined8 param_34)

{
  undefined8 *puVar1;
  int iVar2;
  UUID UVar3;
  long lVar4;
  undefined *puVar5;
  undefined8 uVar6;
  byte bVar7;
  
  bVar7 = (byte)param_9;
  UVar3 = Foundation::UUID::typeMetadataAccessor();
  (**(code **)(*(long *)(UVar3.unknown + -8) + 0x20))(param_1);
  lVar4 = 0;
  FUN_100124928();
  puVar1 = (undefined8 *)(param_1 + *(int *)(lVar4 + 0x14));
  *puVar1 = param_7;
  puVar1[1] = param_8;
  puVar1 = (undefined8 *)(param_1 + *(int *)(lVar4 + 0x18));
  *puVar1 = param_9;
  puVar1[1] = param_10;
  puVar1 = (undefined8 *)(param_1 + *(int *)(lVar4 + 0x1c));
  *puVar1 = param_11;
  puVar1[1] = param_12;
  *(undefined1 *)(puVar1 + 2) = param_13;
  puVar1 = (undefined8 *)(param_1 + *(int *)(lVar4 + 0x20));
  *puVar1 = param_14;
  puVar1[1] = param_15;
  puVar1 = (undefined8 *)(param_1 + *(int *)(lVar4 + 0x24));
  *puVar1 = param_2;
  puVar1[1] = param_3;
  *(undefined8 *)(param_1 + *(int *)(lVar4 + 0x28)) = param_16;
  *(undefined8 *)(param_1 + *(int *)(lVar4 + 0x2c)) = param_17;
  puVar1 = (undefined8 *)(param_1 + *(int *)(lVar4 + 0x30));
  *puVar1 = param_18;
  puVar1[1] = param_19;
  puVar1 = (undefined8 *)(param_1 + *(int *)(lVar4 + 0x34));
  *puVar1 = param_4;
  puVar1[1] = param_5;
  *(undefined8 *)(param_1 + *(int *)(lVar4 + 0x38)) = param_20;
  puVar1 = (undefined8 *)(param_1 + *(int *)(lVar4 + 0x3c));
  *puVar1 = param_21;
  puVar1[1] = param_22;
  puVar1 = (undefined8 *)(param_1 + *(int *)(lVar4 + 0x40));
  *puVar1 = param_23;
  puVar1[1] = param_24;
  puVar1 = (undefined8 *)(param_1 + *(int *)(lVar4 + 0x44));
  *puVar1 = param_25;
  puVar1[1] = param_26;
  puVar1 = (undefined8 *)(param_1 + *(int *)(lVar4 + 0x48));
  *puVar1 = param_27;
  puVar1[1] = param_28;
  *(undefined1 *)(param_1 + *(int *)(lVar4 + 0x4c)) = (undefined1)param_29;
  *(undefined1 *)(param_1 + *(int *)(lVar4 + 0x50)) = param_29._1_1_;
  *(undefined8 *)(param_1 + *(int *)(lVar4 + 0x54)) = param_31;
  puVar1 = (undefined8 *)(param_1 + *(int *)(lVar4 + 0x58));
  *puVar1 = param_32;
  puVar1[1] = param_33;
  puVar1 = (undefined8 *)(param_1 + *(int *)(lVar4 + 0x5c));
  puVar5 = &DAT_10061f3b0;
  _swift_getKeyPath();
  *puVar1 = puVar5;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  puVar1 = (undefined8 *)(param_1 + *(int *)(lVar4 + 0x60));
  puVar5 = &DAT_10061f3d8;
  _swift_getKeyPath();
  *puVar1 = puVar5;
  puVar1[1] = 0;
  *(undefined2 *)(puVar1 + 2) = 0;
  puVar1 = (undefined8 *)(param_1 + *(int *)(lVar4 + 100));
  if (DAT_100759c30 != -1) {
    param_6 = FUN_100140564;
    _swift_once(&DAT_100759c30);
  }
  uVar6 = DAT_100782c38;
  _swift_retain();
  FUN_10049b18c();
  *puVar1 = uVar6;
  puVar1[1] = param_6;
  puVar1[2] = UVar3.unknown;
  *(byte *)(puVar1 + 3) = bVar7 & 1;
  puVar1 = (undefined8 *)(param_1 + *(int *)(lVar4 + 0x68));
  if (DAT_100759c38 != -1) {
    param_6 = FUN_100140648;
    _swift_once(&DAT_100759c38);
  }
  uVar6 = DAT_100782c40;
  _swift_retain();
  FUN_10049b18c();
  *puVar1 = uVar6;
  puVar1[1] = param_6;
  puVar1[2] = UVar3.unknown;
  *(byte *)(puVar1 + 3) = bVar7 & 1;
  puVar1 = (undefined8 *)(param_1 + *(int *)(lVar4 + 0x6c));
  if (DAT_100759c40 != -1) {
    param_6 = FUN_1001406e8;
    _swift_once(&DAT_100759c40);
  }
  uVar6 = DAT_100782c48;
  _swift_retain();
  FUN_10049b18c();
  *puVar1 = uVar6;
  puVar1[1] = param_6;
  puVar1[2] = UVar3.unknown;
  *(byte *)(puVar1 + 3) = bVar7 & 1;
  puVar1 = (undefined8 *)(param_1 + *(int *)(lVar4 + 0x70));
  if (DAT_100759c48 != -1) {
    param_6 = FUN_1001407ac;
    _swift_once(&DAT_100759c48);
  }
  uVar6 = DAT_100782c50;
  _swift_retain();
  FUN_10049b18c();
  *puVar1 = uVar6;
  puVar1[1] = param_6;
  puVar1[2] = UVar3.unknown;
  *(byte *)(puVar1 + 3) = bVar7 & 1;
  puVar1 = (undefined8 *)(param_1 + *(int *)(lVar4 + 0x74));
  if (DAT_100759c50 != -1) {
    param_6 = FUN_100140894;
    _swift_once(&DAT_100759c50);
  }
  uVar6 = DAT_100782c58;
  _swift_retain();
  FUN_10049b18c();
  *puVar1 = uVar6;
  puVar1[1] = param_6;
  puVar1[2] = UVar3.unknown;
  *(byte *)(puVar1 + 3) = bVar7 & 1;
  puVar1 = (undefined8 *)(param_1 + *(int *)(lVar4 + 0x78));
  if (DAT_100759c58 != -1) {
    param_6 = FUN_10014095c;
    _swift_once(&DAT_100759c58);
  }
  uVar6 = DAT_100782c60;
  _swift_retain();
  FUN_10049b18c();
  *puVar1 = uVar6;
  puVar1[1] = param_6;
  puVar1[2] = UVar3.unknown;
  *(byte *)(puVar1 + 3) = bVar7 & 1;
  puVar1 = (undefined8 *)(param_1 + *(int *)(lVar4 + 0x7c));
  if (DAT_100759c70 != -1) {
    param_6 = FUN_100140b64;
    _swift_once(&DAT_100759c70);
  }
  uVar6 = DAT_100782c78;
  _swift_retain();
  FUN_10049b18c();
  *puVar1 = uVar6;
  puVar1[1] = param_6;
  puVar1[2] = UVar3.unknown;
  *(byte *)(puVar1 + 3) = bVar7 & 1;
  puVar1 = (undefined8 *)(param_1 + *(int *)(lVar4 + 0x80));
  if (DAT_100759c78 != -1) {
    param_6 = FUN_100140c9c;
    _swift_once(&DAT_100759c78);
  }
  uVar6 = DAT_100782c80;
  _swift_retain();
  FUN_10049b18c();
  *puVar1 = uVar6;
  puVar1[1] = param_6;
  puVar1[2] = UVar3.unknown;
  *(byte *)(puVar1 + 3) = bVar7 & 1;
  puVar1 = (undefined8 *)(param_1 + *(int *)(lVar4 + 0x84));
  if (DAT_100759c80 != -1) {
    param_6 = FUN_100140d4c;
    _swift_once(&DAT_100759c80);
  }
  uVar6 = DAT_100782c88;
  _swift_retain();
  FUN_10049b18c();
  *puVar1 = uVar6;
  puVar1[1] = param_6;
  puVar1[2] = UVar3.unknown;
  *(byte *)(puVar1 + 3) = bVar7 & 1;
  puVar1 = (undefined8 *)(param_1 + *(int *)(lVar4 + 0x88));
  if (DAT_100759c88 != -1) {
    param_6 = FUN_100140e18;
    _swift_once(&DAT_100759c88);
  }
  uVar6 = DAT_100782c90;
  _swift_retain();
  FUN_10049b18c();
  *puVar1 = uVar6;
  puVar1[1] = param_6;
  puVar1[2] = UVar3.unknown;
  *(byte *)(puVar1 + 3) = bVar7 & 1;
  puVar1 = (undefined8 *)(param_1 + *(int *)(lVar4 + 0x8c));
  if (DAT_100759c90 != -1) {
    param_6 = FUN_100140ec4;
    _swift_once(&DAT_100759c90);
  }
  uVar6 = DAT_100782c98;
  _swift_retain();
  FUN_10049b18c();
  *puVar1 = uVar6;
  puVar1[1] = param_6;
  puVar1[2] = UVar3.unknown;
  *(byte *)(puVar1 + 3) = bVar7 & 1;
  puVar1 = (undefined8 *)(param_1 + *(int *)(lVar4 + 0x90));
  if (DAT_100759c98 != -1) {
    param_6 = FUN_100140f90;
    _swift_once(&DAT_100759c98);
  }
  uVar6 = DAT_100782ca0;
  _swift_retain();
  FUN_10049b18c();
  *puVar1 = uVar6;
  puVar1[1] = param_6;
  puVar1[2] = UVar3.unknown;
  *(byte *)(puVar1 + 3) = bVar7 & 1;
  puVar1 = (undefined8 *)(param_1 + *(int *)(lVar4 + 0x94));
  if (DAT_100759ca0 != -1) {
    param_6 = FUN_10014104c;
    _swift_once(&DAT_100759ca0);
  }
  uVar6 = DAT_100782ca8;
  _swift_retain();
  FUN_10049b18c();
  *puVar1 = uVar6;
  puVar1[1] = param_6;
  puVar1[2] = UVar3.unknown;
  *(byte *)(puVar1 + 3) = bVar7 & 1;
  puVar1 = (undefined8 *)(param_1 + *(int *)(lVar4 + 0x98));
  if (DAT_100759ca8 != -1) {
    param_6 = FUN_100141114;
    _swift_once(&DAT_100759ca8);
  }
  uVar6 = DAT_100782cb0;
  _swift_retain();
  FUN_10049b18c();
  *puVar1 = uVar6;
  puVar1[1] = param_6;
  puVar1[2] = UVar3.unknown;
  *(byte *)(puVar1 + 3) = bVar7 & 1;
  iVar2 = *(int *)(lVar4 + 0x9c);
  if (DAT_100759cb0 != -1) {
    param_6 = FUN_1001411e0;
    _swift_once(&DAT_100759cb0);
  }
  puVar1 = (undefined8 *)(param_1 + iVar2);
  uVar6 = DAT_100782cb8;
  _swift_retain();
  FUN_10049b18c();
  *puVar1 = uVar6;
  puVar1[1] = param_6;
  puVar1[2] = UVar3.unknown;
  *(byte *)(puVar1 + 3) = bVar7 & 1;
  *(undefined8 *)(param_1 + *(int *)(lVar4 + 0xa0)) = param_34;
  return;
}

