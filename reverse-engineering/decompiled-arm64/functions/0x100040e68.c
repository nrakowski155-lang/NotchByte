// rea decompile_all
// name: FUN_100040e68
// address: 0x100040e68
// body: available
// range: 0x100040e68-0x100041257 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100040e68(char *param_1,void *param_2,code *param_3,undefined *param_4)

{
  undefined *puVar1;
  DispatchQoS DVar2;
  DispatchWorkItemFlags DVar3;
  QoSClass QVar4;
  __int32 fileDescriptor;
  FileSystemEvent FVar5;
  undefined7 extraout_var;
  OS_dispatch_queue *pOVar6;
  ContiguousArray<__int8> CVar7;
  undefined4 extraout_var_00;
  FileSystemEvent FVar9;
  undefined8 uVar10;
  void *pvVar11;
  DispatchQoS DVar12;
  long extraout_x8;
  long extraout_x8_00;
  undefined *puVar13;
  long extraout_x8_01;
  long extraout_x8_02;
  undefined *unaff_x20;
  long lVar14;
  long lVar15;
  long lVar16;
  code *pcVar17;
  code *pcVar18;
  long lVar19;
  FileSystemEvent eventMask;
  String SVar20;
  code *local_e0;
  long local_d8;
  long local_d0;
  undefined *local_c8;
  DispatchQoS local_c0;
  undefined *local_b8;
  DispatchWorkItemFlags local_b0;
  undefined *local_a8;
  undefined *local_a0;
  undefined8 local_98;
  code *local_90;
  undefined *puStack_88;
  code *local_80;
  undefined8 uVar8;
  
  local_e0 = param_3;
  local_a8 = param_4;
  local_c8 = (undefined *)Dispatch::DispatchWorkItemFlags::typeMetadataAccessor();
  local_d0 = *(long *)(local_c8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_d0 + 0x40));
  puVar13 = (undefined *)((long)&local_e0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  local_b0.unknown = puVar13;
  local_b8 = (undefined *)Dispatch::DispatchQoS::typeMetadataAccessor();
  local_d8 = *(long *)(local_b8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_d8 + 0x40));
  puVar13 = puVar13 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_c0.unknown = puVar13;
  FVar5 = FileSystemEvent::_typeMetadataAccessor();
  lVar16 = *(long *)(FVar5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
  eventMask.unknown = puVar13 + -(extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  QVar4 = Dispatch::DispatchQoS::QoSClass::typeMetadataAccessor();
  lVar14 = CONCAT71(extraout_var,QVar4.value);
  lVar19 = *(long *)(lVar14 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar19 + 0x40));
  lVar15 = (long)eventMask.unknown - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  *(undefined8 *)(unaff_x20 + 0x10) = 0;
  *(undefined4 *)(unaff_x20 + 0x18) = 0xffffffff;
  FUN_10000f128(0,&DAT_1007636e0,&PTR__OBJC_CLASS___OS_dispatch_queue_1007468c8);
  (**(code **)(lVar19 + 0x68))
            (lVar15,*(undefined4 *)
                     PTR___enum_case_for_Dispatch_DispatchQoS_QoSClass_default_Dispatch_DispatchQoS_QoSClass_Type___>_Dispatch_DispatchQoS_QoSClass_100702ca8
             ,lVar14);
  pOVar6 = (extension_Dispatch)::__C::OS_dispatch_queue::global((QoSClass)(__int8)lVar15);
  (**(code **)(lVar19 + 8))(lVar15,lVar14);
  *(OS_dispatch_queue **)(unaff_x20 + 0x20) = pOVar6;
  SVar20.bridgeObject = param_2;
  SVar20.str = param_1;
  CVar7 = Swift::String::get_utf8CString(SVar20);
  _swift_bridgeObjectRelease(param_2);
  fileDescriptor = Darwin::open((UnsafePointer<__int8>)(CVar7.unknown + 0x20),0x8000);
  uVar8 = CONCAT44(extraout_var_00,fileDescriptor);
  _swift_release(CVar7.unknown);
  *(__int32 *)(unaff_x20 + 0x18) = fileDescriptor;
  puVar13 = local_a8;
  if (fileDescriptor != -1) {
    FVar9.unknown = (undefined *)0x0;
    FUN_10000f128(0,&DAT_100760580,&PTR__OBJC_CLASS___OS_dispatch_source_100746970);
    FileSystemEvent::_get_write(FVar9);
    (extension_Dispatch)::__C::OS_dispatch_source::_makeFileSystemObjectSource
              (fileDescriptor,eventMask);
    (**(code **)(lVar16 + 8))(eventMask.unknown,FVar5.unknown);
    uVar10 = *(undefined8 *)(unaff_x20 + 0x10);
    *(undefined8 *)(unaff_x20 + 0x10) = uVar8;
    _swift_unknownObjectRelease(uVar10);
    puVar13 = local_a8;
    puVar1 = local_c8;
    lVar14 = *(long *)(unaff_x20 + 0x10);
    if (lVar14 != 0) {
      lVar15 = lVar14;
      _swift_getObjectType(lVar14);
      local_80 = local_e0;
      local_a0 = PTR___NSConcreteStackBlock_1006fe2c8;
      local_98 = 0x42000000;
      local_90 = thunk_FUN_1001ac5c0;
      puStack_88 = &DAT_1007063e0;
      pvVar11 = __Block_copy(&local_a0);
      _swift_unknownObjectRetain(lVar14);
      DVar12.unknown = puVar13;
      _swift_retain();
      DVar2.unknown = local_c0.unknown;
      Dispatch::DispatchQoS::get_unspecified(DVar12);
      DVar3.unknown = local_b0.unknown;
      FUN_100041260(local_b0.unknown,lVar15);
      (extension_Dispatch)::__C::OS_dispatch_source::_setEventHandler(DVar2,DVar3);
      __Block_release(pvVar11);
      _swift_unknownObjectRelease(lVar14);
      pcVar17 = *(code **)(local_d0 + 8);
      (*pcVar17)(DVar3.unknown,puVar1);
      pcVar18 = *(code **)(local_d8 + 8);
      (*pcVar18)(DVar2.unknown,local_b8);
      _swift_release(puVar13);
      lVar14 = *(long *)(unaff_x20 + 0x10);
      if (lVar14 != 0) {
        lVar15 = lVar14;
        _swift_getObjectType(lVar14);
        local_80 = FUN_100041394;
        local_a0 = PTR___NSConcreteStackBlock_1006fe2c8;
        local_98 = 0x42000000;
        local_90 = thunk_FUN_1001ac5c0;
        puStack_88 = &DAT_100706408;
        pvVar11 = __Block_copy(&local_a0);
        _swift_unknownObjectRetain(lVar14);
        DVar12.unknown = unaff_x20;
        _swift_retain();
        DVar2.unknown = local_c0.unknown;
        Dispatch::DispatchQoS::get_unspecified(DVar12);
        DVar3.unknown = local_b0.unknown;
        FUN_100041260(local_b0.unknown,lVar15);
        (extension_Dispatch)::__C::OS_dispatch_source::_setCancelHandler(DVar2,DVar3);
        __Block_release(pvVar11);
        _swift_release(puVar13);
        _swift_unknownObjectRelease(lVar14);
        (*pcVar17)(DVar3.unknown,puVar1);
        (*pcVar18)(DVar2.unknown,local_b8);
        puVar13 = unaff_x20;
      }
    }
  }
  _swift_release(puVar13);
  return;
}

