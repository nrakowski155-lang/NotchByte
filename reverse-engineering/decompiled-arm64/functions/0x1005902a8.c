// rea decompile_all
// name: FUN_1005902a8
// address: 0x1005902a8
// body: available
// range: 0x1005902a8-0x100590633 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */

undefined8 FUN_1005902a8(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  ulong uVar2;
  Dictionary<undefined,undefined> DVar3;
  undefined8 uVar4;
  undefined **ppuVar5;
  NSString *pNVar6;
  ID IVar7;
  long lVar8;
  Dictionary<undefined,undefined> DVar9;
  NSDictionary *pNVar10;
  char *pcVar11;
  ID unaff_x20;
  long lVar12;
  undefined *puVar13;
  undefined *local_c8 [4];
  undefined1 auStack_a8 [24];
  ID local_90 [4];
  
  _objc_msgSend(unaff_x20,"typingAttributes");
  uVar2 = 0;
  FUN_100527cbc();
  FUN_10053d1a0();
  puVar13 = PTR___type_metadata_for_Any_1007028c8;
  DVar3 = (extension_Foundation)::Swift::Dictionary::__unconditionallyBridgeFromObjectiveC();
  puVar1 = PTR__NSFontAttributeName_1006fdfa0;
  if (*(long *)(DVar3.unknown + 0x10) == 0) {
    param_1 = 0;
    local_90[1] = 0;
    local_90[0] = 0;
    local_90[3] = 0;
    local_90[2] = 0;
LAB_1005903d8:
    FUN_100546eb4(local_90);
  }
  else {
    lVar12 = *(long *)PTR__NSFontAttributeName_1006fdfa0;
    _swift_bridgeObjectRetain(DVar3.unknown);
    thunk_FUN_10000e988(lVar12);
    if ((uVar2 & 1) == 0) {
      param_1 = 0;
      local_90[1] = 0;
      local_90[0] = 0;
      local_90[3] = 0;
      local_90[2] = 0;
      _swift_bridgeObjectRelease(DVar3.unknown);
      goto LAB_1005903d8;
    }
    FUN_10000e624(*(long *)(DVar3.unknown + 0x38) + lVar12 * 0x20,local_90);
    _swift_bridgeObjectRelease(DVar3.unknown);
    if (local_90[3] == 0) goto LAB_1005903d8;
    uVar4 = 0;
    FUN_100548794(0);
    ppuVar5 = local_c8;
    _swift_dynamicCast(ppuVar5,local_90,puVar13 + 8,uVar4,6);
    puVar13 = local_c8[0];
    if (((ulong)ppuVar5 & 1) != 0) goto LAB_100590418;
  }
  if (DAT_10077e710 != -1) {
    _swift_once(&DAT_10077e710,FUN_1005528ec);
  }
  _swift_beginAccess(&DAT_100784628,auStack_a8,0,0);
  puVar13 = DAT_100784628;
LAB_100590418:
  _objc_msgSend((ID)puVar13,"pointSize");
  _swift_bridgeObjectRetain(param_3);
  pNVar6 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(param_3);
  pcVar11 = "fontWithName:size:";
  IVar7 = _objc_msgSend((ID)&_OBJC_CLASS___NSFont,"fontWithName:size:",param_1,pNVar6);
  lVar12 = *(long *)puVar1;
  if (IVar7 == 0) {
    _swift_bridgeObjectRetain(DVar3.unknown);
    thunk_FUN_10000e988();
    _swift_bridgeObjectRelease(DVar3.unknown);
    if (((ulong)pcVar11 & 1) == 0) {
      local_90[1] = 0;
      local_90[0] = 0;
      local_90[3] = 0;
      local_90[2] = 0;
    }
    else {
      DVar9 = DVar3;
      _swift_isUniquelyReferenced_nonNull_native();
      local_c8[0] = DVar3.unknown;
      if (((ulong)DVar9.unknown & 1) == 0) {
        FUN_100594c1c();
      }
      DVar3.unknown = local_c8[0];
      FUN_10003c3f8(*(long *)(local_c8[0] + 0x38) + lVar12 * 0x20,local_90);
      FUN_100524ae8(lVar12,DVar3.unknown);
    }
    FUN_100546eb4(local_90);
  }
  else {
    lVar8 = 0;
    FUN_100548794();
    local_90[0] = IVar7;
    local_90[3] = lVar8;
    FUN_10003c3f8(local_90,local_c8);
    DVar9 = DVar3;
    _swift_isUniquelyReferenced_nonNull_native();
    FUN_100547040(lVar12);
    if (((ulong)DVar9.unknown & 1) == 0) {
      FUN_1005234d0();
    }
    else {
      lVar12 = *(long *)(DVar3.unknown + 0x38) + lVar12 * 0x20;
      FUN_100009f08(lVar12);
      FUN_10003c3f8(local_c8,lVar12);
    }
  }
  pNVar10 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(DVar3.unknown);
  _objc_msgSend(unaff_x20,"setTypingAttributes:",pNVar10);
  return 0;
}

