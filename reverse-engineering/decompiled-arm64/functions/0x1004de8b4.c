// rea decompile_all
// name: FUN_1004de8b4
// address: 0x1004de8b4
// body: available
// range: 0x1004de8b4-0x1004deaa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

String FUN_1004de8b4(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  long lVar2;
  Date DVar3;
  ID *pIVar4;
  undefined *puVar5;
  Date DVar6;
  NSDate *pNVar7;
  undefined8 uVar8;
  long extraout_x8;
  long lVar9;
  String SVar10;
  ID local_90;
  undefined1 auStack_88 [24];
  long local_70;
  
  DVar3 = Foundation::Date::typeMetadataAccessor();
  lVar9 = *(long *)(DVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  FUN_1004de1f8(param_2,auStack_88);
  if (local_70 == 0) {
    FUN_1004debe8(auStack_88);
  }
  else {
    pIVar4 = &local_90;
    _swift_dynamicCast(pIVar4,auStack_88,PTR___type_metadata_for_Any_1007028c8 + 8,&DAT_10073f3b0,6)
    ;
    if ((int)pIVar4 != 0) goto LAB_1004de964;
  }
  local_90 = 0x400;
LAB_1004de964:
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  lVar2 = *(long *)(param_1 + 0x20);
  uVar8 = uVar1;
  FUN_10003655c(param_1,uVar1);
  FUN_1004de334();
  FUN_10009c0cc(param_1,auStack_88);
  puVar5 = &DAT_10073f3d8;
  _swift_allocObject(&DAT_10073f3d8,0x38,7);
  FUN_10009c110(auStack_88,puVar5 + 0x10);
  (**(code **)(lVar2 + 0x128))(local_90,uVar8,FUN_1004dec4c,puVar5,uVar1,lVar2);
  _swift_release(puVar5);
  _swift_bridgeObjectRelease(uVar8);
  DVar6.unknown = *(undefined **)(param_1 + 0x18);
  lVar2 = *(long *)(param_1 + 0x20);
  FUN_10003655c(param_1,DVar6.unknown);
  (**(code **)(lVar2 + 0xd8))
            (auStack_88 + (-8 - (extraout_x8 + 0xfU & 0xfffffffffffffff0)),DVar6.unknown,lVar2);
  pNVar7 = Foundation::Date::_bridgeToObjectiveC(DVar6);
  (**(code **)(lVar9 + 8))
            (auStack_88 + (-8 - (extraout_x8 + 0xfU & 0xfffffffffffffff0)),DVar3.unknown);
  _objc_msgSend(local_90,"stringFromDate:",pNVar7);
  SVar10 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  return SVar10;
}

