// rea decompile_all
// name: FUN_10019e8a0
// address: 0x10019e8a0
// body: available
// range: 0x10019e8a0-0x10019ed8f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10019e8a0(void)

{
  code *pcVar1;
  undefined *puVar2;
  DispatchWorkItemFlags DVar3;
  DispatchQoS DVar4;
  undefined *puVar5;
  Animation AVar6;
  Animation AVar7;
  OS_dispatch_queue *pOVar8;
  void *pvVar9;
  undefined8 *puVar10;
  DispatchTime DVar11;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x12;
  undefined8 *unaff_x20;
  DispatchWorkItemFlags flags;
  DispatchQoS qos;
  long lVar12;
  DispatchTime deadline;
  DispatchTime DVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  long alStack_130 [2];
  undefined8 *local_120;
  undefined *local_118;
  undefined *local_110;
  undefined *local_108;
  code *local_100;
  OS_dispatch_queue *local_f8;
  undefined *local_f0;
  code *local_e8;
  code *local_e0;
  undefined *local_d8;
  undefined *local_d0;
  undefined8 uStack_c8;
  code *local_c0;
  undefined *puStack_b8;
  code *local_b0;
  undefined *local_a8;
  byte local_91;
  undefined *local_90;
  undefined8 uStack_88;
  
  DVar3 = Dispatch::DispatchWorkItemFlags::typeMetadataAccessor();
  local_e0 = *(code **)(DVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)((long)local_e0 + 0x40));
  flags.unknown = (undefined *)((long)&local_120 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  DVar4 = Dispatch::DispatchQoS::typeMetadataAccessor();
  local_e8 = *(code **)(DVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)((long)local_e8 + 0x40));
  qos.unknown = flags.unknown + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_d8 = (undefined *)Dispatch::DispatchTime::typeMetadataAccessor();
  lVar12 = *(long *)(local_d8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  DVar13.unknown = qos.unknown + -(extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  deadline.unknown = DVar13.unknown + -extraout_x12;
  uStack_88 = unaff_x20[1];
  local_90 = (undefined *)*unaff_x20;
  uStack_c8 = unaff_x20[1];
  local_d0 = (undefined *)*unaff_x20;
  puVar5 = &DAT_10075e518;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue((State)(char)puVar5);
  if ((local_91 & 1) == 0) {
    uStack_c8 = uStack_88;
    local_d0 = local_90;
    local_91 = 1;
    AVar6.unknown = &local_91;
    SwiftUI::State::set_wrappedValue((State *)&local_d0,AVar6.unknown,puVar5);
    AVar6 = SwiftUI::Animation::easeInOut(0.1,AVar6);
    AVar7 = SwiftUI::Animation::repeatCount(6,true,AVar6);
    local_f0 = DVar4.unknown;
    _swift_release(AVar6.unknown);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    *(undefined8 **)(deadline.unknown + -0x10) = unaff_x20;
    SwiftUI::_withAnimation();
    _swift_release(AVar7.unknown);
    pOVar8 = (OS_dispatch_queue *)0x0;
    FUN_10001a508();
    local_f8 = pOVar8;
    local_108 = (extension_Dispatch)::__C::OS_dispatch_queue::get_main(pOVar8);
    Dispatch::DispatchTime::now((DispatchTime)local_108);
    Dispatch::__infix(DVar13,0.6000000000000001);
    local_100 = *(code **)(lVar12 + 8);
    (*local_100)(DVar13.unknown,local_d8);
    puVar5 = &DAT_100715de0;
    _swift_allocObject(&DAT_100715de0,0x61,7);
    uVar16 = unaff_x20[1];
    uVar15 = *unaff_x20;
    uVar14 = unaff_x20[2];
    *(undefined8 *)(puVar5 + 0x30) = unaff_x20[3];
    *(undefined8 *)(puVar5 + 0x28) = uVar14;
    uVar14 = unaff_x20[4];
    uVar18 = unaff_x20[7];
    uVar17 = unaff_x20[6];
    *(undefined8 *)(puVar5 + 0x40) = unaff_x20[5];
    *(undefined8 *)(puVar5 + 0x38) = uVar14;
    *(undefined8 *)(puVar5 + 0x50) = uVar18;
    *(undefined8 *)(puVar5 + 0x48) = uVar17;
    uVar14 = *(undefined8 *)((long)unaff_x20 + 0x39);
    *(undefined8 *)(puVar5 + 0x59) = *(undefined8 *)((long)unaff_x20 + 0x41);
    *(undefined8 *)(puVar5 + 0x51) = uVar14;
    *(undefined8 *)(puVar5 + 0x10) = 0x3fb999999999999a;
    *(undefined8 *)(puVar5 + 0x20) = uVar16;
    *(undefined8 *)(puVar5 + 0x18) = uVar15;
    local_b0 = FUN_1001a0280;
    local_d0 = PTR___NSConcreteStackBlock_1006fe2c8;
    uStack_c8 = 0x42000000;
    local_c0 = thunk_FUN_1001ac5c0;
    puStack_b8 = &DAT_100715df8;
    local_a8 = puVar5;
    pvVar9 = __Block_copy(&local_d0);
    DVar4.unknown = local_a8;
    FUN_10019fe8c();
    _swift_release();
    DVar4 = Dispatch::DispatchQoS::get_unspecified(DVar4);
    local_d0 = PTR___swiftEmptyArrayStorage_1007028e8;
    FUN_10001a5a8();
    puVar5 = &DAT_1007636f0;
    local_110 = DVar4.unknown;
    FUN_1000025c4();
    puVar10 = &DAT_10075eed0;
    local_118 = puVar5;
    FUN_100009b40(&DAT_10075eed0,&DAT_1007636f0,
                  PTR_Swift__Swift__Array<undefined>_>Swift__Sequence_100701718);
    local_120 = puVar10;
    Swift::SetAlgebra::_init(flags.unknown,&local_d0,puVar5,puVar10,DVar3.unknown,DVar4.unknown);
    (extension_Dispatch)::__C::OS_dispatch_queue::_asyncAfter(deadline,qos,flags);
    __Block_release(pvVar9);
    local_e0 = *(code **)((long)local_e0 + 8);
    (*local_e0)(flags.unknown,DVar3.unknown);
    local_e8 = *(code **)((long)local_e8 + 8);
    (*local_e8)(qos.unknown,local_f0);
    puVar2 = local_d8;
    pcVar1 = local_100;
    DVar11.unknown = deadline.unknown;
    (*local_100)(deadline.unknown,local_d8);
    DVar11.unknown = (extension_Dispatch)::__C::OS_dispatch_queue::get_main(DVar11.unknown);
    Dispatch::DispatchTime::now(DVar11);
    Dispatch::__infix(DVar13,0.1);
    (*pcVar1)(DVar13.unknown,puVar2);
    puVar5 = &DAT_100715e30;
    _swift_allocObject(&DAT_100715e30,0x59,7);
    uVar14 = unaff_x20[4];
    uVar16 = unaff_x20[7];
    uVar15 = unaff_x20[6];
    *(undefined8 *)(puVar5 + 0x38) = unaff_x20[5];
    *(undefined8 *)(puVar5 + 0x30) = uVar14;
    *(undefined8 *)(puVar5 + 0x48) = uVar16;
    *(undefined8 *)(puVar5 + 0x40) = uVar15;
    uVar14 = *(undefined8 *)((long)unaff_x20 + 0x39);
    *(undefined8 *)(puVar5 + 0x51) = *(undefined8 *)((long)unaff_x20 + 0x41);
    *(undefined8 *)(puVar5 + 0x49) = uVar14;
    uVar16 = *unaff_x20;
    uVar15 = unaff_x20[3];
    uVar14 = unaff_x20[2];
    *(undefined8 *)(puVar5 + 0x18) = unaff_x20[1];
    *(undefined8 *)(puVar5 + 0x10) = uVar16;
    *(undefined8 *)(puVar5 + 0x28) = uVar15;
    *(undefined8 *)(puVar5 + 0x20) = uVar14;
    local_b0 = FUN_1001a02d0;
    local_d0 = PTR___NSConcreteStackBlock_1006fe2c8;
    uStack_c8 = 0x42000000;
    local_c0 = thunk_FUN_1001ac5c0;
    puStack_b8 = &DAT_100715e48;
    local_a8 = puVar5;
    pvVar9 = __Block_copy(&local_d0);
    DVar4.unknown = local_a8;
    FUN_10019fe8c();
    _swift_release();
    Dispatch::DispatchQoS::get_unspecified(DVar4);
    local_d0 = PTR___swiftEmptyArrayStorage_1007028e8;
    Swift::SetAlgebra::_init(flags.unknown,&local_d0,local_118,local_120,DVar3.unknown,local_110);
    (extension_Dispatch)::__C::OS_dispatch_queue::_asyncAfter(deadline,qos,flags);
    __Block_release(pvVar9);
    (*local_e0)(flags.unknown,DVar3.unknown);
    (*local_e8)(qos.unknown,local_f0);
    (*pcVar1)(deadline.unknown,puVar2);
  }
  return;
}

