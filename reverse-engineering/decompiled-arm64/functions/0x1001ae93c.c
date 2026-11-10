// rea decompile_all
// name: FUN_1001ae93c
// address: 0x1001ae93c
// body: available
// range: 0x1001ae93c-0x1001aee2b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_1001ae93c(void)

{
  _CocoaArrayWrapper _Var1;
  ulong uVar2;
  undefined8 uVar3;
  code *pcVar4;
  undefined *puVar5;
  ID IVar6;
  undefined8 *puVar7;
  ID IVar8;
  undefined *puVar9;
  long unaff_x20;
  _ArrayBuffer _Var10;
  ulong uVar11;
  String SVar12;
  undefined1 auStack_110 [16];
  long local_98;
  undefined1 local_90 [48];
  
  if (DAT_100759c98 != -1) {
    _swift_once(&DAT_100759c98,FUN_100140f90);
  }
  uVar3 = DAT_100782ca0;
  _swift_retain(DAT_100782ca0);
  FUN_10049d5a4(&stack0xffffffffffffff40);
  _swift_release(uVar3);
  puVar5 = &DAT_100625140;
  _swift_getKeyPath(&DAT_100625140);
  if (local_98 == 0) {
    puVar7 = &DAT_100761470;
    FUN_100002a04(&DAT_100761470,FUN_1001ae904,&TargetProtocolConformanceDescriptor_1006250f8);
    Observation::ObservationRegistrar::_access(&stack0xffffffffffffff40,puVar5,puVar7);
    _swift_release(puVar5);
    IVar8 = _objc_msgSend(*(ID *)(unaff_x20 + 0x30),"calendarsForEntityType:",0);
    FUN_10000f128(0,&DAT_100761790,&PTR__OBJC_CLASS___EKCalendar_1007469c8);
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    puVar5 = &DAT_100625168;
    puVar9 = puVar5;
    _swift_getKeyPath(&DAT_100625168);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    Observation::ObservationRegistrar::_withMutation
              (&stack0xffffffffffffff40,puVar9,FUN_1001ba870,auStack_110,
               PTR___type_metadata_for____1007028d0 + 8,puVar7);
    _swift_release(puVar9);
    _swift_bridgeObjectRelease(IVar8);
    _swift_getKeyPath(&DAT_100625168);
    Observation::ObservationRegistrar::_access(&stack0xffffffffffffff40,puVar5,puVar7);
    _swift_release(puVar5);
    _Var10.unknown = *(undefined **)(unaff_x20 + 0x28);
    if ((ulong)_Var10.unknown >> 0x3e == 0) {
      uVar11 = *(ulong *)(((ulong)_Var10.unknown & 0xffffffffffffff8) + 0x10);
    }
    else {
      _Var1.unknown = _Var10.unknown & 0xffffffffffffff8;
      if ((long)_Var10.unknown < 0) {
        _Var1.unknown = _Var10.unknown;
      }
      uVar11 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
    }
    puVar5 = PTR___swiftEmptyArrayStorage_1007028e8;
    if (uVar11 != 0) {
      _swift_bridgeObjectRetain(_Var10.unknown);
      FUN_1001b44d8(0,uVar11 & ((long)uVar11 >> 0x3f ^ 0xffffffffffffffffU),0);
      if ((long)uVar11 < 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1001aee2c);
        (*pcVar4)();
      }
      IVar8 = 0;
      do {
        if (((ulong)_Var10.unknown & 0xc000000000000001) == 0) {
          IVar6 = *(ID *)(_Var10.unknown + IVar8 * 8 + 0x20);
        }
        else {
          IVar6 = IVar8;
          Swift::_ArrayBuffer::__getElementSlowPath(IVar8,_Var10);
        }
        _objc_msgSend(IVar6,"calendarIdentifier");
        SVar12 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
        uVar2 = *(ulong *)(puVar5 + 0x10);
        if (*(ulong *)(puVar5 + 0x18) >> 1 <= uVar2) {
          FUN_1001b44d8(1 < *(ulong *)(puVar5 + 0x18),uVar2 + 1,1);
        }
        IVar8 = IVar8 + 1;
        *(ulong *)(puVar5 + 0x10) = uVar2 + 1;
        *(String *)(puVar5 + uVar2 * 0x10 + 0x20) = SVar12;
      } while (uVar11 != IVar8);
      _swift_bridgeObjectRelease(_Var10.unknown);
    }
    _swift_bridgeObjectRetain(puVar5);
    FUN_100074b38(local_90);
    uVar3 = DAT_100782ca0;
    _swift_bridgeObjectRetain(puVar5);
    _swift_retain(uVar3);
    FUN_10049d6a0(&stack0xffffffffffffff40,uVar3);
    _swift_bridgeObjectRelease(puVar5);
    FUN_100074b38(&stack0xffffffffffffff40);
  }
  else {
    puVar7 = &DAT_100761470;
    FUN_100002a04(&DAT_100761470,FUN_1001ae904,&TargetProtocolConformanceDescriptor_1006250f8);
    Observation::ObservationRegistrar::_access(&stack0xffffffffffffff40,puVar5,puVar7);
    _swift_release(puVar5);
    IVar6 = _objc_msgSend(*(ID *)(unaff_x20 + 0x30),"calendarsForEntityType:",0);
    FUN_10000f128(0,&DAT_100761790,&PTR__OBJC_CLASS___EKCalendar_1007469c8);
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    IVar8 = IVar6;
    FUN_1001b85c0(IVar6,local_90);
    FUN_100074b38(local_90);
    _swift_bridgeObjectRelease(IVar6);
    puVar5 = &DAT_100625168;
    _swift_getKeyPath(&DAT_100625168);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    Observation::ObservationRegistrar::_withMutation
              (&stack0xffffffffffffff40,puVar5,FUN_1001ba870,auStack_110,
               PTR___type_metadata_for____1007028d0 + 8,puVar7);
    _swift_release(puVar5);
    _swift_bridgeObjectRelease(IVar8);
  }
  return;
}

