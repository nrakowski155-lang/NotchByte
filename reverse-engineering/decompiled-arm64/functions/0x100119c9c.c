// rea decompile_all
// name: FUN_100119c9c
// address: 0x100119c9c
// body: available
// range: 0x100119c9c-0x10011a037 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100119c9c(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  URL UVar1;
  undefined *puVar2;
  ID IVar3;
  NSString *pNVar4;
  URL UVar5;
  NSURL *pNVar6;
  Dictionary<undefined,undefined> DVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long extraout_x8;
  long extraout_x12;
  long lVar10;
  long lVar11;
  long lVar12;
  String SVar13;
  long local_b0;
  undefined *puStack_a8;
  undefined *local_a0;
  ID local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long local_68;
  
  UVar1 = Foundation::URL::typeMetadataAccessor();
  lVar12 = *(long *)(UVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  lVar10 = (long)&local_b0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar11 = lVar10 - extraout_x12;
  puVar2 = &_OBJC_CLASS___NSImage;
  _objc_allocWithZone();
  local_98 = _objc_msgSend((ID)puVar2,"init");
  local_a0 = &_OBJC_CLASS___NSWorkspace;
  IVar3 = NSWorkspace::sharedWorkspace((ID)&_OBJC_CLASS___NSWorkspace,"sharedWorkspace");
  pNVar4 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  UVar5.unknown =
       (undefined *)
       NSWorkspace::URLForApplicationWithBundleIdentifier_
                 (IVar3,"URLForApplicationWithBundleIdentifier:",pNVar4);
  if (UVar5.unknown == (undefined *)0x0) {
LAB_100119ebc:
    _swift_bridgeObjectRelease(param_3);
  }
  else {
    Foundation::URL::__unconditionallyBridgeFromObjectiveC(UVar5);
    (**(code **)(lVar12 + 0x20))(lVar11,lVar10,UVar1.unknown);
    UVar5.unknown = &_OBJC_CLASS___NSBundle;
    _objc_allocWithZone();
    pNVar6 = Foundation::URL::_bridgeToObjectiveC(UVar5);
    IVar3 = _objc_msgSend((ID)UVar5.unknown,"initWithURL:",pNVar6);
    if (IVar3 == 0) {
      (**(code **)(lVar12 + 8))(lVar11,UVar1.unknown);
      goto LAB_100119ebc;
    }
    IVar3 = _objc_msgSend(IVar3,"infoDictionary");
    puVar2 = PTR___type_metadata_for_Any_1007028c8;
    if (IVar3 == 0) {
      _swift_bridgeObjectRelease(param_3);
      uStack_78 = 0;
      local_80 = 0;
      local_68 = 0;
      uStack_70 = 0;
LAB_100119fc8:
      FUN_10000e5e4(&local_80);
    }
    else {
      local_b0 = lVar12;
      puStack_a8 = UVar1.unknown;
      DVar7 = (extension_Foundation)::Swift::Dictionary::__unconditionallyBridgeFromObjectiveC();
      if (*(long *)(DVar7.unknown + 0x10) == 0) {
LAB_100119eec:
        uStack_78 = 0;
        local_80 = 0;
        local_68 = 0;
        uStack_70 = 0;
      }
      else {
        _swift_bridgeObjectRetain(DVar7.unknown);
        lVar12 = 0x656c646e75424643;
        uVar9 = 0;
        FUN_10000e920(0x656c646e75424643);
        if ((uVar9 & 1) == 0) {
          _swift_bridgeObjectRelease(DVar7.unknown);
          goto LAB_100119eec;
        }
        FUN_10000e624(*(long *)(DVar7.unknown + 0x38) + lVar12 * 0x20,&local_80);
        _swift_bridgeObjectRelease(DVar7.unknown);
      }
      _swift_bridgeObjectRelease(DVar7.unknown);
      if (local_68 == 0) {
        _swift_bridgeObjectRelease(param_3);
        UVar1.unknown = puStack_a8;
        lVar12 = local_b0;
        goto LAB_100119fc8;
      }
      puVar8 = &local_90;
      _swift_dynamicCast(puVar8,&local_80,puVar2 + 8,PTR___type_metadata_for_Swift_String_100701480,
                         6);
      if (((ulong)puVar8 & 1) != 0) {
        UVar1.unknown = (undefined *)_objc_msgSend(local_a0,"sharedWorkspace");
        SVar13 = Foundation::URL::get_path(UVar1);
        pNVar4 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
        _swift_bridgeObjectRelease(SVar13.bridgeObject);
        IVar3 = _objc_msgSend((ID)UVar1.unknown,"iconForFile:",pNVar4);
        (**(code **)(local_b0 + 8))(lVar11,puStack_a8);
        local_98 = IVar3;
        goto LAB_10011a00c;
      }
      _swift_bridgeObjectRelease(param_3);
      UVar1.unknown = puStack_a8;
      lVar12 = local_b0;
    }
    (**(code **)(lVar12 + 8))(lVar11,UVar1.unknown);
  }
  local_90 = 0;
  param_2 = 0;
  uStack_88 = 0xe000000000000000;
  param_3 = 0xe000000000000000;
LAB_10011a00c:
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = local_90;
  param_1[3] = uStack_88;
  param_1[4] = local_98;
  return;
}

