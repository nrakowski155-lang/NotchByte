// rea decompile_all
// name: FUN_1004d5c74
// address: 0x1004d5c74
// body: available
// range: 0x1004d5c74-0x1004d5e2b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

String FUN_1004d5c74(undefined8 param_1,ulong param_2)

{
  undefined8 uVar1;
  Date DVar2;
  ID *pIVar3;
  undefined *puVar4;
  NSDate *pNVar5;
  String SVar6;
  ID local_a8;
  undefined1 auStack_a0 [24];
  long local_88;
  undefined8 local_78 [3];
  undefined *local_60;
  undefined1 auStack_58 [24];
  undefined *local_40;
  undefined **ppuStack_38;
  
  uVar1 = 0x400;
  if ((param_2 & 1) == 0) {
    uVar1 = param_1;
  }
  DVar2 = Foundation::Date::typeMetadataAccessor();
  ppuStack_38 = &PTR_PTR_10073e740;
  local_40 = DVar2.unknown;
  FUN_10003c408(auStack_58);
  (**(code **)(*(long *)(DVar2.unknown + -8) + 0x10))();
  local_60 = &DAT_10073f3b0;
  local_78[0] = uVar1;
  FUN_10023643c(local_78,auStack_a0,&DAT_10077a890);
  if (local_88 == 0) {
    DVar2.unknown = &DAT_10077a890;
    FUN_10024dacc(auStack_a0);
  }
  else {
    pIVar3 = &local_a8;
    DVar2.unknown = auStack_a0;
    _swift_dynamicCast(pIVar3,DVar2.unknown,PTR___type_metadata_for_Any_1007028c8 + 8,&DAT_10073f3b0
                       ,6);
    if (((ulong)pIVar3 & 1) != 0) goto LAB_1004d5d40;
  }
  local_a8 = 0x400;
LAB_1004d5d40:
  FUN_1004de334();
  FUN_10009c0cc(auStack_58,auStack_a0);
  puVar4 = &DAT_10073f0e8;
  _swift_allocObject(&DAT_10073f0e8,0x38,7);
  FUN_10009c110(auStack_a0,puVar4 + 0x10);
  FUN_1004d3974(local_a8,DVar2.unknown,thunk_FUN_1004db288,puVar4);
  _swift_release(puVar4);
  _swift_bridgeObjectRelease();
  pNVar5 = Foundation::Date::_bridgeToObjectiveC(DVar2);
  _objc_msgSend(local_a8,"stringFromDate:",pNVar5);
  SVar6 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  FUN_10024dacc(local_78,&DAT_10077a890);
  FUN_100009f08(auStack_58);
  return SVar6;
}

