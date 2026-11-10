// rea decompile_all
// name: FUN_100590834
// address: 0x100590834
// body: available
// range: 0x100590834-0x100590adb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined8 FUN_100590834(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  Dictionary<undefined,undefined> DVar4;
  undefined8 uVar5;
  ID *pIVar6;
  ID IVar7;
  Dictionary<undefined,undefined> DVar8;
  NSDictionary *pNVar9;
  ID unaff_x20;
  long lVar10;
  ID local_c8 [4];
  undefined1 auStack_a8 [24];
  ID local_90 [4];
  
  _objc_msgSend(unaff_x20,"typingAttributes");
  uVar3 = 0;
  FUN_100527cbc();
  FUN_10053d1a0();
  puVar2 = PTR___type_metadata_for_Any_1007028c8;
  DVar4 = (extension_Foundation)::Swift::Dictionary::__unconditionallyBridgeFromObjectiveC();
  puVar1 = PTR__NSFontAttributeName_1006fdfa0;
  if (*(long *)(DVar4.unknown + 0x10) == 0) {
    local_90[1] = 0;
    local_90[0] = 0;
    local_90[3] = 0;
    local_90[2] = 0;
LAB_100590960:
    FUN_100546eb4(local_90);
  }
  else {
    lVar10 = *(long *)PTR__NSFontAttributeName_1006fdfa0;
    _swift_bridgeObjectRetain(DVar4.unknown);
    thunk_FUN_10000e988(lVar10);
    if ((uVar3 & 1) == 0) {
      local_90[1] = 0;
      local_90[0] = 0;
      local_90[3] = 0;
      local_90[2] = 0;
      _swift_bridgeObjectRelease(DVar4.unknown);
      goto LAB_100590960;
    }
    FUN_10000e624(*(long *)(DVar4.unknown + 0x38) + lVar10 * 0x20,local_90);
    _swift_bridgeObjectRelease(DVar4.unknown);
    if (local_90[3] == 0) goto LAB_100590960;
    uVar5 = 0;
    FUN_100548794(0);
    pIVar6 = local_c8;
    _swift_dynamicCast(pIVar6,local_90,puVar2 + 8,uVar5,6);
    if (((ulong)pIVar6 & 1) != 0) goto LAB_1005909a0;
  }
  if (DAT_10077e710 != -1) {
    _swift_once(&DAT_10077e710,FUN_1005528ec);
  }
  _swift_beginAccess(&DAT_100784628,auStack_a8,0,0);
  local_c8[0] = DAT_100784628;
LAB_1005909a0:
  IVar7 = _objc_msgSend(local_c8[0],"fontWithSize:",param_1);
  lVar10 = *(long *)puVar1;
  uVar5 = 0;
  FUN_100548794();
  local_90[0] = IVar7;
  local_90[3] = uVar5;
  FUN_10003c3f8(local_90,local_c8);
  DVar8 = DVar4;
  _swift_isUniquelyReferenced_nonNull_native();
  FUN_100547040(lVar10);
  if (((ulong)DVar8.unknown & 1) == 0) {
    FUN_1005234d0();
  }
  else {
    lVar10 = *(long *)(DVar4.unknown + 0x38) + lVar10 * 0x20;
    FUN_100009f08(lVar10);
    FUN_10003c3f8(local_c8,lVar10);
  }
  pNVar9 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
  _swift_release(DVar4.unknown);
  _objc_msgSend(unaff_x20,"setTypingAttributes:",pNVar9);
  return 0;
}

