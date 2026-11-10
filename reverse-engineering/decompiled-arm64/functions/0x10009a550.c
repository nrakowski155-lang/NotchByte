// rea decompile_all
// name: FUN_10009a550
// address: 0x10009a550
// body: available
// range: 0x10009a550-0x10009a6f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined1  [16] FUN_10009a550(void)

{
  Encoding EVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  Encoding EVar5;
  undefined8 uVar6;
  long extraout_x8;
  ID unaff_x20;
  Encoding using;
  long lVar7;
  String SVar8;
  undefined1 auVar9 [16];
  
  EVar1 = Encoding::_typeMetadataAccessor();
  lVar7 = *(long *)(EVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  using.unknown = &stack0xffffffffffffffa0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_1006178a0;
  puVar2 = puVar4;
  _swift_getKeyPath(&DAT_1006178a0);
  puVar3 = &DAT_10075ee28;
  FUN_100002a04(&DAT_10075ee28,FUN_10009aa80,&TargetProtocolConformanceDescriptor_100617784);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffffa0,puVar2,puVar3);
  _swift_release(puVar2);
  _swift_getKeyPath(&DAT_1006178a0);
  FUN_100002a04(&DAT_10075ed60,FUN_10009aa80,&TargetProtocolConformanceDescriptor_100617840);
  (extension_SwiftData)::SwiftData::PersistentModel::_getTransformableValue();
  _swift_release(puVar4);
  _objc_msgSend(unaff_x20,"string");
  SVar8 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  Encoding::_get_utf8((Encoding)0x0);
  FUN_100009414();
  uVar6 = 0;
  EVar5.unknown = using.unknown;
  (extension_Foundation)::Swift::StringProtocol::_data(using,false);
  (**(code **)(lVar7 + 8))(using.unknown,EVar1.unknown);
  _swift_bridgeObjectRelease(SVar8.bridgeObject);
  auVar9._8_8_ = uVar6;
  auVar9._0_8_ = EVar5.unknown;
  return auVar9;
}

