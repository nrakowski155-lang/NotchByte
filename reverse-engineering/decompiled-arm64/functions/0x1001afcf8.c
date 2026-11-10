// rea decompile_all
// name: FUN_1001afcf8
// address: 0x1001afcf8
// body: available
// range: 0x1001afcf8-0x1001b03df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_1001afcf8(MainActor *param_1,undefined *param_2,undefined8 param_3,uint param_4,
                  double param_5,uint param_6,long param_7)

{
  ulong uVar1;
  ulong uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  undefined8 uVar7;
  code *pcVar8;
  undefined *puVar9;
  Date DVar10;
  void *pvVar11;
  ID IVar12;
  undefined *puVar13;
  undefined8 *puVar14;
  MainActor *pMVar15;
  undefined *puVar16;
  char *pcVar17;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  long lVar18;
  Date DVar19;
  long lVar20;
  double dVar21;
  undefined1 auStack_110 [8];
  code *local_108;
  undefined *puStack_100;
  uint local_f4;
  code *local_f0;
  undefined *local_e8;
  undefined8 local_e0;
  double local_d8;
  uint local_cc;
  undefined *local_c8;
  undefined *local_c0;
  undefined8 local_b8;
  code *local_b0;
  undefined *puStack_a8;
  code *local_a0;
  undefined *local_98;
  undefined1 auStack_90 [32];
  
  local_d8 = param_5;
  local_cc = param_6;
  local_c8 = (undefined *)Foundation::Date::typeMetadataAccessor();
  lVar18 = *(long *)(local_c8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar18 + 0x40));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  DVar19.unknown = auStack_110 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0) + -extraout_x12;
  puVar9 = &DAT_10075f140;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar9 + -8) + 0x40));
  lVar20 = (long)DVar19.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  pMVar15 = param_1;
  local_e0 = param_3;
  FUN_1001b88e0(param_1,param_3,param_4 & 1,param_4 >> 8 & 1);
  if (((ulong)pMVar15 & 1) != 0) {
    local_f4 = param_4;
    _swift_beginAccess(param_7 + 0x10,auStack_90,1,0);
    *(undefined1 *)(param_7 + 0x10) = 1;
    puStack_100 = (undefined *)Swift::TaskPriority::typeMetadataAccessor();
    local_108 = *(code **)(*(long *)(puStack_100 + -8) + 0x38);
    (*local_108)(lVar20,1,1);
    puVar9 = &DAT_100716ef0;
    _swift_allocObject(&DAT_100716ef0,0x20,7);
    *(undefined8 *)(puVar9 + 0x10) = 0;
    *(undefined8 *)(puVar9 + 0x18) = 0;
    FUN_1001abc9c(lVar20,&DAT_10076c018,puVar9,&DAT_1007170d0,&DAT_10076c088,&DAT_10076c080);
    _swift_release();
    Foundation::Date::init();
    pcVar17 = "startDate";
    DVar10.unknown = (undefined *)_objc_msgSend((ID)param_1,"startDate");
    if (DVar10.unknown == (undefined *)0x0) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(1,0x1001b03e0);
      (*pcVar8)();
    }
    Foundation::Date::__unconditionallyBridgeFromObjectiveC(DVar10);
    dVar21 = Foundation::Date::timeIntervalSince(DVar19,(Date)pcVar17);
    puVar9 = local_c8;
    local_f0 = *(code **)(lVar18 + 8);
    (*local_f0)(auStack_110 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),local_c8);
    local_e8 = DVar19.unknown;
    if (0.0 < dVar21) {
      local_a0 = FUN_1001b06f4;
      local_98 = (undefined *)0x0;
      local_c0 = PTR___NSConcreteStackBlock_1006fe2c8;
      local_b8 = 0x42000000;
      local_b0 = FUN_1001ac5ec;
      puStack_a8 = &DAT_100716f80;
      pvVar11 = __Block_copy(&local_c0);
      IVar12 = NSTimer::scheduledTimerWithTimeInterval_repeats_block_
                         ((ID)&_OBJC_CLASS___NSTimer,"scheduledTimerWithTimeInterval:repeats:block:"
                          ,dVar21,0,pvVar11);
      __Block_release(pvVar11);
      puVar9 = &DAT_1006251e0;
      puVar13 = puVar9;
      _swift_getKeyPath(&DAT_1006251e0);
      puVar14 = &DAT_100761470;
      local_c0 = param_2;
      FUN_100002a04(&DAT_100761470,FUN_1001ae904,&TargetProtocolConformanceDescriptor_1006250f8);
      Observation::ObservationRegistrar::_access(&local_c0,puVar13,puVar14);
      _swift_release(puVar13);
      local_c0 = param_2;
      _swift_getKeyPath(&DAT_1006251e0);
      Observation::ObservationRegistrar::_willSet(&local_c0,puVar9,puVar14);
      _swift_release(puVar9);
      _swift_beginAccess(param_2 + 0x40,&local_c0,0x21,0);
      Swift::Array<undefined>::__makeUniqueAndReserveCapacityIfNotUnique();
      uVar1 = *(ulong *)((*(ulong *)(param_2 + 0x40) & 0xffffffffffffff8) + 0x10);
      uVar2 = *(ulong *)((*(ulong *)(param_2 + 0x40) & 0xffffffffffffff8) + 0x18);
      if (uVar2 >> 1 <= uVar1) {
        Swift::Array<undefined>::__createNewBuffer(1 < uVar2,uVar1 + 1,1);
      }
      Swift::Array<undefined>::__appendElementAssumeUniqueAndCapacity(uVar1,IVar12);
      _swift_endAccess(&local_c0);
      puVar9 = &DAT_1006251e0;
      local_c0 = param_2;
      _swift_getKeyPath(&DAT_1006251e0);
      Observation::ObservationRegistrar::_didSet(&local_c0,puVar9,puVar14);
      _swift_release(puVar9);
      puVar9 = local_c8;
    }
    dVar21 = local_d8;
    uVar7 = local_e0;
    uVar6 = local_f4;
    if ((local_cc & 1) == 0) {
      bVar3 = (byte)(local_f4 >> 8) & 1;
      (*local_108)(lVar20,1,1,puStack_100);
      pMVar15 = Swift::MainActor::typeMetadataAccessor();
      puVar13 = PTR_typeMetadataAccessor_100702f18;
      _swift_retain(param_2);
      pMVar15 = Swift::MainActor::get_shared(pMVar15,param_1);
      puVar14 = &DAT_10075e678;
      FUN_100002a04(&DAT_10075e678,puVar13,PTR_Swift__Swift__MainActor_>Swift__Actor_100702f20);
      puVar13 = &DAT_100716f18;
      _swift_allocObject(&DAT_100716f18,0x49,7);
      *(MainActor **)(puVar13 + 0x10) = pMVar15;
      *(undefined8 **)(puVar13 + 0x18) = puVar14;
      *(undefined **)(puVar13 + 0x20) = param_2;
      *(MainActor **)(puVar13 + 0x28) = param_1;
      *(undefined8 *)(puVar13 + 0x30) = uVar7;
      bVar4 = (byte)uVar6 & 1;
      puVar13[0x38] = bVar4;
      puVar13[0x39] = bVar3;
      bVar5 = (byte)(uVar6 >> 0x10) & 1;
      puVar13[0x3a] = bVar5;
      *(double *)(puVar13 + 0x40) = dVar21;
      puVar13[0x48] = 0;
      FUN_1001abb38(lVar20,&DAT_10076c028,puVar13,&DAT_100716e50,
                    PTR___type_metadata_for____1007028d0 + 8,&DAT_10076c008);
      _swift_release();
      puVar13 = &DAT_100716f40;
      _swift_allocObject(&DAT_100716f40,0x39,7);
      *(undefined **)(puVar13 + 0x10) = param_2;
      *(MainActor **)(puVar13 + 0x18) = param_1;
      *(undefined8 *)(puVar13 + 0x20) = uVar7;
      puVar13[0x28] = bVar4;
      puVar13[0x29] = bVar3;
      puVar13[0x2a] = bVar5;
      *(double *)(puVar13 + 0x30) = dVar21;
      puVar13[0x38] = 0;
      local_a0 = FUN_1001ba1e8;
      local_c0 = PTR___NSConcreteStackBlock_1006fe2c8;
      local_b8 = 0x42000000;
      local_b0 = FUN_1001ac5ec;
      puStack_a8 = &DAT_100716f58;
      local_98 = puVar13;
      pvVar11 = __Block_copy(&local_c0);
      puVar13 = local_98;
      _swift_retain(param_2);
      _swift_release(puVar13);
      IVar12 = NSTimer::scheduledTimerWithTimeInterval_repeats_block_
                         ((ID)&_OBJC_CLASS___NSTimer,"scheduledTimerWithTimeInterval:repeats:block:"
                          ,dVar21 + 3.0,1,pvVar11);
      __Block_release(pvVar11);
      puVar13 = &DAT_1006251e0;
      puVar16 = puVar13;
      _swift_getKeyPath(&DAT_1006251e0);
      puVar14 = &DAT_100761470;
      local_c0 = param_2;
      FUN_100002a04(&DAT_100761470,FUN_1001ae904,&TargetProtocolConformanceDescriptor_1006250f8);
      Observation::ObservationRegistrar::_access(&local_c0,puVar16,puVar14);
      _swift_release(puVar16);
      local_c0 = param_2;
      _swift_getKeyPath(&DAT_1006251e0);
      Observation::ObservationRegistrar::_willSet(&local_c0,puVar13,puVar14);
      _swift_release(puVar13);
      _swift_beginAccess(param_2 + 0x40,&local_c0,0x21,0);
      Swift::Array<undefined>::__makeUniqueAndReserveCapacityIfNotUnique();
      uVar1 = *(ulong *)((*(ulong *)(param_2 + 0x40) & 0xffffffffffffff8) + 0x10);
      uVar2 = *(ulong *)((*(ulong *)(param_2 + 0x40) & 0xffffffffffffff8) + 0x18);
      if (uVar2 >> 1 <= uVar1) {
        Swift::Array<undefined>::__createNewBuffer(1 < uVar2,uVar1 + 1,1);
      }
      Swift::Array<undefined>::__appendElementAssumeUniqueAndCapacity(uVar1,IVar12);
      _swift_endAccess(&local_c0);
      puVar13 = &DAT_1006251e0;
      local_c0 = param_2;
      _swift_getKeyPath(&DAT_1006251e0);
      Observation::ObservationRegistrar::_didSet(&local_c0,puVar13,puVar14);
      _swift_release(puVar13);
    }
    (*local_f0)(local_e8,puVar9);
  }
  return;
}

