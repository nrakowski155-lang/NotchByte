// rea decompile_all
// name: FUN_1000f0154
// address: 0x1000f0154
// body: available
// range: 0x1000f0154-0x1000f042f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Type propagation algorithm not settling */

undefined8
FUN_1000f0154(String *param_1,char *param_2,void *param_3,char *param_4,void *param_5,ID *param_6)

{
  undefined *puVar1;
  UUID UVar2;
  Dictionary<undefined,undefined> DVar3;
  NSString *pNVar4;
  undefined8 uVar5;
  ID *pIVar6;
  UUID UVar7;
  void *pvVar8;
  ulong uVar9;
  long extraout_x8;
  ID self;
  long lVar10;
  char *pcVar11;
  String SVar12;
  undefined1 auStack_b0 [8];
  ID local_a8 [5];
  
  UVar2 = Foundation::UUID::typeMetadataAccessor();
  lVar10 = *(long *)(UVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  self = *param_6;
  _objc_msgSend(self,"deviceDescription");
  FUN_100002834(0);
  FUN_100002a04(&DAT_10075dfe8,FUN_100002834,&TargetProtocolConformanceDescriptor_1006103e8);
  puVar1 = PTR___type_metadata_for_Any_1007028c8;
  DVar3 = (extension_Foundation)::Swift::Dictionary::__unconditionallyBridgeFromObjectiveC();
  uVar9 = 0;
  pNVar4 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  if (*(long *)(DVar3.unknown + 0x10) == 0) {
LAB_1000f0318:
    param_2 = (char *)0x0;
    local_a8[2] = 0;
    local_a8[1] = 0;
    local_a8[4] = 0;
    local_a8[3] = 0;
    _swift_bridgeObjectRelease(DVar3.unknown);
LAB_1000f0330:
    FUN_100009a38(local_a8 + 1,&DAT_100769320);
  }
  else {
    _swift_bridgeObjectRetain(DVar3.unknown);
    thunk_FUN_10000e988(pNVar4);
    if ((uVar9 & 1) == 0) {
      _swift_bridgeObjectRelease(DVar3.unknown);
      goto LAB_1000f0318;
    }
    FUN_10000e624(*(long *)(DVar3.unknown + 0x38) + (long)pNVar4 * 0x20,local_a8 + 1);
    _swift_bridgeObjectRelease_n(DVar3.unknown,2);
    if (local_a8[4] == 0) goto LAB_1000f0330;
    uVar5 = 0;
    FUN_10000f128(0,&DAT_10075e828,&PTR__OBJC_CLASS___NSNumber_1007468a8);
    pIVar6 = local_a8;
    _swift_dynamicCast(pIVar6,local_a8 + 1,puVar1 + 8,uVar5,6);
    if (((ulong)pIVar6 & 1) != 0) {
      _objc_msgSend(local_a8[0],"stringValue");
      SVar12 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
      goto LAB_1000f036c;
    }
  }
  UVar7 = Foundation::UUID::init();
  SVar12 = Foundation::UUID::get_uuidString(UVar7);
  (**(code **)(lVar10 + 8))(auStack_b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),UVar2.unknown);
LAB_1000f036c:
  *param_1 = SVar12;
  _objc_msgSend(self,"frame");
  pcVar11 = param_2;
  _objc_msgSend(self,"backingScaleFactor");
  pvVar8 = (void *)_objc_msgSend(self,"colorSpace");
  if (pvVar8 == (void *)0x0) {
    pvVar8 = (void *)NSColorSpace::genericGrayColorSpace
                               ((ID)&_OBJC_CLASS___NSColorSpace,"genericGrayColorSpace");
  }
  param_1[1].str = param_2;
  param_1[1].bridgeObject = param_3;
  param_1[2].str = param_4;
  param_1[2].bridgeObject = param_5;
  param_1[3].str = pcVar11;
  param_1[3].bridgeObject = pvVar8;
  return 0;
}

