// rea decompile_all
// name: FUN_100548120
// address: 0x100548120
// body: available
// range: 0x100548120-0x10054835f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

undefined8 FUN_100548120(undefined8 param_1,ulong param_2,ulong param_3)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  ID *pIVar4;
  ID IVar5;
  ulong uVar6;
  long lVar7;
  ID local_b8 [4];
  undefined1 auStack_98 [24];
  ID local_80 [4];
  
  uVar2 = param_2;
  uVar6 = param_3;
  (**(code **)(param_3 + 0x98))();
  puVar1 = PTR__NSFontAttributeName_1006fdfa0;
  if (*(long *)(uVar2 + 0x10) == 0) {
    local_80[1] = 0;
    local_80[0] = 0;
    local_80[3] = 0;
    local_80[2] = 0;
LAB_10054820c:
    FUN_100546eb4(local_80);
  }
  else {
    lVar7 = *(long *)PTR__NSFontAttributeName_1006fdfa0;
    _swift_bridgeObjectRetain(uVar2);
    thunk_FUN_10000e988(lVar7);
    if ((uVar6 & 1) == 0) {
      local_80[1] = 0;
      local_80[0] = 0;
      local_80[3] = 0;
      local_80[2] = 0;
      _swift_bridgeObjectRelease(uVar2);
      goto LAB_10054820c;
    }
    FUN_10000e624(*(long *)(uVar2 + 0x38) + lVar7 * 0x20,local_80);
    _swift_bridgeObjectRelease(uVar2);
    if (local_80[3] == 0) goto LAB_10054820c;
    uVar3 = 0;
    FUN_100548794(0);
    pIVar4 = local_b8;
    _swift_dynamicCast(pIVar4,local_80,PTR___type_metadata_for_Any_1007028c8 + 8,uVar3,6);
    if ((int)pIVar4 != 0) goto LAB_10054824c;
  }
  if (DAT_10077e710 != -1) {
    _swift_once(&DAT_10077e710,FUN_1005528ec);
  }
  _swift_beginAccess(&DAT_100784628,auStack_98,0,0);
  local_b8[0] = DAT_100784628;
LAB_10054824c:
  IVar5 = _objc_msgSend(local_b8[0],"fontWithSize:",param_1);
  lVar7 = *(long *)puVar1;
  uVar3 = 0;
  FUN_100548794();
  local_80[0] = IVar5;
  local_80[3] = uVar3;
  FUN_10003c3f8(local_80,local_b8);
  uVar6 = uVar2;
  _swift_isUniquelyReferenced_nonNull_native();
  FUN_100547040(lVar7);
  if ((uVar6 & 1) == 0) {
    FUN_1005234d0();
  }
  else {
    lVar7 = *(long *)(uVar2 + 0x38) + lVar7 * 0x20;
    FUN_100009f08(lVar7);
    FUN_10003c3f8(local_b8,lVar7);
  }
  (**(code **)(param_3 + 0xa0))(uVar2,param_2,param_3);
  return 0;
}

