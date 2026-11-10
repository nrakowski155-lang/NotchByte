// rea decompile_all
// name: FUN_100054c24
// address: 0x100054c24
// body: available
// range: 0x100054c24-0x100055033 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100054c24(MainActor *param_1)

{
  MainActor MVar1;
  long lVar2;
  undefined *puVar3;
  MainActor *pMVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  TaskPriority TVar8;
  MainActor *this;
  MainActor *pMVar9;
  undefined1 *puVar10;
  long extraout_x8;
  code *pcVar11;
  MainActor *pMVar12;
  long *plVar13;
  undefined1 auStack_140 [16];
  long lStack_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [8];
  undefined1 *local_118;
  MainActor *local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  
  puVar5 = &DAT_10075f140;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar2 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_118 = auStack_120 + lVar2;
  if (DAT_100759bd0 != -1) {
    _swift_once(&DAT_100759bd0,FUN_1001081f4);
  }
  uStack_98 = DAT_100782bb0;
  local_a0 = DAT_100782ba8;
  uStack_88 = DAT_100782bc0;
  uStack_90 = DAT_100782bb8;
  uStack_78 = DAT_100782bd0;
  local_80 = DAT_100782bc8;
  local_70 = DAT_100782bd8;
  uStack_d8 = DAT_100782b70;
  local_e0 = DAT_100782b68;
  uStack_c8 = DAT_100782b80;
  uStack_d0 = DAT_100782b78;
  uStack_b8 = DAT_100782b90;
  local_c0 = _DAT_100782b88;
  uStack_a8 = DAT_100782ba0;
  uStack_b0 = DAT_100782b98;
  uStack_f8 = DAT_100782b50;
  local_100 = DAT_100782b48;
  uStack_e8 = DAT_100782b60;
  uStack_f0 = DAT_100782b58;
  puVar5 = &DAT_100614308;
  _swift_getKeyPath(&DAT_100614308);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  *(MainActor **)((long)&lStack_130 + lVar2) = param_1;
  *(undefined8 **)((long)&uStack_128 + lVar2) = &local_100;
  local_108 = param_1;
  FUN_100055600(&local_100);
  puVar6 = &DAT_100760c48;
  FUN_100002a04(&DAT_100760c48,FUN_100050814,&TargetProtocolConformanceDescriptor_100614298);
  puVar3 = PTR___type_metadata_for____1007028d0;
  Observation::ObservationRegistrar::_withMutation
            (&local_108,puVar5,FUN_100055734,auStack_140 + lVar2,
             PTR___type_metadata_for____1007028d0 + 8,puVar6);
  FUN_100055748(&local_100);
  _swift_release(puVar5);
  puVar5 = &DAT_100614330;
  _swift_getKeyPath(&DAT_100614330);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  *(MainActor **)((long)&lStack_130 + lVar2) = param_1;
  *(undefined1 *)((long)&uStack_128 + lVar2) = 0;
  local_108 = param_1;
  Observation::ObservationRegistrar::_withMutation
            (&local_108,puVar5,FUN_100055800,auStack_140 + lVar2,puVar3 + 8,puVar6);
  _swift_release(puVar5);
  if (DAT_100759ae8 != -1) {
    _swift_once(&DAT_100759ae8,FUN_100020394);
  }
  pMVar4 = DAT_100782a78;
  puVar5 = &DAT_100614358;
  _swift_getKeyPath(&DAT_100614358);
  local_108 = pMVar4;
  puVar7 = &DAT_100766250;
  FUN_100002a04(&DAT_100766250,FUN_100021080,&TargetProtocolConformanceDescriptor_1006124a0);
  _swift_retain(pMVar4);
  Observation::ObservationRegistrar::_access(&local_108,puVar5,puVar7);
  _swift_release(puVar5);
  MVar1 = pMVar4[0x18];
  puVar5 = &DAT_100614380;
  _swift_getKeyPath(&DAT_100614380);
  local_108 = pMVar4;
  Observation::ObservationRegistrar::_access(&local_108,puVar5,puVar7);
  _swift_release(puVar5);
  pMVar12 = *(MainActor **)(pMVar4 + 0x10);
  _swift_retain(pMVar4);
  _swift_bridgeObjectRetain();
  FUN_1001b8258();
  _swift_release(pMVar4);
  if (((byte)MVar1 & 1) == 0) {
    _swift_release(pMVar12);
    pMVar12 = (MainActor *)PTR___swiftEmptySetSingleton_1007028f8;
  }
  local_108 = pMVar12;
  FUN_1001b6c1c(0);
  pMVar12 = local_108;
  TVar8 = Swift::TaskPriority::typeMetadataAccessor();
  puVar10 = local_118;
  (**(code **)(*(long *)(TVar8.unknown + -8) + 0x38))(local_118,1,1,TVar8.unknown);
  this = Swift::MainActor::typeMetadataAccessor();
  puVar5 = PTR_typeMetadataAccessor_100702f18;
  pMVar9 = pMVar4;
  _swift_retain();
  pMVar9 = Swift::MainActor::get_shared(this,pMVar9);
  puVar7 = &DAT_10075e678;
  FUN_100002a04(&DAT_10075e678,puVar5,PTR_Swift__Swift__MainActor_>Swift__Actor_100702f20);
  puVar5 = &DAT_100707198;
  _swift_allocObject(&DAT_100707198,0x30,7);
  *(MainActor **)(puVar5 + 0x10) = pMVar9;
  *(undefined8 **)(puVar5 + 0x18) = puVar7;
  *(MainActor **)(puVar5 + 0x20) = pMVar4;
  *(MainActor **)(puVar5 + 0x28) = pMVar12;
  FUN_1001abae0(puVar10,&DAT_100766260,puVar5);
  _swift_release(pMVar4);
  _swift_release(puVar10);
  puVar5 = &DAT_1006142e0;
  _swift_getKeyPath(&DAT_1006142e0);
  local_108 = param_1;
  Observation::ObservationRegistrar::_access(&local_108,puVar5,puVar6);
  _swift_release(puVar5);
  plVar13 = *(long **)(param_1 + 0xb8);
  pcVar11 = *(code **)(*plVar13 + 0x1f8);
  _swift_retain(plVar13);
  (*pcVar11)();
  _swift_release(plVar13);
  return;
}

