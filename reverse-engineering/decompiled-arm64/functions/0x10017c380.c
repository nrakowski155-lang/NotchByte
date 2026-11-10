// rea decompile_all
// name: FUN_10017c380
// address: 0x10017c380
// body: available
// range: 0x10017c380-0x10017c7cf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

void FUN_10017c380(void)

{
  undefined8 uVar1;
  long lVar2;
  int iVar3;
  undefined *puVar4;
  UUID UVar5;
  undefined *puVar6;
  undefined8 *puVar8;
  void *aBlock;
  ID IVar9;
  long extraout_x8;
  long lVar10;
  ulong uVar11;
  long extraout_x12;
  undefined8 unaff_x20;
  long lVar12;
  ulong uVar13;
  long lVar14;
  undefined1 *puVar15;
  String SVar16;
  undefined1 auStack_130 [16];
  undefined8 auStack_120 [2];
  undefined1 auStack_110 [8];
  code *local_108;
  undefined8 *local_100;
  undefined8 uStack_f8;
  long local_f0;
  NSDictionary *pNVar7;
  
  puVar4 = &DAT_10076aca0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  puVar15 = auStack_110 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  UVar5 = Foundation::UUID::typeMetadataAccessor();
  lVar12 = *(long *)(UVar5.unknown + -8);
  lVar14 = *(long *)(lVar12 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar10 = (long)puVar15 - (lVar14 + 0xfU & 0xfffffffffffffff0);
  local_f0 = lVar10;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar10 = lVar10 - extraout_x12;
  puVar4 = &DAT_10075ff58;
  FUN_1000025c4();
  _swift_initStackObject();
  *(undefined8 *)(puVar4 + 0x18) = 2;
  *(undefined8 *)(puVar4 + 0x10) = 1;
  SVar16 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  *(String *)(puVar4 + 0x20) = SVar16;
  puVar4[0x30] = 1;
  puVar6 = puVar4;
  FUN_1001b944c(puVar4);
  _swift_setDeallocating(puVar4);
  FUN_100009a38((String *)(puVar4 + 0x20),&DAT_10075ff60);
  pNVar7 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
  iVar3 = (int)pNVar7;
  _swift_bridgeObjectRelease(puVar6);
  _AXIsProcessTrustedWithOptions();
  if (iVar3 != 0) {
    Foundation::UUID::init();
    local_108 = *(code **)(lVar12 + 0x10);
    (*local_108)(puVar15,lVar10,UVar5.unknown);
    (**(code **)(lVar12 + 0x38))(puVar15,0,1,UVar5.unknown);
    puVar4 = &DAT_100623100;
    _swift_getKeyPath(&DAT_100623100);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    uVar1 = _TtC9NotchNook4Tray::__observationRegistrar;
    *(undefined8 *)(lVar10 + -0x10) = unaff_x20;
    *(undefined1 **)(lVar10 + -8) = puVar15;
    puVar8 = &DAT_10075e4e0;
    FUN_100002a04(&DAT_10075e4e0,FUN_100182864,&TargetProtocolConformanceDescriptor_100622e88);
    uStack_f8 = uVar1;
    local_100 = puVar8;
    Observation::ObservationRegistrar::_withMutation
              (&stack0xffffffffffffff20,puVar4,FUN_100184564,lVar10 + -0x20,
               PTR___type_metadata_for____1007028d0 + 8);
    _swift_release(puVar4);
    FUN_100009a38(puVar15,&DAT_10076aca0);
    puVar4 = &DAT_100714d18;
    _swift_allocObject(&DAT_100714d18,0x18,7);
    _swift_weakInit(puVar4 + 0x10);
    lVar2 = local_f0;
    (*local_108)(local_f0,lVar10,UVar5.unknown);
    uVar11 = (ulong)*(byte *)(lVar12 + 0x50);
    uVar13 = uVar11 + 0x18 & (uVar11 ^ 0xffffffffffffffff);
    puVar6 = &DAT_100714d68;
    _swift_allocObject(&DAT_100714d68,uVar13 + lVar14,uVar11 | 7);
    *(undefined **)(puVar6 + 0x10) = puVar4;
    (**(code **)(lVar12 + 0x20))(puVar6 + uVar13,lVar2,UVar5.unknown);
    aBlock = __Block_copy(&stack0xffffffffffffff20);
    _swift_release(puVar6);
    IVar9 = NSEvent::addLocalMonitorForEventsMatchingMask_handler_
                      ((ID)&_OBJC_CLASS___NSEvent,"addLocalMonitorForEventsMatchingMask:handler:",
                       0x400,aBlock);
    __Block_release(aBlock);
    if (IVar9 != 0) {
      Swift::__bridgeAnyObjectToAny();
      _swift_unknownObjectRelease(IVar9);
    }
    puVar4 = &DAT_1006230b0;
    _swift_getKeyPath(&DAT_1006230b0);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    *(undefined8 *)(lVar10 + -0x10) = unaff_x20;
    *(undefined1 **)(lVar10 + -8) = &stack0xffffffffffffff20;
    Observation::ObservationRegistrar::_withMutation
              (uStack_f8,&stack0xffffffffffffff18,puVar4,FUN_100184578,lVar10 + -0x20,
               PTR___type_metadata_for____1007028d0 + 8,local_100);
    _swift_release(puVar4);
    FUN_100009a38(&stack0xffffffffffffff20,&DAT_100769320);
    (**(code **)(lVar12 + 8))(lVar10,UVar5.unknown);
  }
  return;
}

