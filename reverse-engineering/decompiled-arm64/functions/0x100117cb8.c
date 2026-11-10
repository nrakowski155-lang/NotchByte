// rea decompile_all
// name: FUN_100117cb8
// address: 0x100117cb8
// body: available
// range: 0x100117cb8-0x100117e57 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100117cb8(void)

{
  DispatchWorkItemFlags DVar1;
  DispatchQoS DVar2;
  OS_dispatch_queue *pOVar3;
  DispatchQoS aBlock;
  DispatchQoS DVar4;
  undefined *puVar5;
  undefined *puVar6;
  long extraout_x8;
  long extraout_x8_00;
  long lVar7;
  DispatchWorkItemFlags qos;
  long lVar8;
  long lVar9;
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  code *local_70;
  undefined8 uStack_68;
  
  DVar1 = Dispatch::DispatchWorkItemFlags::typeMetadataAccessor();
  lVar8 = *(long *)(DVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  lVar7 = (long)&local_90 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  DVar2 = Dispatch::DispatchQoS::typeMetadataAccessor();
  lVar9 = *(long *)(DVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  qos.unknown = (undefined *)(lVar7 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  pOVar3 = (OS_dispatch_queue *)0x0;
  FUN_10001a508();
  (extension_Dispatch)::__C::OS_dispatch_queue::get_main(pOVar3);
  local_70 = FUN_10001829c;
  uStack_68 = 0;
  local_90 = PTR___NSConcreteStackBlock_1006fe2c8;
  local_88 = 0x42000000;
  local_80 = thunk_FUN_1001ac5c0;
  puStack_78 = &DAT_1007105b0;
  aBlock.unknown = __Block_copy(&local_90);
  DVar4 = Dispatch::DispatchQoS::get_unspecified(aBlock);
  local_90 = PTR___swiftEmptyArrayStorage_1007028e8;
  FUN_10001a5a8();
  puVar5 = &DAT_1007636f0;
  FUN_1000025c4(&DAT_1007636f0);
  puVar6 = puVar5;
  FUN_10001a5ec();
  Swift::SetAlgebra::_init(lVar7,&local_90,puVar5,puVar6,DVar1.unknown,DVar4.unknown);
  (extension_Dispatch)::__C::OS_dispatch_queue::_async((DispatchQoS)0x0,qos);
  __Block_release(aBlock.unknown);
  (**(code **)(lVar8 + 8))(lVar7,DVar1.unknown);
  (**(code **)(lVar9 + 8))(qos.unknown,DVar2.unknown);
  return;
}

