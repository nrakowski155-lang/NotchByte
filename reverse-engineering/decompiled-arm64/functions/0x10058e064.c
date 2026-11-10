// rea decompile_all
// name: FUN_10058e064
// address: 0x10058e064
// body: available
// range: 0x10058e064-0x10058e2eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

undefined8 FUN_10058e064(double param_1,undefined8 param_2,ulong param_3)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined *puVar4;
  undefined8 uVar5;
  ID *pIVar6;
  ID IVar7;
  ID IVar8;
  ID self;
  char *pcVar9;
  ID unaff_x20;
  double dVar10;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  ID local_68;
  
  puVar1 = PTR__NSParagraphStyleAttributeName_1006fdfd0;
  pcVar9 = (char *)0x0;
  lVar2 = *(long *)PTR__NSParagraphStyleAttributeName_1006fdfd0;
  lVar3 = lVar2;
  dVar10 = param_1;
  FUN_100591c78();
  if (*(long *)(lVar3 + 0x10) == 0) {
    dVar10 = 0.0;
    uStack_88 = 0;
    local_90 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
  }
  else {
    thunk_FUN_10000e988(lVar2);
    if ((param_3 & 1) == 0) {
      dVar10 = 0.0;
      uStack_88 = 0;
      local_90 = 0;
      uStack_78 = 0;
      uStack_80 = 0;
    }
    else {
      FUN_10000e624(*(long *)(lVar3 + 0x38) + lVar2 * 0x20,&local_90);
    }
  }
  _swift_bridgeObjectRelease(lVar3);
  puVar4 = &DAT_1007805c0;
  FUN_1001be828(&DAT_1007805c0);
  uVar5 = 0;
  FUN_10000f128(0,&DAT_100780b68,&PTR__OBJC_CLASS___NSMutableParagraphStyle_1007469d8);
  pIVar6 = &local_68;
  _swift_dynamicCast(pIVar6,&local_90,puVar4,uVar5,6);
  if (((ulong)pIVar6 & 1) == 0) {
    local_68 = 0;
  }
  else if (local_68 != 0) {
    pcVar9 = "lineSpacing";
    _objc_msgSend(local_68,"lineSpacing");
    if (dVar10 == param_1) {
      return 0;
    }
  }
  lVar2 = *(long *)puVar1;
  lVar3 = lVar2;
  FUN_100591c78();
  if (*(long *)(lVar3 + 0x10) == 0) {
    uStack_88 = 0;
    local_90 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
  }
  else {
    thunk_FUN_10000e988(lVar2);
    if (((ulong)pcVar9 & 1) == 0) {
      uStack_88 = 0;
      local_90 = 0;
      uStack_78 = 0;
      uStack_80 = 0;
    }
    else {
      FUN_10000e624(*(long *)(lVar3 + 0x38) + lVar2 * 0x20,&local_90);
    }
  }
  _swift_bridgeObjectRelease(lVar3);
  pIVar6 = &local_68;
  _swift_dynamicCast(pIVar6,&local_90,puVar4,uVar5,6);
  if ((int)pIVar6 == 0) {
    local_68 = 0;
  }
  IVar7 = local_68;
  FUN_1005515d0(local_68,4,0,1,param_1,0);
  pcVar9 = "selectedRange";
  IVar8 = _objc_msgSend(unaff_x20,"selectedRange");
  FUN_10058e2ec();
  if ((0 < (long)pcVar9) && (self = _objc_msgSend(unaff_x20,"textStorage"), self != 0)) {
    _objc_msgSend(self,"addAttribute:value:range:",*(undefined8 *)puVar1,IVar7,IVar8,pcVar9);
  }
  return 0;
}

