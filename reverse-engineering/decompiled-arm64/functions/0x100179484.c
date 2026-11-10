// rea decompile_all
// name: FUN_100179484
// address: 0x100179484
// body: available
// range: 0x100179484-0x100179663 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100179484(ulong param_1,long param_2,code *param_3,undefined8 param_4,undefined8 param_5,
                  DispatchQoS param_6)

{
  code *pcVar1;
  DispatchWorkItemFlags DVar2;
  URL UVar3;
  DispatchWorkItemFlags DVar4;
  undefined *puVar5;
  void *aBlock;
  long extraout_x8;
  long extraout_x8_00;
  ulong uVar6;
  long lVar7;
  long lVar8;
  DispatchWorkItemFlags qos;
  undefined1 auStack_b0 [8];
  undefined8 local_a8;
  undefined *local_a0;
  undefined *local_98;
  undefined8 local_90;
  code *local_88;
  undefined *puStack_80;
  code *local_78;
  undefined *local_70;
  undefined8 local_68;
  
  local_a8 = param_5;
  local_a0 = (undefined *)Dispatch::DispatchQoS::typeMetadataAccessor();
  lVar8 = *(long *)(local_a0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  qos.unknown = auStack_b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  DVar2 = Dispatch::DispatchWorkItemFlags::typeMetadataAccessor();
  lVar7 = *(long *)(DVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  if ((long)param_1 < 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100179660);
    (*pcVar1)();
  }
  if (param_1 < *(ulong *)(param_2 + 0x10)) {
    UVar3 = Foundation::URL::typeMetadataAccessor();
    uVar6 = (ulong)*(byte *)(*(long *)(UVar3.unknown + -8) + 0x50);
    DVar4.unknown =
         (undefined *)
         (param_2 + (uVar6 + 0x20 & (uVar6 ^ 0xffffffffffffffff)) +
         *(long *)(*(long *)(UVar3.unknown + -8) + 0x48) * param_1);
    (*param_3)(&local_68);
    Dispatch::DispatchWorkItemFlags::get_barrier(DVar4);
    puVar5 = &DAT_100714cc8;
    _swift_allocObject(&DAT_100714cc8,0x28,7);
    *(undefined **)(puVar5 + 0x10) = param_6.unknown;
    *(ulong *)(puVar5 + 0x18) = param_1;
    *(undefined8 *)(puVar5 + 0x20) = local_68;
    local_78 = FUN_100184120;
    local_98 = PTR___NSConcreteStackBlock_1006fe2c8;
    local_90 = 0x42000000;
    local_88 = thunk_FUN_1001ac5c0;
    puStack_80 = &DAT_100714ce0;
    local_70 = puVar5;
    aBlock = __Block_copy(&local_98);
    _swift_retain(local_68);
    _swift_retain();
    Dispatch::DispatchQoS::get_unspecified(param_6);
    (extension_Dispatch)::__C::OS_dispatch_queue::_async((DispatchQoS)0x0,qos);
    __Block_release(aBlock);
    (**(code **)(lVar8 + 8))(qos.unknown,local_a0);
    (**(code **)(lVar7 + 8))
              ((long)qos.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0),DVar2.unknown);
    _swift_release(local_68);
    _swift_release(local_70);
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x100179664);
  (*pcVar1)();
}

