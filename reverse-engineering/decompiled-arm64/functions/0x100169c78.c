// rea decompile_all
// name: FUN_100169c78
// address: 0x100169c78
// body: available
// range: 0x100169c78-0x10016a06b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100169c78(undefined8 *param_1,undefined8 param_2,VerticalAlignment param_3,long param_4,
                  undefined8 param_5)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  VerticalAlignment VVar4;
  Animation AVar5;
  undefined8 *puVar6;
  Animation AVar7;
  Animation AVar8;
  Alignment AVar9;
  VerticalAlignment VVar10;
  undefined8 uVar11;
  undefined *puVar12;
  undefined8 uVar13;
  undefined1 auStack_ef0 [288];
  undefined1 auStack_dd0 [288];
  undefined1 auStack_cb0 [288];
  undefined *local_b90;
  undefined8 local_b88;
  undefined1 local_b80;
  undefined1 auStack_b7f [295];
  undefined *local_a58;
  undefined8 local_a50;
  undefined8 local_a48;
  undefined8 uStack_a40;
  undefined8 uStack_a38;
  undefined8 uStack_a30;
  undefined8 local_a28;
  undefined8 uStack_a20;
  undefined *local_a10;
  undefined8 local_a08;
  undefined1 local_a00;
  undefined1 auStack_9ff [295];
  undefined *local_8d8;
  undefined8 local_8d0;
  undefined1 auStack_800 [528];
  undefined1 local_5f0;
  undefined1 auStack_5e8 [336];
  undefined1 auStack_498 [528];
  undefined1 auStack_288 [536];
  
  VVar4 = SwiftUI::VerticalAlignment::get_center(param_3);
  local_5f0 = 0;
  FUN_10016a06c(&local_a10,param_2,param_3.unknown,param_4,param_5);
  _memcpy(auStack_498,&local_a10,0x209);
  _memcpy(auStack_288,&local_a10,0x209);
  FUN_10016c160(auStack_498,FUN_10016b000,FUN_100065498,FUN_10002e95c);
  FUN_10016c160(auStack_288,FUN_10016b424,FUN_1000654b4,FUN_10002e9c0);
  AVar5.unknown = _memcpy((void *)((ulong)auStack_800 | 7),auStack_498,0x209);
  uVar3 = local_5f0;
  AVar5 = SwiftUI::Animation::spring(0.5,0.75,0.0,AVar5);
  if (DAT_100759ae8 != -1) {
    _swift_once(&DAT_100759ae8,FUN_100020394);
  }
  AVar7.unknown = DAT_100782a78;
  puVar12 = &DAT_1006229c0;
  _swift_getKeyPath(&DAT_1006229c0);
  local_a10 = AVar7.unknown;
  puVar6 = &DAT_100766250;
  FUN_100002a04(&DAT_100766250,FUN_100021080,&TargetProtocolConformanceDescriptor_1006124a0);
  _swift_retain(AVar7.unknown);
  Observation::ObservationRegistrar::_access(&local_a10,puVar12,puVar6);
  _swift_release(puVar12);
  bVar1 = AVar7.unknown[0x18];
  puVar12 = &DAT_1006229e8;
  _swift_getKeyPath(&DAT_1006229e8);
  local_a10 = AVar7.unknown;
  Observation::ObservationRegistrar::_access(&local_a10,puVar12,puVar6);
  _swift_release(puVar12);
  puVar12 = *(undefined **)(AVar7.unknown + 0x10);
  _swift_retain(AVar7.unknown);
  _swift_bridgeObjectRetain();
  FUN_1001b8258();
  uVar11 = 2;
  _swift_release_n();
  if ((bVar1 & 1) == 0) {
    _swift_release();
    AVar7.unknown = puVar12;
    puVar12 = PTR___swiftEmptySetSingleton_1007028f8;
  }
  uVar13 = 0x3fe8000000000000;
  AVar8 = SwiftUI::Animation::spring(0.5,0.75,0.0,AVar7);
  AVar7 = AVar8;
  FUN_1001691b0();
  AVar9 = SwiftUI::Alignment::get_center(AVar7.unknown);
  VVar10 = SwiftUI::VerticalAlignment::get_center(AVar9.unknown);
  local_b90 = (undefined *)((ulong)local_b90 & 0xffffffffffffff00);
  FUN_10016a9b8(&local_a10,param_2,param_4);
  _memcpy(auStack_dd0,&local_a10,0x119);
  _memcpy(auStack_cb0,&local_a10,0x119);
  FUN_10016c364(auStack_dd0);
  FUN_10016c448(auStack_cb0);
  _memcpy((void *)((ulong)auStack_ef0 | 7),auStack_dd0,0x119);
  uVar2 = local_b90._0_1_;
  local_b88 = 0;
  local_b80 = local_b90._0_1_;
  local_b90 = VVar10.unknown;
  _memcpy(auStack_b7f,auStack_ef0,0x120);
  local_a58 = AVar9.unknown;
  local_a50 = uVar11;
  _memcpy((void *)((ulong)auStack_5e8 | 7),&local_b90,0x148);
  local_a08 = 0;
  local_a00 = uVar2;
  local_a10 = VVar10.unknown;
  _memcpy(auStack_9ff,auStack_ef0,0x120);
  local_8d8 = AVar9.unknown;
  local_8d0 = uVar11;
  FUN_10016c52c(&local_b90);
  FUN_10016c610(&local_a10);
  AVar9.unknown = *(undefined **)(param_4 + 0x40);
  uVar11 = *(undefined8 *)(param_4 + 0x48);
  uVar2 = *(undefined1 *)(param_4 + 0x50);
  FUN_100065498(AVar9.unknown,uVar11,uVar2);
  FUN_100187dd0(AVar9.unknown,uVar11,uVar2);
  FUN_1000654b4(AVar9.unknown,uVar11,uVar2);
  FUN_100169a88(uVar13);
  SwiftUI::Alignment::get_center(AVar9);
  SwiftUI::_FrameLayout::_init((Alignment)0x0);
  *param_1 = VVar4.unknown;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = uVar3;
  _memcpy((void *)((long)param_1 + 0x11),auStack_800,0x210);
  param_1[0x45] = AVar5.unknown;
  param_1[0x46] = puVar12;
  param_1[0x47] = AVar8.unknown;
  *(byte *)(param_1 + 0x48) = (byte)AVar7.unknown & 1;
  _memcpy((void *)((long)param_1 + 0x241),auStack_5e8,0x14f);
  param_1[0x73] = uStack_a40;
  param_1[0x72] = local_a48;
  param_1[0x75] = uStack_a30;
  param_1[0x74] = uStack_a38;
  param_1[0x77] = uStack_a20;
  param_1[0x76] = local_a28;
  *(undefined2 *)(param_1 + 0x78) = 0x100;
  param_1[0x79] = 0x3ff0000000000000;
  return;
}

