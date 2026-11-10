// rea decompile_all
// name: FUN_1001b13a8
// address: 0x1001b13a8
// body: available
// range: 0x1001b13a8-0x1001b18db inclusive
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

void FUN_1001b13a8(ID *param_1,undefined8 param_2,Date param_3,undefined8 param_4,uint param_5,
                  undefined *param_6,undefined8 param_7)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  bool bVar5;
  Date DVar6;
  Date DVar7;
  undefined7 extraout_var;
  undefined *puVar8;
  void *aBlock;
  undefined *puVar9;
  undefined8 *puVar10;
  undefined *puVar11;
  Date DVar12;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  undefined1 *puVar13;
  long lVar14;
  Date DVar15;
  long lVar16;
  code *pcVar17;
  Date DVar18;
  long lVar19;
  ID IVar20;
  double dVar21;
  double dVar22;
  undefined1 auStack_f0 [8];
  undefined *local_e8;
  Date local_e0;
  uint local_d8;
  uint local_d4;
  undefined8 local_d0;
  undefined8 uStack_c8;
  code *local_c0;
  undefined8 local_b8;
  undefined *local_b0;
  Date local_a8;
  undefined *local_98;
  undefined8 local_90;
  code *local_88;
  undefined *puStack_80;
  code *local_78;
  undefined *local_70;
  
  local_d8 = (uint)param_3.unknown;
  local_d4 = param_5;
  local_d0 = param_4;
  uStack_c8 = param_7;
  local_b8 = param_2;
  local_b0 = param_6;
  local_c0 = (code *)Foundation::DateComponents::typeMetadataAccessor();
  lVar14 = *(long *)(local_c0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar14 + 0x40));
  puVar13 = auStack_f0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  DVar6 = Foundation::Date::typeMetadataAccessor();
  lVar16 = *(long *)(DVar6.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
  local_e0.unknown = puVar13 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar19 = (long)(puVar13 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0)) - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_a8.unknown = (undefined *)(lVar19 - extraout_x12_00);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  DVar18.unknown = (undefined *)(lVar19 - extraout_x12_00) + -extraout_x12_01;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  DVar15.unknown = DVar18.unknown + -extraout_x12_02;
  IVar20 = *param_1;
  Foundation::Date::init();
  DVar7.unknown = (undefined *)_objc_msgSend(IVar20,"endDate");
  if (DVar7.unknown == (undefined *)0x0) {
                    /* WARNING: Does not return */
    pcVar17 = (code *)SoftwareBreakpoint(1,0x1001b18d4);
    (*pcVar17)();
  }
  Foundation::Date::__unconditionallyBridgeFromObjectiveC(DVar7);
  bVar5 = Foundation::Date::<_infix(DVar18,DVar15,param_3);
  pcVar17 = *(code **)(lVar16 + 8);
  (*pcVar17)(DVar18.unknown,DVar6.unknown);
  if (!bVar5) {
    DVar7.unknown = (undefined *)_objc_msgSend(IVar20,"startDate");
    if (DVar7.unknown == (undefined *)0x0) {
                    /* WARNING: Does not return */
      pcVar17 = (code *)SoftwareBreakpoint(1,0x1001b18d8);
      (*pcVar17)();
    }
    Foundation::Date::__unconditionallyBridgeFromObjectiveC(DVar7);
    uVar4 = local_b8;
    FUN_1004e86ac(puVar13,local_b8);
    DVar7.unknown = local_a8.unknown;
    FUN_1004b27d0(local_a8.unknown,lVar19,puVar13);
    (**(code **)(lVar14 + 8))(puVar13,local_c0);
    local_c0 = pcVar17;
    (*pcVar17)(lVar19,DVar6.unknown);
    DVar18.unknown._0_1_ = Foundation::Date::>_infix(DVar7,DVar15,param_3);
    puVar11 = local_b0;
    DVar18.unknown._1_7_ = extraout_var;
    if (DVar18.unknown._0_1_) {
      local_e0 = DVar6;
      dVar21 = Foundation::Date::get_timeIntervalSince1970(DVar18);
      local_e8 = DVar15.unknown;
      dVar22 = Foundation::Date::get_timeIntervalSince1970(DVar18);
      puVar8 = &DAT_100716ea0;
      _swift_allocObject(&DAT_100716ea0,0x48,7);
      uVar3 = uStack_c8;
      *(undefined **)(puVar8 + 0x10) = puVar11;
      *(undefined8 *)(puVar8 + 0x18) = uVar4;
      puVar8[0x20] = (byte)local_d8 & 1;
      puVar8[0x21] = (byte)(local_d8 >> 8) & 1;
      puVar8[0x22] = (byte)(local_d8 >> 0x10) & 1;
      *(undefined8 *)(puVar8 + 0x28) = local_d0;
      puVar8[0x30] = (byte)local_d4 & 1;
      *(undefined8 *)(puVar8 + 0x38) = uStack_c8;
      *(ID *)(puVar8 + 0x40) = IVar20;
      local_78 = FUN_1001ba040;
      local_98 = PTR___NSConcreteStackBlock_1006fe2c8;
      local_90 = 0x42000000;
      local_88 = FUN_1001ac5ec;
      puStack_80 = &DAT_100716eb8;
      local_70 = puVar8;
      aBlock = __Block_copy(&local_98);
      puVar8 = local_70;
      _swift_retain(puVar11);
      _swift_retain(uVar3);
      _swift_release(puVar8);
      IVar20 = NSTimer::scheduledTimerWithTimeInterval_repeats_block_
                         ((ID)&_OBJC_CLASS___NSTimer,"scheduledTimerWithTimeInterval:repeats:block:"
                          ,dVar21 - dVar22,0,aBlock);
      __Block_release(aBlock);
      puVar8 = &DAT_1006251e0;
      puVar9 = puVar8;
      _swift_getKeyPath(&DAT_1006251e0);
      local_98 = puVar11;
      puVar10 = &DAT_100761470;
      FUN_100002a04(&DAT_100761470,FUN_1001ae904,&TargetProtocolConformanceDescriptor_1006250f8);
      Observation::ObservationRegistrar::_access(&local_98,puVar9,puVar10);
      _swift_release(puVar9);
      local_98 = puVar11;
      _swift_getKeyPath(&DAT_1006251e0);
      Observation::ObservationRegistrar::_willSet(&local_98,puVar8,puVar10);
      _swift_release(puVar8);
      _swift_beginAccess(puVar11 + 0x40,&local_98,0x21,0);
      Swift::Array<undefined>::__makeUniqueAndReserveCapacityIfNotUnique();
      uVar1 = *(ulong *)((*(ulong *)(puVar11 + 0x40) & 0xffffffffffffff8) + 0x10);
      uVar2 = *(ulong *)((*(ulong *)(puVar11 + 0x40) & 0xffffffffffffff8) + 0x18);
      if (uVar2 >> 1 <= uVar1) {
        Swift::Array<undefined>::__createNewBuffer(1 < uVar2,uVar1 + 1,1);
      }
      Swift::Array<undefined>::__appendElementAssumeUniqueAndCapacity(uVar1,IVar20);
      _swift_endAccess(&local_98);
      local_98 = puVar11;
      puVar11 = &DAT_1006251e0;
      _swift_getKeyPath(&DAT_1006251e0);
      Observation::ObservationRegistrar::_didSet(&local_98,puVar11,puVar10);
      _swift_release(puVar11);
      DVar6.unknown = local_e0.unknown;
      DVar7.unknown = local_a8.unknown;
      DVar15.unknown = local_e8;
    }
    else {
      DVar12.unknown = (undefined *)_objc_msgSend(IVar20,"endDate");
      DVar18.unknown = local_e0.unknown;
      if (DVar12.unknown == (undefined *)0x0) {
                    /* WARNING: Does not return */
        pcVar17 = (code *)SoftwareBreakpoint(1,0x1001b18dc);
        (*pcVar17)();
      }
      Foundation::Date::__unconditionallyBridgeFromObjectiveC(DVar12);
      bVar5 = Foundation::Date::>_infix(DVar18,DVar15,param_3);
      (*local_c0)(DVar18.unknown,DVar6.unknown);
      if (bVar5) {
        FUN_1001afcf8(IVar20,puVar11,uVar4,local_d8 & 0x10101,local_d0,local_d4 & 1,uStack_c8);
      }
    }
    pcVar17 = local_c0;
    (*local_c0)(DVar7.unknown,DVar6.unknown);
  }
  (*pcVar17)(DVar15.unknown,DVar6.unknown);
  return;
}

