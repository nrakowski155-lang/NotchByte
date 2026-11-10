// rea decompile_all
// name: FUN_1001b0bfc
// address: 0x1001b0bfc
// body: available
// range: 0x1001b0bfc-0x1001b0fe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1001b0bfc(void)

{
  DispatchTime DVar1;
  long lVar2;
  DispatchWorkItemFlags flags;
  undefined8 uVar3;
  DispatchTime deadline;
  long lVar4;
  DispatchQoS qos;
  long lVar5;
  uint uVar6;
  MainActor MVar7;
  MainActor *pMVar8;
  ulong uVar9;
  undefined8 *puVar10;
  TaskPriority TVar11;
  MainActor *pMVar12;
  MainActor *pMVar13;
  OS_dispatch_queue *pOVar14;
  DispatchTime DVar15;
  DispatchQoS aBlock;
  undefined *puVar16;
  code *pcVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined *puVar20;
  undefined8 uVar21;
  long unaff_x22;
  undefined8 uVar22;
  undefined1 uStack_69;
  undefined *local_68;
  
  uVar6 = *(uint *)(unaff_x22 + 0xd8);
  uVar9 = *(ulong *)(unaff_x22 + 0x58);
  uVar3 = *(undefined8 *)(unaff_x22 + 0x60);
  _swift_release(*(undefined8 *)(unaff_x22 + 200));
  FUN_1001b88e0(uVar9,uVar3,uVar6 & 1,uVar6 >> 8 & 1);
  if ((uVar9 & 1) != 0) {
    if (DAT_100759ae8 != -1) {
      _swift_once(&DAT_100759ae8,FUN_100020394);
    }
    pMVar8 = DAT_100782a78;
    puVar20 = &DAT_100625208;
    _swift_getKeyPath(&DAT_100625208);
    *(MainActor **)(unaff_x22 + 0x40) = pMVar8;
    puVar10 = &DAT_100766250;
    FUN_100002a04(&DAT_100766250,FUN_100021080,&TargetProtocolConformanceDescriptor_1006124a0);
    _swift_retain(pMVar8);
    Observation::ObservationRegistrar::_access(unaff_x22 + 0x40,puVar20,puVar10);
    _swift_release(puVar20);
    MVar7 = pMVar8[0x18];
    puVar20 = &DAT_100625230;
    _swift_getKeyPath(&DAT_100625230);
    *(MainActor **)(unaff_x22 + 0x48) = pMVar8;
    Observation::ObservationRegistrar::_access(unaff_x22 + 0x48,puVar20,puVar10);
    _swift_release(puVar20);
    puVar20 = *(undefined **)(pMVar8 + 0x10);
    _swift_retain(pMVar8);
    _swift_bridgeObjectRetain();
    FUN_1001b8258();
    _swift_release(pMVar8);
    local_68 = puVar20;
    if (((byte)MVar7 & 1) == 0) {
      _swift_release(puVar20);
      local_68 = PTR___swiftEmptySetSingleton_1007028f8;
    }
    uVar18 = *(undefined8 *)(unaff_x22 + 0xd0);
    uVar3 = *(undefined8 *)(unaff_x22 + 0xb8);
    pMVar13 = *(MainActor **)(unaff_x22 + 0xc0);
    DVar1.unknown = *(undefined **)(unaff_x22 + 0xa8);
    deadline.unknown = *(undefined **)(unaff_x22 + 0xb0);
    uVar19 = *(undefined8 *)(unaff_x22 + 0x98);
    lVar4 = *(long *)(unaff_x22 + 0xa0);
    lVar2 = *(long *)(unaff_x22 + 0x88);
    qos.unknown = *(undefined **)(unaff_x22 + 0x90);
    flags.unknown = *(undefined **)(unaff_x22 + 0x78);
    uVar22 = *(undefined8 *)(unaff_x22 + 0x80);
    uVar21 = *(undefined8 *)(unaff_x22 + 0x68);
    lVar5 = *(long *)(unaff_x22 + 0x70);
    FUN_1001b51dc(&uStack_69,2);
    puVar16 = local_68;
    TVar11 = Swift::TaskPriority::typeMetadataAccessor();
    (**(code **)(*(long *)(TVar11.unknown + -8) + 0x38))(uVar3,1,1,TVar11.unknown);
    pMVar12 = pMVar8;
    _swift_retain();
    pMVar13 = Swift::MainActor::get_shared(pMVar13,pMVar12);
    puVar20 = &DAT_100717058;
    _swift_allocObject(&DAT_100717058,0x30,7);
    *(MainActor **)(puVar20 + 0x10) = pMVar13;
    *(undefined8 *)(puVar20 + 0x18) = uVar18;
    *(MainActor **)(puVar20 + 0x20) = pMVar8;
    *(undefined **)(puVar20 + 0x28) = puVar16;
    FUN_1001abb38(uVar3,&DAT_10076c068,puVar20,&DAT_100716e50,
                  PTR___type_metadata_for____1007028d0 + 8,&DAT_10076c008);
    _swift_release();
    _swift_release(pMVar8);
    pOVar14 = (OS_dispatch_queue *)0x0;
    FUN_10000f128(0,&DAT_1007636e0,&PTR__OBJC_CLASS___OS_dispatch_queue_1007468c8);
    DVar15.unknown = (extension_Dispatch)::__C::OS_dispatch_queue::get_main(pOVar14);
    Dispatch::DispatchTime::now(DVar15);
    Dispatch::__infix(DVar1,3.0);
    pcVar17 = *(code **)(lVar4 + 8);
    (*pcVar17)(DVar1.unknown,uVar19);
    *(code **)(unaff_x22 + 0x30) = FUN_1001b0fe4;
    *(undefined8 *)(unaff_x22 + 0x38) = 0;
    *(undefined **)(unaff_x22 + 0x10) = PTR___NSConcreteStackBlock_1006fe2c8;
    *(undefined8 *)(unaff_x22 + 0x18) = 0x42000000;
    *(code **)(unaff_x22 + 0x20) = thunk_FUN_1001ac5c0;
    *(undefined **)(unaff_x22 + 0x28) = &DAT_100717070;
    aBlock.unknown = __Block_copy((void *)(unaff_x22 + 0x10));
    Dispatch::DispatchQoS::get_unspecified(aBlock);
    *(undefined **)(unaff_x22 + 0x50) = PTR___swiftEmptyArrayStorage_1007028e8;
    puVar10 = &DAT_10075eec8;
    FUN_100002a04(&DAT_10075eec8,PTR_typeMetadataAccessor_100702c88,
                  PTR_Dispatch__Dispatch__DispatchWorkItemFlags_>Swift__SetAlgebra_100702c98);
    puVar20 = &DAT_1007636f0;
    FUN_1000025c4(&DAT_1007636f0);
    puVar16 = puVar20;
    FUN_10001a5ec();
    Swift::SetAlgebra::_init(flags.unknown,unaff_x22 + 0x50,puVar20,puVar16,uVar21,puVar10);
    (extension_Dispatch)::__C::OS_dispatch_queue::_asyncAfter(deadline,qos,flags);
    __Block_release(aBlock.unknown);
    (**(code **)(lVar5 + 8))(flags.unknown,uVar21);
    (**(code **)(lVar2 + 8))(qos.unknown,uVar22);
    (*pcVar17)(deadline.unknown,uVar19);
  }
  uVar3 = *(undefined8 *)(unaff_x22 + 0xb0);
  uVar19 = *(undefined8 *)(unaff_x22 + 0xa8);
  uVar21 = *(undefined8 *)(unaff_x22 + 0x90);
  uVar22 = *(undefined8 *)(unaff_x22 + 0x78);
  _swift_task_dealloc(*(undefined8 *)(unaff_x22 + 0xb8));
  _swift_task_dealloc(uVar3);
  _swift_task_dealloc(uVar19);
  _swift_task_dealloc(uVar21);
  _swift_task_dealloc(uVar22);
                    /* WARNING: Could not recover jumptable at 0x0001001b0fc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))();
  return;
}

