// rea decompile_all
// name: FUN_100547b64
// address: 0x100547b64
// body: available
// range: 0x100547b64-0x100547e97 inclusive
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

undefined8
FUN_100547b64(undefined8 param_1,undefined8 param_2,undefined8 param_3,ulong param_4,ulong param_5)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  ulong *puVar4;
  NSString *pNVar5;
  ID IVar6;
  long lVar7;
  ulong uVar8;
  char *pcVar9;
  long lVar10;
  ulong local_c8 [4];
  undefined1 auStack_a8 [24];
  ID local_90 [4];
  
  uVar2 = param_4;
  uVar8 = param_5;
  (**(code **)(param_5 + 0x98))();
  puVar1 = PTR__NSFontAttributeName_1006fdfa0;
  if (*(long *)(uVar2 + 0x10) == 0) {
    param_1 = 0;
    local_90[1] = 0;
    local_90[0] = 0;
    local_90[3] = 0;
    local_90[2] = 0;
LAB_100547c60:
    FUN_100546eb4(local_90);
  }
  else {
    lVar10 = *(long *)PTR__NSFontAttributeName_1006fdfa0;
    _swift_bridgeObjectRetain(uVar2);
    thunk_FUN_10000e988(lVar10);
    if ((uVar8 & 1) == 0) {
      param_1 = 0;
      local_90[1] = 0;
      local_90[0] = 0;
      local_90[3] = 0;
      local_90[2] = 0;
      _swift_bridgeObjectRelease(uVar2);
      goto LAB_100547c60;
    }
    FUN_10000e624(*(long *)(uVar2 + 0x38) + lVar10 * 0x20,local_90);
    _swift_bridgeObjectRelease(uVar2);
    if (local_90[3] == 0) goto LAB_100547c60;
    uVar3 = 0;
    FUN_100548794(0);
    puVar4 = local_c8;
    _swift_dynamicCast(puVar4,local_90,PTR___type_metadata_for_Any_1007028c8 + 8,uVar3,6);
    uVar8 = local_c8[0];
    if ((int)puVar4 != 0) goto LAB_100547ca0;
  }
  if (DAT_10077e710 != -1) {
    _swift_once(&DAT_10077e710,FUN_1005528ec);
  }
  _swift_beginAccess(&DAT_100784628,auStack_a8,0,0);
  uVar8 = DAT_100784628;
LAB_100547ca0:
  _objc_msgSend(uVar8,"pointSize");
  _swift_bridgeObjectRetain(param_3);
  pNVar5 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(param_3);
  pcVar9 = "fontWithName:size:";
  IVar6 = _objc_msgSend((ID)&_OBJC_CLASS___NSFont,"fontWithName:size:",param_1,pNVar5);
  lVar10 = *(long *)puVar1;
  if (IVar6 == 0) {
    _swift_bridgeObjectRetain(uVar2);
    thunk_FUN_10000e988();
    _swift_bridgeObjectRelease(uVar2);
    if (((ulong)pcVar9 & 1) == 0) {
      local_90[1] = 0;
      local_90[0] = 0;
      local_90[3] = 0;
      local_90[2] = 0;
    }
    else {
      uVar8 = uVar2;
      _swift_isUniquelyReferenced_nonNull_native();
      local_c8[0] = uVar2;
      if ((uVar8 & 1) == 0) {
        FUN_100594c1c();
      }
      uVar2 = local_c8[0];
      FUN_10003c3f8(*(long *)(local_c8[0] + 0x38) + lVar10 * 0x20,local_90);
      FUN_100524ae8(lVar10,uVar2);
    }
    FUN_100546eb4(local_90);
  }
  else {
    lVar7 = 0;
    FUN_100548794();
    local_90[0] = IVar6;
    local_90[3] = lVar7;
    FUN_10003c3f8(local_90,local_c8);
    uVar8 = uVar2;
    _swift_isUniquelyReferenced_nonNull_native();
    FUN_100547040(lVar10);
    if ((uVar8 & 1) == 0) {
      FUN_1005234d0();
    }
    else {
      lVar10 = *(long *)(uVar2 + 0x38) + lVar10 * 0x20;
      FUN_100009f08(lVar10);
      FUN_10003c3f8(local_c8,lVar10);
    }
  }
  (**(code **)(param_5 + 0xa0))(uVar2,param_4,param_5);
  return 0;
}

