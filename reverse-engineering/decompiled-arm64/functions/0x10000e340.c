// rea decompile_all
// name: FUN_10000e340
// address: 0x10000e340
// body: available
// range: 0x10000e340-0x10000e5e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Type propagation algorithm not settling */

undefined1  [16] FUN_10000e340(double param_1,double param_2)

{
  undefined *puVar1;
  ulong uVar2;
  Dictionary<undefined,undefined> DVar3;
  long lVar4;
  undefined8 uVar5;
  ID *pIVar6;
  NSString *pNVar7;
  ID IVar8;
  ID unaff_x20;
  double dVar9;
  double dVar10;
  undefined1 auVar11 [16];
  ID local_68 [5];
  
  _objc_msgSend(unaff_x20,"deviceDescription");
  uVar2 = 0;
  FUN_100002834();
  FUN_100002a04(&DAT_10075dfe8,FUN_100002834,&TargetProtocolConformanceDescriptor_1006103e8);
  puVar1 = PTR___type_metadata_for_Any_1007028c8;
  DVar3 = (extension_Foundation)::Swift::Dictionary::__unconditionallyBridgeFromObjectiveC();
  if (*(long *)(DVar3.unknown + 0x10) == 0) {
    local_68[2] = 0;
    local_68[1] = 0;
    local_68[4] = 0;
    local_68[3] = 0;
LAB_10000e500:
    _swift_bridgeObjectRelease(DVar3.unknown);
LAB_10000e508:
    FUN_10000e5e4(local_68 + 1);
  }
  else {
    lVar4 = *(long *)PTR__NSDeviceSize_1006fdf80;
    _swift_bridgeObjectRetain(DVar3.unknown);
    FUN_10000e988(lVar4);
    if ((uVar2 & 1) == 0) {
      _swift_bridgeObjectRelease(DVar3.unknown);
      local_68[2] = 0;
      local_68[1] = 0;
      local_68[4] = 0;
      local_68[3] = 0;
      goto LAB_10000e500;
    }
    FUN_10000e624(*(long *)(DVar3.unknown + 0x38) + lVar4 * 0x20,local_68 + 1);
    _swift_bridgeObjectRelease(DVar3.unknown);
    if (local_68[4] == 0) goto LAB_10000e500;
    uVar5 = 0;
    FUN_10000f128(0,&DAT_10075e820,&PTR__OBJC_CLASS___NSValue_1007468a0);
    pIVar6 = local_68;
    _swift_dynamicCast(pIVar6,local_68 + 1,puVar1 + 8,uVar5,6);
    if (((ulong)pIVar6 & 1) != 0) {
      _objc_msgSend(local_68[0],"sizeValue");
      uVar2 = 0;
      dVar9 = param_1;
      dVar10 = param_2;
      pNVar7 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
      if (*(long *)(DVar3.unknown + 0x10) == 0) {
LAB_10000e548:
        dVar9 = 0.0;
        local_68[2] = 0;
        local_68[1] = 0;
        local_68[4] = 0;
        local_68[3] = 0;
      }
      else {
        _swift_bridgeObjectRetain(DVar3.unknown);
        FUN_10000e988(pNVar7);
        if ((uVar2 & 1) == 0) {
          _swift_bridgeObjectRelease(DVar3.unknown);
          goto LAB_10000e548;
        }
        FUN_10000e624(*(long *)(DVar3.unknown + 0x38) + (long)pNVar7 * 0x20,local_68 + 1);
        _swift_bridgeObjectRelease(DVar3.unknown);
      }
      _swift_bridgeObjectRelease(DVar3.unknown);
      if (local_68[4] != 0) {
        uVar5 = 0;
        FUN_10000f128(0,&DAT_10075e828,&PTR__OBJC_CLASS___NSNumber_1007468a8);
        pIVar6 = local_68;
        _swift_dynamicCast(pIVar6,local_68 + 1,puVar1 + 8,uVar5,6);
        if (((ulong)pIVar6 & 1) != 0) {
          IVar8 = _objc_msgSend(local_68[0],"unsignedIntValue");
          _CGDisplayScreenSize(IVar8);
          dVar9 = (param_1 * 25.4) / dVar9;
          dVar10 = (param_2 * 25.4) / dVar10;
          goto LAB_10000e51c;
        }
        goto LAB_10000e510;
      }
      goto LAB_10000e508;
    }
    _swift_bridgeObjectRelease(DVar3.unknown);
  }
LAB_10000e510:
  dVar9 = 72.0;
  dVar10 = 72.0;
LAB_10000e51c:
  auVar11._8_8_ = dVar10;
  auVar11._0_8_ = dVar9;
  return auVar11;
}

