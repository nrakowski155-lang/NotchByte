// rea decompile_all
// name: FUN_1000540f4
// address: 0x1000540f4
// body: available
// range: 0x1000540f4-0x1000546eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1000540f4(long param_1,char *param_2,void *param_3)

{
  char cVar1;
  DispatchWorkItemFlags DVar2;
  DispatchQoS DVar3;
  char *pcVar4;
  undefined *puVar5;
  char *pcVar6;
  MediaController *pMVar7;
  undefined *puVar8;
  OS_dispatch_queue *pOVar9;
  undefined8 *puVar10;
  char *pcVar12;
  void *pvVar13;
  undefined *puVar14;
  long extraout_x8;
  long extraout_x8_00;
  void *pvVar15;
  char *pcVar16;
  code *pcVar17;
  long *plVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  void *pvVar22;
  undefined *puVar23;
  String SVar24;
  String SVar25;
  String SVar26;
  String SVar27;
  String SVar28;
  String SVar29;
  String SVar30;
  String SVar31;
  String SVar32;
  String SVar33;
  String SVar34;
  String SVar35;
  undefined auStack_110 [16];
  long alStack_100 [2];
  undefined8 local_f0;
  char *pcStack_e8;
  DispatchWorkItemFlags local_e0;
  long local_d8;
  undefined *local_d0;
  long local_c8;
  long local_c0;
  undefined *local_b8;
  char *local_b0;
  void *local_a8;
  code *local_a0;
  undefined *puStack_98;
  code *local_90;
  char *local_88;
  undefined1 auStack_78 [24];
  _StringGuts _Var11;
  
  DVar2 = Dispatch::DispatchWorkItemFlags::typeMetadataAccessor();
  lVar19 = *(long *)(DVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar19 + 0x40));
  lVar20 = (long)&local_f0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  DVar3 = Dispatch::DispatchQoS::typeMetadataAccessor();
  lVar21 = *(long *)(DVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar21 + 0x40));
  puVar23 = (undefined *)(lVar20 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  pvVar13 = (void *)0x0;
  _swift_beginAccess(param_1 + 0x10,auStack_78,0);
  pcVar4 = (char *)(param_1 + 0x10);
  _swift_weakLoadStrong();
  if (pcVar4 != (char *)0x0) {
    puVar5 = &DAT_1006142e0;
    local_e0.unknown = puVar23;
    local_d8 = lVar21;
    local_c0 = lVar19;
    local_b8 = DVar2.unknown;
    _swift_getKeyPath(&DAT_1006142e0);
    pcVar6 = (char *)&DAT_100760c48;
    local_b0 = pcVar4;
    FUN_100002a04(&DAT_100760c48,FUN_100050814,&TargetProtocolConformanceDescriptor_100614298);
    pcVar12 = pcVar6;
    Observation::ObservationRegistrar::_access(&local_b0,puVar5);
    _swift_release(puVar5);
    plVar18 = *(long **)(pcVar4 + 0xb8);
    pcVar17 = *(code **)(*plVar18 + 0x1f8);
    _swift_retain(plVar18);
    (*pcVar17)();
    _swift_release(plVar18);
    FUN_100055a90();
    if (param_3 == (void *)0x0) {
      puVar5 = &DAT_1006142b8;
      _swift_getKeyPath();
      _Var11.unknown = puVar5;
      pcVar12 = pcVar6;
      local_b0 = pcVar4;
      Observation::ObservationRegistrar::_access(&local_b0);
      _swift_release(puVar5);
      cVar1 = pcVar4[0xb0];
      pvVar15 = (void *)0xe900000000000022;
      pcVar16 = (char *)0x796669746f705322;
      if (cVar1 != '\x01') {
        pcVar16 = (char *)0x0;
        pvVar15 = (void *)0xe000000000000000;
      }
      pcStack_e8 = (char *)0x22636973754d22;
      if (cVar1 != '\0') {
        pcStack_e8 = pcVar16;
      }
      pvVar22 = (void *)0xe700000000000000;
      if (cVar1 != '\0') {
        pvVar22 = pvVar15;
      }
    }
    else {
      local_b0 = (char *)0x22;
      local_a8 = (void *)0xe100000000000000;
      _swift_bridgeObjectRetain(param_3);
      SVar24.bridgeObject = param_3;
      SVar24.str = param_2;
      SVar30.bridgeObject = pvVar13;
      SVar30.str = pcVar12;
      Swift::String::append(SVar24,SVar30);
      _swift_bridgeObjectRelease(param_3);
      SVar25.bridgeObject = (void *)0xe100000000000000;
      SVar25.str = (char *)0x22;
      _Var11.unknown = (undefined *)0xe100000000000000;
      SVar31.bridgeObject = pvVar13;
      SVar31.str = pcVar12;
      Swift::String::append(SVar25,SVar31);
      pcStack_e8 = local_b0;
      pvVar22 = local_a8;
    }
    local_b0 = (char *)0x0;
    local_a8 = (void *)0xe000000000000000;
    local_d0 = DVar3.unknown;
    local_c8 = lVar20;
    Swift::_StringGuts::grow(0x20,_Var11);
    _swift_bridgeObjectRelease(local_a8);
    local_b0 = (char *)0xd000000000000011;
    local_a8 = (void *)0x80000001005a32e0;
    local_f0 = 0x80000001005a32e0;
    SVar26.bridgeObject = pvVar22;
    SVar26.str = pcStack_e8;
    SVar32.bridgeObject = pvVar13;
    SVar32.str = pcVar12;
    Swift::String::append(SVar26,SVar32);
    SVar27.bridgeObject = (void *)0xed00006573756170;
    SVar27.str = (char *)0x79616c70206f7420;
    SVar33.bridgeObject = pvVar13;
    SVar33.str = pcVar12;
    Swift::String::append(SVar27,SVar33);
    pvVar13 = local_a8;
    FUN_100052b84(local_b0,local_a8);
    _swift_bridgeObjectRelease(pvVar13);
    puVar5 = &DAT_1006142b8;
    _swift_getKeyPath(&DAT_1006142b8);
    local_b0 = pcVar4;
    Observation::ObservationRegistrar::_access(&local_b0,puVar5,pcVar6);
    _swift_release(puVar5);
    pMVar7 = MediaRemoteAdapter::MediaController::typeMetadataAccessor();
    _swift_allocObject(pMVar7,0xb8,7);
    pMVar7 = MediaRemoteAdapter::MediaController::_init(pMVar7);
    puVar5 = &DAT_1006142e0;
    puVar8 = puVar5;
    _swift_getKeyPath(&DAT_1006142e0);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    puVar14 = puVar23 + -0x20;
    *(char **)(puVar23 + -0x10) = pcVar4;
    *(MediaController **)(puVar23 + -8) = pMVar7;
    local_b0 = pcVar4;
    Observation::ObservationRegistrar::_withMutation
              (&local_b0,puVar8,FUN_1000564a4,puVar14,PTR___type_metadata_for____1007028d0 + 8,
               pcVar6);
    _swift_release(puVar8);
    _swift_release(pMVar7);
    FUN_100050924();
    _swift_getKeyPath();
    _Var11.unknown = puVar5;
    local_b0 = pcVar4;
    Observation::ObservationRegistrar::_access(&local_b0);
    _swift_release(puVar5);
    plVar18 = *(long **)(pcVar4 + 0xb8);
    pcVar17 = *(code **)(*plVar18 + 0x1f0);
    _swift_retain(plVar18);
    (*pcVar17)();
    _swift_release(plVar18);
    local_b0 = (char *)0x0;
    local_a8 = (void *)0xe000000000000000;
    Swift::_StringGuts::grow(0x20,_Var11);
    _swift_bridgeObjectRelease(local_a8);
    local_b0 = (char *)0xd000000000000011;
    local_a8 = (void *)local_f0;
    SVar28.bridgeObject = pvVar22;
    SVar28.str = pcStack_e8;
    SVar34.bridgeObject = puVar14;
    SVar34.str = pcVar6;
    Swift::String::append(SVar28,SVar34);
    _swift_bridgeObjectRelease(pvVar22);
    SVar29.bridgeObject = (void *)0xed00006573756170;
    SVar29.str = (char *)0x79616c70206f7420;
    SVar35.bridgeObject = puVar14;
    SVar35.str = pcVar6;
    Swift::String::append(SVar29,SVar35);
    pvVar13 = local_a8;
    FUN_100052b84(local_b0,local_a8);
    _swift_bridgeObjectRelease(pvVar13);
    pOVar9 = (OS_dispatch_queue *)0x0;
    FUN_10000f128(0,&DAT_1007636e0,&PTR__OBJC_CLASS___OS_dispatch_queue_1007468c8);
    (extension_Dispatch)::__C::OS_dispatch_queue::get_main(pOVar9);
    local_90 = thunk_FUN_1000525c0;
    local_b0 = PTR___NSConcreteStackBlock_1006fe2c8;
    local_a8 = (void *)0x42000000;
    local_a0 = thunk_FUN_1001ac5c0;
    puStack_98 = &DAT_1007072f0;
    local_88 = pcVar4;
    pvVar13 = __Block_copy(&local_b0);
    DVar3.unknown = local_88;
    _swift_retain(pcVar4);
    _swift_release();
    DVar2.unknown = local_e0.unknown;
    Dispatch::DispatchQoS::get_unspecified(DVar3);
    local_b0 = PTR___swiftEmptyArrayStorage_1007028e8;
    puVar10 = &DAT_10075eec8;
    FUN_100002a04(&DAT_10075eec8,PTR_typeMetadataAccessor_100702c88,
                  PTR_Dispatch__Dispatch__DispatchWorkItemFlags_>Swift__SetAlgebra_100702c98);
    puVar23 = &DAT_1007636f0;
    FUN_1000025c4(&DAT_1007636f0);
    puVar8 = puVar23;
    FUN_10001a5ec();
    puVar5 = local_b8;
    lVar19 = local_c8;
    Swift::SetAlgebra::_init(local_c8,&local_b0,puVar23,puVar8,local_b8,puVar10);
    (extension_Dispatch)::__C::OS_dispatch_queue::_async((DispatchQoS)0x0,DVar2);
    __Block_release(pvVar13);
    _swift_release(pcVar4);
    (**(code **)(local_c0 + 8))(lVar19,puVar5);
    (**(code **)(local_d8 + 8))(DVar2.unknown,local_d0);
  }
  return;
}

