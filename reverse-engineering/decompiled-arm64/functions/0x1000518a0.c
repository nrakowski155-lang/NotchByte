// rea decompile_all
// name: FUN_1000518a0
// address: 0x1000518a0
// body: available
// range: 0x1000518a0-0x100051b0f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1000518a0(undefined8 *param_1)

{
  undefined *puVar1;
  DispatchWorkItemFlags DVar2;
  DispatchQoS DVar3;
  OS_dispatch_queue *pOVar4;
  undefined *puVar5;
  undefined *puVar6;
  void *aBlock;
  DispatchQoS DVar7;
  undefined8 *puVar8;
  long extraout_x8;
  long extraout_x8_00;
  undefined1 *puVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined1 auStack_a0 [8];
  long local_98;
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  code *local_70;
  undefined *local_68;
  
  DVar2 = Dispatch::DispatchWorkItemFlags::typeMetadataAccessor();
  puVar1 = PTR_typeMetadataAccessor_100702c88;
  local_98 = *(long *)(DVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_98 + 0x40));
  puVar9 = auStack_a0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  DVar3 = Dispatch::DispatchQoS::typeMetadataAccessor();
  lVar10 = *(long *)(DVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  pOVar4 = (OS_dispatch_queue *)0x0;
  FUN_10000f128(0,&DAT_1007636e0,&PTR__OBJC_CLASS___OS_dispatch_queue_1007468c8);
  (extension_Dispatch)::__C::OS_dispatch_queue::get_main(pOVar4);
  puVar5 = &DAT_100707260;
  _swift_allocObject(&DAT_100707260,0x18,7);
  _swift_weakInit(puVar5 + 0x10);
  puVar6 = &DAT_100707418;
  _swift_allocObject(&DAT_100707418,0xb9,7);
  uVar13 = param_1[0xd];
  uVar12 = param_1[0xc];
  uVar11 = param_1[0xe];
  *(undefined8 *)(puVar6 + 0x90) = param_1[0xf];
  *(undefined8 *)(puVar6 + 0x88) = uVar11;
  uVar11 = param_1[0x10];
  uVar15 = param_1[0x13];
  uVar14 = param_1[0x12];
  *(undefined8 *)(puVar6 + 0xa0) = param_1[0x11];
  *(undefined8 *)(puVar6 + 0x98) = uVar11;
  *(undefined8 *)(puVar6 + 0xb0) = uVar15;
  *(undefined8 *)(puVar6 + 0xa8) = uVar14;
  uVar15 = param_1[5];
  uVar14 = param_1[4];
  uVar11 = param_1[6];
  *(undefined8 *)(puVar6 + 0x50) = param_1[7];
  *(undefined8 *)(puVar6 + 0x48) = uVar11;
  uVar11 = param_1[8];
  uVar17 = param_1[0xb];
  uVar16 = param_1[10];
  *(undefined8 *)(puVar6 + 0x60) = param_1[9];
  *(undefined8 *)(puVar6 + 0x58) = uVar11;
  *(undefined8 *)(puVar6 + 0x70) = uVar17;
  *(undefined8 *)(puVar6 + 0x68) = uVar16;
  *(undefined8 *)(puVar6 + 0x80) = uVar13;
  *(undefined8 *)(puVar6 + 0x78) = uVar12;
  uVar11 = *param_1;
  uVar13 = param_1[3];
  uVar12 = param_1[2];
  *(undefined8 *)(puVar6 + 0x20) = param_1[1];
  *(undefined8 *)(puVar6 + 0x18) = uVar11;
  *(undefined8 *)(puVar6 + 0x30) = uVar13;
  *(undefined8 *)(puVar6 + 0x28) = uVar12;
  *(undefined **)(puVar6 + 0x10) = puVar5;
  puVar6[0xb8] = *(undefined1 *)(param_1 + 0x14);
  *(undefined8 *)(puVar6 + 0x40) = uVar15;
  *(undefined8 *)(puVar6 + 0x38) = uVar14;
  local_70 = FUN_100055eb4;
  local_90 = PTR___NSConcreteStackBlock_1006fe2c8;
  local_88 = 0x42000000;
  local_80 = thunk_FUN_1001ac5c0;
  puStack_78 = &DAT_100707430;
  local_68 = puVar6;
  aBlock = __Block_copy(&local_90);
  DVar7.unknown = local_68;
  FUN_100055ec0(param_1);
  _swift_release();
  Dispatch::DispatchQoS::get_unspecified(DVar7);
  local_90 = PTR___swiftEmptyArrayStorage_1007028e8;
  puVar8 = &DAT_10075eec8;
  FUN_100002a04(&DAT_10075eec8,puVar1,
                PTR_Dispatch__Dispatch__DispatchWorkItemFlags_>Swift__SetAlgebra_100702c98);
  puVar5 = &DAT_1007636f0;
  FUN_1000025c4(&DAT_1007636f0);
  puVar6 = puVar5;
  FUN_10001a5ec();
  Swift::SetAlgebra::_init(puVar9,&local_90,puVar5,puVar6,DVar2.unknown,puVar8);
  (extension_Dispatch)::__C::OS_dispatch_queue::_async
            ((DispatchQoS)0x0,
             (DispatchWorkItemFlags)(puVar9 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0)));
  __Block_release(aBlock);
  (**(code **)(local_98 + 8))(puVar9,DVar2.unknown);
  (**(code **)(lVar10 + 8))(puVar9 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0),DVar3.unknown);
  return;
}

