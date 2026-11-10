// rea decompile_all
// name: FUN_100100b10
// address: 0x100100b10
// body: available
// range: 0x100100b10-0x100100e5f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100100b10(undefined8 param_1,undefined8 param_2,long param_3,long param_4,
                  undefined8 param_5)

{
  undefined8 *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  DispatchWorkItemFlags flags;
  DispatchTime DVar5;
  long lVar6;
  undefined *puVar7;
  void *pvVar8;
  undefined *puVar9;
  DispatchWorkItem *pDVar10;
  OS_dispatch_queue *pOVar11;
  DispatchTime DVar12;
  long extraout_x8;
  undefined *puVar13;
  long extraout_x8_00;
  ulong uVar14;
  long extraout_x12;
  long lVar15;
  long lVar16;
  code *pcVar17;
  ulong uVar18;
  long lVar19;
  undefined auStack_f0 [8];
  long local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined *local_c8;
  DispatchWorkItemFlags local_c0;
  DispatchTime local_b8;
  DispatchTime local_b0;
  long local_a8;
  undefined *local_a0;
  undefined *local_98;
  undefined8 local_90;
  code *local_88;
  undefined *puStack_80;
  code *local_78;
  undefined *local_70;
  DispatchWorkItem *local_68;
  
  local_e0 = param_2;
  local_a0 = (undefined *)Dispatch::DispatchTime::typeMetadataAccessor();
  local_a8 = *(long *)(local_a0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a8 + 0x40));
  puVar13 = auStack_f0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_b8.unknown = puVar13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar13 = puVar13 + -extraout_x12;
  local_b0.unknown = puVar13;
  local_c8 = (undefined *)Dispatch::DispatchWorkItemFlags::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(local_c8 + -8) + 0x40));
  lVar19 = *(long *)(param_4 + -8);
  lVar15 = *(long *)(lVar19 + 0x40);
  local_c0.unknown = puVar13 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar16 = (long)(puVar13 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0)) -
           (lVar15 + 0xfU & 0xfffffffffffffff0);
  lVar6 = 0;
  local_d8 = param_5;
  FUN_100100898(0,param_4,param_5);
  puVar1 = (undefined8 *)(param_3 + *(int *)(lVar6 + 0x30));
  puVar2 = (undefined *)*puVar1;
  uVar3 = puVar1[1];
  puVar13 = &DAT_100766790;
  local_98 = puVar2;
  local_90 = uVar3;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue((State)(char)puVar13);
  if (local_68 != (DispatchWorkItem *)0x0) {
    Dispatch::DispatchWorkItem::cancel(local_68);
    _swift_release(local_68);
  }
  local_68 = (DispatchWorkItem *)0x0;
  local_d0 = uVar3;
  local_98 = puVar2;
  local_90 = uVar3;
  SwiftUI::State::set_wrappedValue((State *)&local_98,&local_68,puVar13);
  puVar1 = (undefined8 *)(param_3 + *(int *)(lVar6 + 0x2c));
  uVar3 = *puVar1;
  uVar4 = puVar1[1];
  local_e8 = param_3;
  (**(code **)(lVar19 + 0x10))(lVar16,local_e0,param_4);
  uVar14 = (ulong)*(byte *)(lVar19 + 0x50);
  uVar18 = uVar14 + 0x30 & (uVar14 ^ 0xffffffffffffffff);
  puVar7 = &DAT_10070ef68;
  _swift_allocObject(&DAT_10070ef68,uVar18 + lVar15,uVar14 | 7);
  *(long *)(puVar7 + 0x10) = param_4;
  *(undefined8 *)(puVar7 + 0x18) = local_d8;
  *(undefined8 *)(puVar7 + 0x20) = uVar3;
  *(undefined8 *)(puVar7 + 0x28) = uVar4;
  (**(code **)(lVar19 + 0x20))(puVar7 + uVar18,lVar16,param_4);
  local_78 = FUN_100100ffc;
  local_98 = PTR___NSConcreteStackBlock_1006fe2c8;
  local_90 = 0x42000000;
  local_88 = thunk_FUN_1001ac5c0;
  puStack_80 = &DAT_10070ef80;
  local_70 = puVar7;
  pvVar8 = __Block_copy(&local_98);
  local_68 = (DispatchWorkItem *)PTR___swiftEmptyArrayStorage_1007028e8;
  FUN_10001a5a8();
  _swift_retain(uVar4);
  puVar7 = &DAT_1007636f0;
  FUN_1000025c4(&DAT_1007636f0);
  puVar9 = puVar7;
  FUN_10001a5ec();
  flags.unknown = local_c0.unknown;
  Swift::SetAlgebra::_init(local_c0.unknown,&local_68,puVar7,puVar9,local_c8,pvVar8);
  pDVar10 = Dispatch::DispatchWorkItem::typeMetadataAccessor();
  _swift_allocObject(pDVar10,*(undefined4 *)(pDVar10 + 0x30),*(undefined2 *)(pDVar10 + 0x34));
  pDVar10 = Dispatch::DispatchWorkItem::_init(pDVar10,flags);
  _swift_release(local_70);
  pOVar11 = (OS_dispatch_queue *)0x0;
  FUN_10001a508();
  DVar12.unknown = (extension_Dispatch)::__C::OS_dispatch_queue::get_main(pOVar11);
  DVar5.unknown = local_b8.unknown;
  Dispatch::DispatchTime::now(DVar12);
  DVar12.unknown = local_b0.unknown;
  Dispatch::__infix(DVar5,*(double *)(local_e8 + *(int *)(lVar6 + 0x28)));
  puVar7 = local_a0;
  pcVar17 = *(code **)(local_a8 + 8);
  (*pcVar17)(DVar5.unknown,local_a0);
  (extension_Dispatch)::__C::OS_dispatch_queue::asyncAfter(DVar12,pDVar10);
  (*pcVar17)(DVar12.unknown,puVar7);
  local_90 = local_d0;
  local_98 = puVar2;
  local_68 = pDVar10;
  SwiftUI::State::set_wrappedValue((State *)&local_98,&local_68,puVar13);
  return;
}

