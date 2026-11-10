// rea decompile_all
// name: FUN_10058da78
// address: 0x10058da78
// body: available
// range: 0x10058da78-0x10058dc3f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

void FUN_10058da78(ulong param_1,ulong param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  undefined *puVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  ID IVar8;
  ID self;
  char *pcVar9;
  ID unaff_x20;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_48;
  
  uVar2 = param_1;
  FUN_100591b44();
  if ((((uint)uVar2 & 0xff) == 4) || (param_2 = param_1, FUN_10054642c(), (uVar2 & 1) == 0)) {
    puVar1 = PTR__NSParagraphStyleAttributeName_1006fdfd0;
    lVar3 = *(long *)PTR__NSParagraphStyleAttributeName_1006fdfd0;
    lVar4 = lVar3;
    FUN_100591c78();
    if (*(long *)(lVar4 + 0x10) == 0) {
      uStack_68 = 0;
      local_70 = 0;
      uStack_58 = 0;
      uStack_60 = 0;
    }
    else {
      thunk_FUN_10000e988(lVar3);
      if ((param_2 & 1) == 0) {
        uStack_68 = 0;
        local_70 = 0;
        uStack_58 = 0;
        uStack_60 = 0;
      }
      else {
        FUN_10000e624(*(long *)(lVar4 + 0x38) + lVar3 * 0x20,&local_70);
      }
    }
    _swift_bridgeObjectRelease(lVar4);
    puVar5 = &DAT_1007805c0;
    FUN_1001be828(&DAT_1007805c0);
    uVar6 = 0;
    FUN_10000f128(0,&DAT_100780b68,&PTR__OBJC_CLASS___NSMutableParagraphStyle_1007469d8);
    puVar7 = &local_48;
    _swift_dynamicCast(puVar7,&local_70,puVar5,uVar6,6);
    if ((int)puVar7 == 0) {
      local_48 = 0;
    }
    uVar6 = local_48;
    FUN_1005515d0(local_48,param_1,0,1,0,1);
    pcVar9 = "selectedRange";
    IVar8 = _objc_msgSend(unaff_x20,"selectedRange");
    FUN_10058e2ec();
    if ((0 < (long)pcVar9) && (self = _objc_msgSend(unaff_x20,"textStorage"), self != 0)) {
      _objc_msgSend(self,"addAttribute:value:range:",*(undefined8 *)puVar1,uVar6,IVar8,pcVar9);
    }
  }
  return;
}

