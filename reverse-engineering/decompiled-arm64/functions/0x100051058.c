// rea decompile_all
// name: FUN_100051058
// address: 0x100051058
// body: available
// range: 0x100051058-0x1000513d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100051058(double param_1,long param_2,long param_3,code *param_4,undefined8 param_5,
                  undefined8 param_6)

{
  DispatchWorkItemFlags DVar1;
  Date DVar2;
  Date DVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  undefined *puVar6;
  DispatchTime DVar7;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x12;
  long lVar8;
  DispatchWorkItem *pDVar9;
  code *pcVar10;
  DispatchTime deadline;
  DispatchTime DVar11;
  DispatchWorkItemFlags flags;
  double dVar12;
  double dVar13;
  undefined8 local_120;
  long local_118;
  undefined *local_110;
  code *local_108;
  undefined *local_100 [3];
  undefined *local_e8;
  undefined8 local_e0;
  code *local_d8;
  undefined *puStack_d0;
  code *local_c8;
  undefined *local_c0;
  undefined1 auStack_b8 [24];
  undefined1 auStack_a0 [32];
  
  local_120 = param_6;
  local_108 = param_4;
  local_110 = (undefined *)Dispatch::DispatchTime::typeMetadataAccessor();
  local_118 = *(long *)(local_110 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_118 + 0x40));
  DVar11.unknown = (undefined *)((long)&local_120 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  deadline.unknown = DVar11.unknown + -extraout_x12;
  DVar1 = Dispatch::DispatchWorkItemFlags::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(DVar1.unknown + -8) + 0x40));
  flags.unknown = deadline.unknown + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  DVar2 = Foundation::Date::typeMetadataAccessor();
  lVar8 = *(long *)(DVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  DVar3 = Foundation::Date::init();
  dVar12 = Foundation::Date::get_timeIntervalSince1970(DVar3);
  (**(code **)(lVar8 + 8))
            ((long)flags.unknown - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0),DVar2.unknown);
  _swift_beginAccess(param_2 + 0x10,auStack_a0,0,0);
  dVar13 = dVar12 - *(double *)(param_2 + 0x10);
  _swift_beginAccess(param_3 + 0x10,auStack_b8,0,0);
  pDVar9 = *(DispatchWorkItem **)(param_3 + 0x10);
  if (pDVar9 != (DispatchWorkItem *)0x0) {
    _swift_retain(pDVar9);
    Dispatch::DispatchWorkItem::cancel(pDVar9);
    _swift_release(pDVar9);
  }
  if (param_1 <= dVar13) {
    _swift_beginAccess(param_2 + 0x10,&local_e8,1,0);
    *(double *)(param_2 + 0x10) = dVar12;
    (*local_108)();
  }
  else {
    puVar4 = &DAT_100707558;
    _swift_allocObject(&DAT_100707558,0x28,7);
    *(long *)(puVar4 + 0x10) = param_2;
    *(code **)(puVar4 + 0x18) = local_108;
    *(undefined8 *)(puVar4 + 0x20) = param_5;
    local_c8 = FUN_1000563d0;
    local_e8 = PTR___NSConcreteStackBlock_1006fe2c8;
    local_e0 = 0x42000000;
    local_d8 = thunk_FUN_1001ac5c0;
    puStack_d0 = &DAT_100707570;
    local_c0 = puVar4;
    __Block_copy(&local_e8);
    local_100[0] = PTR___swiftEmptyArrayStorage_1007028e8;
    puVar5 = &DAT_10075eec8;
    FUN_100002a04(&DAT_10075eec8,PTR_typeMetadataAccessor_100702c88,
                  PTR_Dispatch__Dispatch__DispatchWorkItemFlags_>Swift__SetAlgebra_100702c98);
    _swift_retain(param_2);
    _swift_retain(param_5);
    puVar4 = &DAT_1007636f0;
    FUN_1000025c4(&DAT_1007636f0);
    puVar6 = puVar4;
    FUN_10001a5ec();
    Swift::SetAlgebra::_init(flags.unknown,local_100,puVar4,puVar6,DVar1.unknown,puVar5);
    pDVar9 = Dispatch::DispatchWorkItem::typeMetadataAccessor();
    _swift_allocObject(pDVar9,*(undefined4 *)(pDVar9 + 0x30),*(undefined2 *)(pDVar9 + 0x34));
    pDVar9 = Dispatch::DispatchWorkItem::_init(pDVar9,flags);
    _swift_release(local_c0);
    _swift_beginAccess(param_3 + 0x10,&local_e8,1,0);
    DVar7.unknown = *(undefined **)(param_3 + 0x10);
    *(DispatchWorkItem **)(param_3 + 0x10) = pDVar9;
    _swift_release();
    Dispatch::DispatchTime::now(DVar7);
    Dispatch::__infix(DVar11,param_1 - dVar13);
    puVar4 = local_110;
    pcVar10 = *(code **)(local_118 + 8);
    (*pcVar10)(DVar11.unknown,local_110);
    _swift_beginAccess(param_3 + 0x10,local_100,0,0);
    pDVar9 = *(DispatchWorkItem **)(param_3 + 0x10);
    if (pDVar9 == (DispatchWorkItem *)0x0) {
                    /* WARNING: Does not return */
      pcVar10 = (code *)SoftwareBreakpoint(1,0x1000513d8);
      (*pcVar10)();
    }
    _swift_retain(pDVar9);
    (extension_Dispatch)::__C::OS_dispatch_queue::asyncAfter(deadline,pDVar9);
    _swift_release(pDVar9);
    (*pcVar10)(deadline.unknown,puVar4);
  }
  return;
}

