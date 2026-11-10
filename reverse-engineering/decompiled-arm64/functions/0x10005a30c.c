// rea decompile_all
// name: FUN_10005a30c
// address: 0x10005a30c
// body: available
// range: 0x10005a30c-0x10005a5cf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10005a30c(undefined8 *param_1)

{
  undefined *puVar1;
  State SVar2;
  DispatchWorkItemFlags DVar3;
  DispatchQoS DVar4;
  OS_dispatch_queue *pOVar5;
  undefined *puVar6;
  void *aBlock;
  DispatchQoS DVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long extraout_x8;
  long extraout_x8_00;
  undefined8 uVar10;
  undefined1 *puVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined1 auStack_b0 [8];
  long local_a8;
  undefined *local_a0;
  undefined8 uStack_98;
  code *local_90;
  undefined *puStack_88;
  code *local_80;
  undefined *local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  DVar3 = Dispatch::DispatchWorkItemFlags::typeMetadataAccessor();
  puVar1 = PTR_typeMetadataAccessor_100702c88;
  local_a8 = *(long *)(DVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a8 + 0x40));
  puVar11 = auStack_b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  DVar4 = Dispatch::DispatchQoS::typeMetadataAccessor();
  lVar12 = *(long *)(DVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  uVar10 = param_1[0xd];
  uVar13 = uVar10;
  _swift_retain(uVar10);
  FUN_100187fb0();
  _swift_release(uVar10);
  uStack_98 = param_1[3];
  local_a0 = (undefined *)param_1[2];
  local_90 = (code *)param_1[4];
  SVar2.unfulfilled = 0xd8;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue(SVar2);
  FUN_10013989c(local_70,uStack_68);
  _swift_release(uVar13);
  _swift_bridgeObjectRelease(uStack_68);
  pOVar5 = (OS_dispatch_queue *)0x0;
  FUN_10000f128(0,&DAT_1007636e0,&PTR__OBJC_CLASS___OS_dispatch_queue_1007468c8);
  (extension_Dispatch)::__C::OS_dispatch_queue::get_main(pOVar5);
  puVar6 = &DAT_1007079d8;
  _swift_allocObject(&DAT_1007079d8,0xe1,7);
  uVar13 = param_1[0x14];
  uVar14 = param_1[0x17];
  uVar10 = param_1[0x16];
  *(undefined8 *)(puVar6 + 0xb8) = param_1[0x15];
  *(undefined8 *)(puVar6 + 0xb0) = uVar13;
  *(undefined8 *)(puVar6 + 200) = uVar14;
  *(undefined8 *)(puVar6 + 0xc0) = uVar10;
  uVar13 = param_1[0x18];
  *(undefined8 *)(puVar6 + 0xd8) = param_1[0x19];
  *(undefined8 *)(puVar6 + 0xd0) = uVar13;
  puVar6[0xe0] = *(undefined1 *)(param_1 + 0x1a);
  uVar13 = param_1[0xc];
  uVar14 = param_1[0xf];
  uVar10 = param_1[0xe];
  *(undefined8 *)(puVar6 + 0x78) = param_1[0xd];
  *(undefined8 *)(puVar6 + 0x70) = uVar13;
  *(undefined8 *)(puVar6 + 0x88) = uVar14;
  *(undefined8 *)(puVar6 + 0x80) = uVar10;
  uVar13 = param_1[0x10];
  uVar14 = param_1[0x13];
  uVar10 = param_1[0x12];
  *(undefined8 *)(puVar6 + 0x98) = param_1[0x11];
  *(undefined8 *)(puVar6 + 0x90) = uVar13;
  *(undefined8 *)(puVar6 + 0xa8) = uVar14;
  *(undefined8 *)(puVar6 + 0xa0) = uVar10;
  uVar13 = param_1[4];
  uVar14 = param_1[7];
  uVar10 = param_1[6];
  *(undefined8 *)(puVar6 + 0x38) = param_1[5];
  *(undefined8 *)(puVar6 + 0x30) = uVar13;
  *(undefined8 *)(puVar6 + 0x48) = uVar14;
  *(undefined8 *)(puVar6 + 0x40) = uVar10;
  uVar13 = param_1[8];
  uVar14 = param_1[0xb];
  uVar10 = param_1[10];
  *(undefined8 *)(puVar6 + 0x58) = param_1[9];
  *(undefined8 *)(puVar6 + 0x50) = uVar13;
  *(undefined8 *)(puVar6 + 0x68) = uVar14;
  *(undefined8 *)(puVar6 + 0x60) = uVar10;
  uVar13 = *param_1;
  uVar14 = param_1[3];
  uVar10 = param_1[2];
  *(undefined8 *)(puVar6 + 0x18) = param_1[1];
  *(undefined8 *)(puVar6 + 0x10) = uVar13;
  *(undefined8 *)(puVar6 + 0x28) = uVar14;
  *(undefined8 *)(puVar6 + 0x20) = uVar10;
  local_80 = FUN_10005bbbc;
  local_a0 = PTR___NSConcreteStackBlock_1006fe2c8;
  uStack_98 = 0x42000000;
  local_90 = thunk_FUN_1001ac5c0;
  puStack_88 = &DAT_1007079f0;
  local_78 = puVar6;
  aBlock = __Block_copy(&local_a0);
  DVar7.unknown = local_78;
  FUN_10005b6d0(param_1);
  _swift_release();
  Dispatch::DispatchQoS::get_unspecified(DVar7);
  local_a0 = PTR___swiftEmptyArrayStorage_1007028e8;
  puVar8 = &DAT_10075eec8;
  FUN_100002a04(&DAT_10075eec8,puVar1,
                PTR_Dispatch__Dispatch__DispatchWorkItemFlags_>Swift__SetAlgebra_100702c98);
  puVar6 = &DAT_1007636f0;
  FUN_1000025c4(&DAT_1007636f0);
  puVar9 = &DAT_10075eed0;
  FUN_100009b40(&DAT_10075eed0,&DAT_1007636f0,
                PTR_Swift__Swift__Array<undefined>_>Swift__Sequence_100701718);
  Swift::SetAlgebra::_init(puVar11,&local_a0,puVar6,puVar9,DVar3.unknown,puVar8);
  (extension_Dispatch)::__C::OS_dispatch_queue::_async
            ((DispatchQoS)0x0,
             (DispatchWorkItemFlags)(puVar11 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0)));
  __Block_release(aBlock);
  (**(code **)(local_a8 + 8))(puVar11,DVar3.unknown);
  (**(code **)(lVar12 + 8))(puVar11 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0),DVar4.unknown);
  return;
}

