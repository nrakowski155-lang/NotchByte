// rea decompile_all
// name: FUN_1000b2734
// address: 0x1000b2734
// body: available
// range: 0x1000b2734-0x1000b2943 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_1000b2734(double param_1,undefined *param_2)

{
  DispatchWorkItemFlags DVar1;
  DispatchQoS DVar2;
  undefined *puVar3;
  OS_dispatch_queue *pOVar4;
  void *aBlock;
  DispatchQoS DVar5;
  undefined *puVar6;
  long extraout_x8;
  long extraout_x8_00;
  undefined1 *puVar7;
  long lVar8;
  long lVar9;
  undefined1 auStack_a0 [8];
  OS_dispatch_queue *local_98;
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  code *local_70;
  undefined *local_68;
  
  DVar1 = Dispatch::DispatchWorkItemFlags::typeMetadataAccessor();
  lVar9 = *(long *)(DVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  puVar7 = auStack_a0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  DVar2 = Dispatch::DispatchQoS::typeMetadataAccessor();
  lVar8 = *(long *)(DVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  if (param_2 == (undefined *)0x0) {
    return 0xffffe5fc;
  }
  _swift_retain(param_2);
  _CACurrentMediaTime();
  if (*(double *)(param_2 + 0x38) <= param_1 - *(double *)(param_2 + 0x30)) {
    *(double *)(param_2 + 0x30) = param_1;
    puVar3 = param_2 + 0x10;
    _swift_unknownObjectWeakLoadStrong();
    _swift_unknownObjectRelease();
    if (puVar3 != (undefined *)0x0) {
      pOVar4 = (OS_dispatch_queue *)0x0;
      FUN_10001a508();
      local_98 = (extension_Dispatch)::__C::OS_dispatch_queue::get_main(pOVar4);
      local_70 = FUN_1000b2944;
      local_90 = PTR___NSConcreteStackBlock_1006fe2c8;
      local_88 = 0x42000000;
      local_80 = thunk_FUN_1001ac5c0;
      puStack_78 = &DAT_10070b9b8;
      local_68 = param_2;
      aBlock = __Block_copy(&local_90);
      DVar5.unknown = local_68;
      _swift_retain(param_2);
      _swift_release();
      DVar5 = Dispatch::DispatchQoS::get_unspecified(DVar5);
      local_90 = PTR___swiftEmptyArrayStorage_1007028e8;
      FUN_10001a5a8();
      puVar3 = &DAT_1007636f0;
      FUN_1000025c4(&DAT_1007636f0);
      puVar6 = puVar3;
      FUN_10001a5ec();
      Swift::SetAlgebra::_init(puVar7,&local_90,puVar3,puVar6,DVar1.unknown,DVar5.unknown);
      (extension_Dispatch)::__C::OS_dispatch_queue::_async
                ((DispatchQoS)0x0,
                 (DispatchWorkItemFlags)(puVar7 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0)));
      __Block_release(aBlock);
      _swift_release(param_2);
      (**(code **)(lVar9 + 8))(puVar7,DVar1.unknown);
      (**(code **)(lVar8 + 8))(puVar7 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0),DVar2.unknown)
      ;
      return 0;
    }
  }
  _swift_release(param_2);
  return 0;
}

