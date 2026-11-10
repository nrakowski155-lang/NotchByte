// rea decompile_all
// name: FUN_10058dc40
// address: 0x10058dc40
// body: available
// range: 0x10058dc40-0x10058ddef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

undefined8 FUN_10058dc40(undefined8 param_1,undefined8 param_2,ulong param_3)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  ID IVar7;
  ID self;
  char *pcVar8;
  ID unaff_x20;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_58;
  
  puVar1 = PTR__NSParagraphStyleAttributeName_1006fdfd0;
  lVar2 = *(long *)PTR__NSParagraphStyleAttributeName_1006fdfd0;
  lVar3 = lVar2;
  FUN_100591c78();
  if (*(long *)(lVar3 + 0x10) == 0) {
    uStack_78 = 0;
    local_80 = 0;
    uStack_68 = 0;
    uStack_70 = 0;
  }
  else {
    thunk_FUN_10000e988(lVar2);
    if ((param_3 & 1) == 0) {
      uStack_78 = 0;
      local_80 = 0;
      uStack_68 = 0;
      uStack_70 = 0;
    }
    else {
      FUN_10000e624(*(long *)(lVar3 + 0x38) + lVar2 * 0x20,&local_80);
    }
  }
  _swift_bridgeObjectRelease(lVar3);
  puVar4 = &DAT_1007805c0;
  FUN_1001be828(&DAT_1007805c0);
  uVar5 = 0;
  FUN_10000f128(0,&DAT_100780b68,&PTR__OBJC_CLASS___NSMutableParagraphStyle_1007469d8);
  puVar6 = &local_58;
  _swift_dynamicCast(puVar6,&local_80,puVar4,uVar5,6);
  if ((int)puVar6 == 0) {
    local_58 = 0;
  }
  uVar5 = local_58;
  FUN_1005515d0(local_58,4,param_1,0,0,1);
  pcVar8 = "selectedRange";
  IVar7 = _objc_msgSend(unaff_x20,"selectedRange");
  FUN_10058e2ec();
  if ((0 < (long)pcVar8) && (self = _objc_msgSend(unaff_x20,"textStorage"), self != 0)) {
    _objc_msgSend(self,"addAttribute:value:range:",*(undefined8 *)puVar1,uVar5,IVar7,pcVar8);
  }
  return 0;
}

