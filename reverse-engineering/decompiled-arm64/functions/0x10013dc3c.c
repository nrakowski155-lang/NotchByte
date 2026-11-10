// rea decompile_all
// name: FUN_10013dc3c
// address: 0x10013dc3c
// body: available
// range: 0x10013dc3c-0x10013df9f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10013dc3c(undefined8 param_1,long param_2,dispatch_group_t param_3,void *param_4,
                  undefined8 param_5)

{
  undefined8 uVar1;
  DispatchWorkItemFlags DVar2;
  URL UVar3;
  char *pcVar4;
  OS_dispatch_queue *pOVar5;
  undefined *puVar6;
  void *aBlock;
  DispatchQoS DVar7;
  undefined8 *puVar8;
  undefined *puVar9;
  _StringGuts _Var10;
  char *pcVar11;
  long extraout_x8;
  long extraout_x8_00;
  ulong uVar12;
  long lVar13;
  undefined1 *puVar14;
  long lVar15;
  DispatchWorkItemFlags qos;
  long lVar16;
  long lVar17;
  ulong uVar18;
  String SVar19;
  String SVar20;
  String SVar21;
  String separator;
  undefined1 auStack_d0 [8];
  long local_c8;
  void *local_c0;
  undefined8 uStack_b8;
  long local_b0;
  undefined *puStack_a8;
  dispatch_group_t local_a0;
  long local_98;
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  code *local_70;
  undefined *local_68;
  
  local_c0 = param_4;
  uStack_b8 = param_5;
  local_a0 = param_3;
  DVar2 = Dispatch::DispatchWorkItemFlags::typeMetadataAccessor();
  lVar13 = *(long *)(DVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar13 + 0x40));
  puVar14 = auStack_d0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puStack_a8 = (undefined *)Dispatch::DispatchQoS::typeMetadataAccessor();
  local_b0 = *(long *)(puStack_a8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_b0 + 0x40));
  qos.unknown = puVar14 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  UVar3 = Foundation::URL::typeMetadataAccessor();
  lVar15 = *(long *)(UVar3.unknown + -8);
  lVar16 = *(long *)(lVar15 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar17 = (long)qos.unknown - (lVar16 + 0xfU & 0xfffffffffffffff0);
  if (param_2 == 0) {
    pOVar5 = (OS_dispatch_queue *)0x0;
    FUN_10000f128(0,&DAT_1007636e0,&PTR__OBJC_CLASS___OS_dispatch_queue_1007468c8);
    local_c8 = lVar13;
    (extension_Dispatch)::__C::OS_dispatch_queue::get_main(pOVar5);
    (**(code **)(lVar15 + 0x10))(lVar17,param_1,UVar3.unknown);
    uVar12 = (ulong)*(byte *)(lVar15 + 0x50);
    uVar18 = uVar12 + 0x20 & (uVar12 ^ 0xffffffffffffffff);
    puVar6 = &DAT_100711e50;
    _swift_allocObject(&DAT_100711e50,uVar18 + lVar16,uVar12 | 7);
    uVar1 = uStack_b8;
    *(void **)(puVar6 + 0x10) = local_c0;
    *(undefined8 *)(puVar6 + 0x18) = uStack_b8;
    (**(code **)(lVar15 + 0x20))(puVar6 + uVar18,lVar17,UVar3.unknown);
    local_70 = FUN_10013f214;
    local_90 = PTR___NSConcreteStackBlock_1006fe2c8;
    local_88 = 0x42000000;
    local_80 = thunk_FUN_1001ac5c0;
    puStack_78 = &DAT_100711e68;
    local_68 = puVar6;
    aBlock = __Block_copy(&local_90);
    DVar7.unknown = local_68;
    _swift_retain(uVar1);
    _swift_release();
    Dispatch::DispatchQoS::get_unspecified(DVar7);
    local_90 = PTR___swiftEmptyArrayStorage_1007028e8;
    puVar8 = &DAT_10075eec8;
    FUN_100002a04(&DAT_10075eec8,PTR_typeMetadataAccessor_100702c88,
                  PTR_Dispatch__Dispatch__DispatchWorkItemFlags_>Swift__SetAlgebra_100702c98);
    puVar6 = &DAT_1007636f0;
    FUN_1000025c4(&DAT_1007636f0);
    puVar9 = puVar6;
    FUN_10001a5ec();
    Swift::SetAlgebra::_init(puVar14,&local_90,puVar6,puVar9,DVar2.unknown,puVar8);
    (extension_Dispatch)::__C::OS_dispatch_queue::_async((DispatchQoS)0x0,qos);
    __Block_release(aBlock);
    (**(code **)(local_c8 + 8))(puVar14,DVar2.unknown);
    (**(code **)(local_b0 + 8))(qos.unknown,puStack_a8);
  }
  else {
    pcVar4 = &DAT_10075ea10;
    FUN_1000025c4();
    _Var10.unknown = (undefined *)0x40;
    pcVar11 = (char *)0x7;
    _swift_allocObject();
    pcVar4[0x18] = '\x02';
    pcVar4[0x19] = '\0';
    pcVar4[0x1a] = '\0';
    pcVar4[0x1b] = '\0';
    pcVar4[0x1c] = '\0';
    pcVar4[0x1d] = '\0';
    pcVar4[0x1e] = '\0';
    pcVar4[0x1f] = '\0';
    pcVar4[0x10] = '\x01';
    pcVar4[0x11] = '\0';
    pcVar4[0x12] = '\0';
    pcVar4[0x13] = '\0';
    pcVar4[0x14] = '\0';
    pcVar4[0x15] = '\0';
    pcVar4[0x16] = '\0';
    pcVar4[0x17] = '\0';
    local_90 = (undefined *)0x0;
    local_88 = 0xe000000000000000;
    _swift_errorRetain(param_2);
    Swift::_StringGuts::grow(0x18,_Var10);
    SVar19.bridgeObject = (void *)0x80000001005a78d0;
    SVar19.str = (char *)0xd000000000000016;
    SVar21.bridgeObject = param_4;
    SVar21.str = pcVar11;
    Swift::String::append(SVar19,SVar21);
    puVar6 = &DAT_10075ee38;
    local_98 = param_2;
    FUN_1000025c4(&DAT_10075ee38);
    Swift::__print_unlocked
              (&local_98,&local_90,puVar6,
               PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
               PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
              );
    *(undefined **)(pcVar4 + 0x38) = PTR___type_metadata_for_Swift_String_100701480;
    *(undefined **)(pcVar4 + 0x20) = local_90;
    *(undefined8 *)(pcVar4 + 0x28) = local_88;
    SVar20.bridgeObject = (void *)0x20;
    SVar20.str = pcVar4;
    separator.bridgeObject = (void *)0xa;
    separator.str = (char *)0xe100000000000000;
    Swift::_print(SVar20,separator);
    _swift_bridgeObjectRelease(pcVar4);
    _swift_errorRelease(param_2);
  }
  _dispatch_group_leave(local_a0);
  return;
}

