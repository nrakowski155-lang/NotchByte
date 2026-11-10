// rea decompile_all
// name: FUN_100148888
// address: 0x100148888
// body: available
// range: 0x100148888-0x100148bd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100148888(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  DispatchWorkItemFlags DVar2;
  DispatchTime DVar3;
  undefined *puVar4;
  OS_dispatch_queue *pOVar5;
  DispatchTime DVar6;
  void *aBlock;
  DispatchQoS DVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x12;
  void *unaff_x20;
  DispatchWorkItemFlags flags;
  long lVar10;
  DispatchQoS qos;
  DispatchTime deadline;
  DispatchTime DVar11;
  undefined8 auStack_f0 [2];
  undefined8 local_e0;
  undefined8 uStack_d8;
  code *local_d0;
  long local_c8;
  undefined *puStack_c0;
  long local_b8;
  undefined *local_b0;
  undefined8 uStack_a8;
  code *local_a0;
  undefined *puStack_98;
  code *local_90;
  undefined *local_88;
  byte local_71;
  undefined *local_70;
  undefined8 uStack_68;
  
  local_e0 = param_2;
  uStack_d8 = param_3;
  local_d0 = (code *)param_1;
  DVar2 = Dispatch::DispatchWorkItemFlags::typeMetadataAccessor();
  local_b8 = *(long *)(DVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_b8 + 0x40));
  flags.unknown = (undefined *)((long)&local_e0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  puStack_c0 = (undefined *)Dispatch::DispatchQoS::typeMetadataAccessor();
  local_c8 = *(long *)(puStack_c0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_c8 + 0x40));
  qos.unknown = flags.unknown + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  DVar3 = Dispatch::DispatchTime::typeMetadataAccessor();
  lVar10 = *(long *)(DVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  DVar11.unknown = qos.unknown + -(extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  deadline.unknown = DVar11.unknown + -extraout_x12;
  uStack_68 = *(undefined8 *)((long)unaff_x20 + 0x168);
  local_70 = *(undefined **)((long)unaff_x20 + 0x160);
  uStack_a8 = *(undefined8 *)((long)unaff_x20 + 0x168);
  local_b0 = *(undefined **)((long)unaff_x20 + 0x160);
  puVar4 = &DAT_10075e518;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue((State)(char)puVar4);
  if ((local_71 & 1) == 0) {
    uStack_a8 = uStack_68;
    local_b0 = local_70;
    local_71 = 1;
    SwiftUI::State::set_wrappedValue((State *)&local_b0,&local_71,puVar4);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    uVar1 = uStack_d8;
    *(undefined8 *)(deadline.unknown + -0x10) = local_e0;
    *(undefined8 *)(deadline.unknown + -8) = uVar1;
    SwiftUI::_withAnimation();
    pOVar5 = (OS_dispatch_queue *)0x0;
    FUN_10001a508();
    DVar6.unknown = (extension_Dispatch)::__C::OS_dispatch_queue::get_main(pOVar5);
    Dispatch::DispatchTime::now(DVar6);
    Dispatch::__infix(DVar11,0.001);
    local_d0 = *(code **)(lVar10 + 8);
    (*local_d0)(DVar11.unknown,DVar3.unknown);
    puVar4 = &DAT_100712af0;
    _swift_allocObject(&DAT_100712af0,0x180,7);
    _memcpy(puVar4 + 0x10,unaff_x20,0x170);
    local_90 = FUN_10014a944;
    local_b0 = PTR___NSConcreteStackBlock_1006fe2c8;
    uStack_a8 = 0x42000000;
    local_a0 = thunk_FUN_1001ac5c0;
    puStack_98 = &DAT_100712b08;
    local_88 = puVar4;
    aBlock = __Block_copy(&local_b0);
    DVar7.unknown = local_88;
    FUN_100116598();
    _swift_release();
    Dispatch::DispatchQoS::get_unspecified(DVar7);
    local_b0 = PTR___swiftEmptyArrayStorage_1007028e8;
    puVar8 = &DAT_10075eec8;
    FUN_100002a04(&DAT_10075eec8,PTR_typeMetadataAccessor_100702c88,
                  PTR_Dispatch__Dispatch__DispatchWorkItemFlags_>Swift__SetAlgebra_100702c98);
    puVar4 = &DAT_1007636f0;
    FUN_1000025c4(&DAT_1007636f0);
    puVar9 = &DAT_10075eed0;
    FUN_100009b40(&DAT_10075eed0,&DAT_1007636f0,
                  PTR_Swift__Swift__Array<undefined>_>Swift__Sequence_100701718);
    Swift::SetAlgebra::_init(flags.unknown,&local_b0,puVar4,puVar9,DVar2.unknown,puVar8);
    (extension_Dispatch)::__C::OS_dispatch_queue::_asyncAfter(deadline,qos,flags);
    __Block_release(aBlock);
    (**(code **)(local_b8 + 8))(flags.unknown,DVar2.unknown);
    (**(code **)(local_c8 + 8))(qos.unknown,puStack_c0);
    (*local_d0)(deadline.unknown,DVar3.unknown);
  }
  return;
}

