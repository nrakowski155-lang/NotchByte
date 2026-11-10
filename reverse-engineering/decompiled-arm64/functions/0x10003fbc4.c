// rea decompile_all
// name: FUN_10003fbc4
// address: 0x10003fbc4
// body: available
// range: 0x10003fbc4-0x1000400bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_10003fbc4(void *param_1,ulong param_2)

{
  AutoreleaseFrequency AVar1;
  Attributes AVar2;
  DispatchWorkItemFlags DVar3;
  undefined7 extraout_var;
  DispatchQoS DVar4;
  undefined7 extraout_var_00;
  void *pvVar5;
  void *aBlock;
  undefined8 uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  OS_dispatch_queue *pOVar9;
  undefined8 *puVar10;
  undefined *puVar11;
  undefined8 *puVar12;
  DispatchQoS DVar13;
  OS_dispatch_queue *pOVar14;
  undefined *puVar15;
  long lVar16;
  long extraout_x8;
  undefined1 *puVar17;
  long extraout_x8_00;
  long lVar18;
  long extraout_x8_01;
  long extraout_x8_02;
  undefined8 uVar19;
  long unaff_x20;
  long lVar20;
  long lVar21;
  DispatchQoS qos;
  long lVar22;
  long lVar23;
  String label;
  undefined1 auStack_f0 [8];
  char *local_e8;
  OS_dispatch_queue *pOStack_e0;
  long local_d8;
  undefined1 *local_d0;
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  code *local_70;
  undefined *local_68;
  undefined *local_58;
  
  DVar3 = Dispatch::DispatchWorkItemFlags::typeMetadataAccessor();
  lVar16 = *(long *)(DVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
  puVar17 = auStack_f0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  AVar1 = (extension_Dispatch)::__C::OS_dispatch_queue::AutoreleaseFrequency::typeMetadataAccessor()
  ;
  lVar23 = *(long *)(CONCAT71(extraout_var,AVar1.value) + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar23 + 0x40));
  lVar21 = (long)puVar17 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  DVar4 = Dispatch::DispatchQoS::typeMetadataAccessor();
  lVar18 = *(long *)(DVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar18 + 0x40));
  qos.unknown = (undefined *)(lVar21 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  AVar2 = Attributes::_typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(undefined8 *)(*(long *)(CONCAT71(extraout_var_00,AVar2._attributes) + -8) + 0x40));
  lVar22 = (long)qos.unknown - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  pvVar5 = __Block_copy(param_1);
  if ((param_2 & 1) == 0) {
    lVar20 = unaff_x20 + 0x10;
    _swift_unknownObjectWeakLoadStrong();
    if (lVar20 != 0) {
      FUN_10003ed94(1);
      _swift_unknownObjectRelease(lVar20);
    }
  }
  aBlock = __Block_copy(pvVar5);
  __Block_release(aBlock);
  uVar6 = 1;
  _CGEventTapCreate(1,0,0,0x4400,FUN_100040148,aBlock);
  __Block_release(pvVar5);
  *(undefined8 *)(unaff_x20 + 0x20) = uVar6;
  puVar7 = *(undefined1 **)(unaff_x20 + 0x20);
  if (puVar7 == (undefined1 *)0x0) {
    FUN_1000401c4();
    _swift_allocError(&DAT_100706298,puVar7,0,0);
    *puVar7 = 0;
    _swift_willThrow();
  }
  else {
    uVar6 = *(undefined8 *)PTR__kCFAllocatorSystemDefault_1006fe990;
    _CFMachPortCreateRunLoopSource(uVar6,puVar7,0);
    uVar19 = *(undefined8 *)(unaff_x20 + 0x28);
    *(undefined8 *)(unaff_x20 + 0x28) = uVar6;
    puVar8 = (undefined1 *)0x0;
    lVar20 = *(long *)(unaff_x20 + 0x28);
    if (lVar20 == 0) {
      FUN_1000401c4(uVar19);
      _swift_allocError(&DAT_100706298,puVar8,0,0);
      *puVar8 = 1;
      _swift_willThrow();
    }
    else {
      pOVar9 = (OS_dispatch_queue *)0x0;
      FUN_10000f128(0,&DAT_1007636e0,&PTR__OBJC_CLASS___OS_dispatch_queue_1007468c8);
      local_e8 = "ur application sandboxed?";
      local_90 = PTR___swiftEmptyArrayStorage_1007028e8;
      puVar10 = &DAT_100760410;
      pOStack_e0 = pOVar9;
      FUN_100002a04(&DAT_100760410,PTR__typeMetadataAccessor_100702d20,
                    PTR__Dispatch__Attributes_>Swift__SetAlgebra_100702d30);
      puVar11 = &DAT_100760418;
      local_d8 = lVar20;
      FUN_1000025c4(&DAT_100760418);
      puVar12 = &DAT_100760420;
      local_d0 = puVar7;
      FUN_100040274(&DAT_100760420,&DAT_100760418);
      DVar13.unknown = (undefined *)&local_90;
      Swift::SetAlgebra::_init
                (lVar22,DVar13.unknown,puVar11,puVar12,CONCAT71(extraout_var_00,AVar2._attributes),
                 puVar10);
      Dispatch::DispatchQoS::get_unspecified(DVar13);
      (**(code **)(lVar23 + 0x68))
                (lVar21,*(undefined4 *)
                         PTR___enum_case_for__extension_in_Dispatch____C_OS_dispatch_queue_AutoreleaseFrequency_inherit__extension_in_Dispatch____C_OS_dispatch_queue_AutoreleaseFrequency_Type___>__extension_in_Dispatch____C_OS_dispatch_queue_AutoreleaseFrequency_100702d50
                 ,CONCAT71(extraout_var,AVar1.value));
      label.bridgeObject = (void *)((ulong)local_e8 | 0x8000000000000000);
      label.str = (char *)0xd000000000000013;
      pOVar14 = (extension_Dispatch)::__C::OS_dispatch_queue::___allocating_init
                          (pOStack_e0,label,qos,(Attributes)(char)lVar22,
                           (AutoreleaseFrequency)(__int8)lVar21);
      *(OS_dispatch_queue **)(unaff_x20 + 0x38) = pOVar14;
      puVar11 = &DAT_1007061b0;
      _swift_allocObject(&DAT_1007061b0,0x18,7);
      _swift_weakInit(puVar11 + 0x10);
      puVar15 = &DAT_1007061d8;
      _swift_allocObject(&DAT_1007061d8,0x20,7);
      *(undefined **)(puVar15 + 0x10) = puVar11;
      *(long *)(puVar15 + 0x18) = local_d8;
      local_70 = FUN_100040254;
      local_90 = PTR___NSConcreteStackBlock_1006fe2c8;
      local_88 = 0x42000000;
      local_80 = thunk_FUN_1001ac5c0;
      puStack_78 = &DAT_1007061f0;
      local_68 = puVar15;
      pvVar5 = __Block_copy(&local_90);
      DVar13.unknown = puVar11;
      _swift_retain();
      Dispatch::DispatchQoS::get_unspecified(DVar13);
      local_58 = PTR___swiftEmptyArrayStorage_1007028e8;
      puVar10 = &DAT_10075eec8;
      FUN_100002a04(&DAT_10075eec8,PTR_typeMetadataAccessor_100702c88,
                    PTR_Dispatch__Dispatch__DispatchWorkItemFlags_>Swift__SetAlgebra_100702c98);
      puVar15 = &DAT_1007636f0;
      FUN_1000025c4(&DAT_1007636f0);
      puVar12 = &DAT_10075eed0;
      FUN_100040274(&DAT_10075eed0,&DAT_1007636f0);
      Swift::SetAlgebra::_init(puVar17,&local_58,puVar15,puVar12,DVar3.unknown,puVar10);
      (extension_Dispatch)::__C::OS_dispatch_queue::_async
                ((DispatchQoS)0x0,(DispatchWorkItemFlags)qos.unknown);
      __Block_release(pvVar5);
      (**(code **)(lVar16 + 8))(puVar17,DVar3.unknown);
      (**(code **)(lVar18 + 8))(qos.unknown,DVar4.unknown);
      puVar15 = local_68;
      _swift_release(puVar11);
      _swift_release(puVar15);
    }
  }
  return;
}

