// rea decompile_all
// name: FUN_100591b44
// address: 0x100591b44
// body: available
// range: 0x100591b44-0x100591c77 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

uint FUN_100591b44(undefined8 param_1,ulong param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  undefined *puVar4;
  undefined8 uVar5;
  ID *pIVar6;
  ID IVar7;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  ID local_38;
  
  lVar2 = *(long *)PTR__NSParagraphStyleAttributeName_1006fdfd0;
  lVar3 = lVar2;
  FUN_100591c78();
  if (*(long *)(lVar3 + 0x10) == 0) {
    uStack_58 = 0;
    local_60 = 0;
    uStack_48 = 0;
    uStack_50 = 0;
  }
  else {
    thunk_FUN_10000e988(lVar2);
    if ((param_2 & 1) == 0) {
      uStack_58 = 0;
      local_60 = 0;
      uStack_48 = 0;
      uStack_50 = 0;
    }
    else {
      FUN_10000e624(*(long *)(lVar3 + 0x38) + lVar2 * 0x20,&local_60);
    }
  }
  _swift_bridgeObjectRelease(lVar3);
  puVar4 = &DAT_1007805c0;
  FUN_1001be828(&DAT_1007805c0);
  uVar5 = 0;
  FUN_10000f128(0,&DAT_100780b68,&PTR__OBJC_CLASS___NSMutableParagraphStyle_1007469d8);
  pIVar6 = &local_38;
  _swift_dynamicCast(pIVar6,&local_60,puVar4,uVar5,6);
  if ((((ulong)pIVar6 & 1) == 0) || (local_38 == 0)) {
    uVar1 = 4;
  }
  else {
    IVar7 = _objc_msgSend(local_38,"alignment");
    uVar1 = 0;
    if (IVar7 < 4) {
      uVar1 = 0x2030100 >> (ulong)(((uint)IVar7 & 3) << 3);
    }
  }
  return uVar1;
}

