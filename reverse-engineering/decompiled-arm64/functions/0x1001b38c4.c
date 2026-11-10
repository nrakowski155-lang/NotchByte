// rea decompile_all
// name: FUN_1001b38c4
// address: 0x1001b38c4
// body: available
// range: 0x1001b38c4-0x1001b3b87 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1001b38c4(void)

{
  long lVar1;
  undefined8 uVar2;
  DispatchWorkItemFlags qos;
  undefined8 uVar3;
  long lVar4;
  ID IVar5;
  OS_dispatch_queue *pOVar6;
  undefined *puVar7;
  void *aBlock;
  undefined8 *puVar8;
  undefined *puVar9;
  char *pcVar10;
  undefined8 uVar11;
  long unaff_x22;
  DispatchQoS DVar12;
  String SVar13;
  String separator;
  
  if (*(char *)(unaff_x22 + 0x98) == '\x01') {
    lVar1 = *(long *)(unaff_x22 + 0x70);
    qos.unknown = *(undefined **)(unaff_x22 + 0x78);
    uVar11 = *(undefined8 *)(unaff_x22 + 0x60);
    uVar3 = *(undefined8 *)(unaff_x22 + 0x68);
    uVar2 = *(undefined8 *)(unaff_x22 + 0x50);
    lVar4 = *(long *)(unaff_x22 + 0x58);
    DVar12.unknown = *(undefined **)(unaff_x22 + 0x48);
    IVar5 = EKEventStore::authorizationStatusForEntityType_
                      ((ID)&_OBJC_CLASS___EKEventStore,"authorizationStatusForEntityType:",0);
    pOVar6 = (OS_dispatch_queue *)0x0;
    FUN_10000f128(0,&DAT_1007636e0,&PTR__OBJC_CLASS___OS_dispatch_queue_1007468c8);
    (extension_Dispatch)::__C::OS_dispatch_queue::get_main(pOVar6);
    puVar7 = &DAT_100716ce8;
    _swift_allocObject(&DAT_100716ce8,0x20,7);
    *(undefined **)(puVar7 + 0x10) = DVar12.unknown;
    *(ID *)(puVar7 + 0x18) = IVar5;
    *(code **)(unaff_x22 + 0x30) = FUN_1001b3ee0;
    *(undefined **)(unaff_x22 + 0x38) = puVar7;
    *(undefined8 *)(unaff_x22 + 0x10) = PTR___NSConcreteStackBlock_1006fe2c8;
    *(undefined8 *)(unaff_x22 + 0x18) = 0x42000000;
    *(code **)(unaff_x22 + 0x20) = thunk_FUN_1001ac5c0;
    *(undefined **)(unaff_x22 + 0x28) = &DAT_100716d00;
    aBlock = __Block_copy((undefined8 *)(unaff_x22 + 0x10));
    _swift_retain();
    Dispatch::DispatchQoS::get_unspecified(DVar12);
    *(undefined8 *)(unaff_x22 + 0x40) = PTR___swiftEmptyArrayStorage_1007028e8;
    puVar8 = &DAT_10075eec8;
    FUN_100002a04(&DAT_10075eec8,PTR_typeMetadataAccessor_100702c88,
                  PTR_Dispatch__Dispatch__DispatchWorkItemFlags_>Swift__SetAlgebra_100702c98);
    puVar7 = &DAT_1007636f0;
    FUN_1000025c4(&DAT_1007636f0);
    puVar9 = puVar7;
    FUN_10001a5ec();
    Swift::SetAlgebra::_init(uVar11,(undefined8 *)(unaff_x22 + 0x40),puVar7,puVar9,uVar2,puVar8);
    (extension_Dispatch)::__C::OS_dispatch_queue::_async((DispatchQoS)0x0,qos);
    __Block_release(aBlock);
    (**(code **)(lVar4 + 8))(uVar11,uVar2);
    (**(code **)(lVar1 + 8))(qos.unknown,uVar3);
    _swift_release(*(undefined8 *)(unaff_x22 + 0x38));
    _swift_task_dealloc(qos.unknown);
    _swift_task_dealloc(uVar11);
                    /* WARNING: Could not recover jumptable at 0x0001001b3aac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(unaff_x22 + 8))(IVar5);
    return;
  }
  pcVar10 = &DAT_10075ea10;
  FUN_1000025c4();
  _swift_allocObject();
  pcVar10[0x18] = '\x02';
  pcVar10[0x19] = '\0';
  pcVar10[0x1a] = '\0';
  pcVar10[0x1b] = '\0';
  pcVar10[0x1c] = '\0';
  pcVar10[0x1d] = '\0';
  pcVar10[0x1e] = '\0';
  pcVar10[0x1f] = '\0';
  pcVar10[0x10] = '\x01';
  pcVar10[0x11] = '\0';
  pcVar10[0x12] = '\0';
  pcVar10[0x13] = '\0';
  pcVar10[0x14] = '\0';
  pcVar10[0x15] = '\0';
  pcVar10[0x16] = '\0';
  pcVar10[0x17] = '\0';
  *(undefined **)(pcVar10 + 0x38) = PTR___type_metadata_for_Swift_String_100701480;
  pcVar10[0x20] = '\x19';
  pcVar10[0x21] = '\0';
  pcVar10[0x22] = '\0';
  pcVar10[0x23] = '\0';
  pcVar10[0x24] = '\0';
  pcVar10[0x25] = '\0';
  pcVar10[0x26] = '\0';
  pcVar10[0x27] = -0x30;
  pcVar10[0x28] = -0x30;
  pcVar10[0x29] = -0x71;
  pcVar10[0x2a] = 'Z';
  pcVar10[0x2b] = '\0';
  pcVar10[0x2c] = '\x01';
  pcVar10[0x2d] = '\0';
  pcVar10[0x2e] = '\0';
  pcVar10[0x2f] = -0x80;
  SVar13.bridgeObject = (void *)0x20;
  SVar13.str = pcVar10;
  separator.bridgeObject = (void *)0xa;
  separator.str = (char *)0xe100000000000000;
  Swift::_print(SVar13,separator);
  _swift_bridgeObjectRelease();
  FUN_1000c47a4();
  _swift_allocError(&DAT_100713188,pcVar10,0,0);
  pcVar10[0] = '\0';
  pcVar10[1] = '\0';
  pcVar10[2] = '\0';
  pcVar10[3] = '\0';
  pcVar10[4] = '\0';
  pcVar10[5] = '\0';
  pcVar10[6] = '\0';
  pcVar10[7] = '\0';
  pcVar10[8] = -0x80;
  _swift_willThrow();
  uVar11 = *(undefined8 *)(unaff_x22 + 0x60);
  _swift_task_dealloc(*(undefined8 *)(unaff_x22 + 0x78));
  _swift_task_dealloc(uVar11);
                    /* WARNING: Could not recover jumptable at 0x0001001b3b84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))();
  return;
}

