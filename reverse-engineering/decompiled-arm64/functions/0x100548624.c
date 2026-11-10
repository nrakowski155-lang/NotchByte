// rea decompile_all
// name: FUN_100548624
// address: 0x100548624
// body: available
// range: 0x100548624-0x100548793 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined8
FUN_100548624(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,ID param_6)

{
  undefined *puVar1;
  undefined8 uVar2;
  ID *pIVar3;
  ID IVar4;
  ID local_78;
  undefined1 auStack_70 [24];
  long local_58;
  
  FUN_1005487d8(param_2,auStack_70);
  if (local_58 == 0) {
    FUN_100546eb4(auStack_70);
  }
  else {
    uVar2 = 0;
    FUN_100548794(0);
    pIVar3 = &local_78;
    _swift_dynamicCast(pIVar3,auStack_70,PTR___type_metadata_for_Any_1007028c8 + 8,uVar2,6);
    if ((int)pIVar3 != 0) goto LAB_1005486d4;
  }
  if (DAT_10077e710 != -1) {
    _swift_once(&DAT_10077e710,FUN_1005528ec);
  }
  _swift_beginAccess(&DAT_100784628,auStack_70,0,0);
  local_78 = DAT_100784628;
LAB_1005486d4:
  IVar4 = _objc_msgSend(local_78,"fontWithSize:",param_1);
  puVar1 = PTR__NSFontAttributeName_1006fdfa0;
  _objc_msgSend(param_6,"removeAttribute:range:",*(undefined8 *)PTR__NSFontAttributeName_1006fdfa0,
                param_3,param_4);
  _objc_msgSend(param_6,"addAttribute:value:range:",*(undefined8 *)puVar1,IVar4,param_3,param_4);
  _objc_msgSend(param_6,"fixAttributesInRange:",param_3,param_4);
  return 0;
}

