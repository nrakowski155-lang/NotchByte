// rea decompile_all
// name: FUN_10058df34
// address: 0x10058df34
// body: available
// range: 0x10058df34-0x10058e063 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined1  [16] FUN_10058df34(undefined8 param_1,undefined8 param_2,ulong param_3)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  undefined8 uVar4;
  ID *pIVar5;
  undefined1 auVar6 [16];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  ID local_48;
  
  lVar1 = *(long *)PTR__NSParagraphStyleAttributeName_1006fdfd0;
  lVar2 = lVar1;
  FUN_100591c78();
  if (*(long *)(lVar2 + 0x10) == 0) {
    param_1 = 0;
    uStack_68 = 0;
    local_70 = 0;
    uStack_58 = 0;
    uStack_60 = 0;
  }
  else {
    thunk_FUN_10000e988(lVar1);
    if ((param_3 & 1) == 0) {
      param_1 = 0;
      uStack_68 = 0;
      local_70 = 0;
      uStack_58 = 0;
      uStack_60 = 0;
    }
    else {
      FUN_10000e624(*(long *)(lVar2 + 0x38) + lVar1 * 0x20,&local_70);
    }
  }
  _swift_bridgeObjectRelease(lVar2);
  puVar3 = &DAT_1007805c0;
  FUN_1001be828(&DAT_1007805c0);
  uVar4 = 0;
  FUN_10000f128(0,&DAT_100780b68,&PTR__OBJC_CLASS___NSMutableParagraphStyle_1007469d8);
  pIVar5 = &local_48;
  _swift_dynamicCast(pIVar5,&local_70,puVar3,uVar4,6);
  if ((((ulong)pIVar5 & 1) == 0) || (local_48 == 0)) {
    param_1 = 0;
    uVar4 = 1;
  }
  else {
    _objc_msgSend(local_48,"lineSpacing");
    uVar4 = 0;
  }
  auVar6._8_8_ = uVar4;
  auVar6._0_8_ = param_1;
  return auVar6;
}

