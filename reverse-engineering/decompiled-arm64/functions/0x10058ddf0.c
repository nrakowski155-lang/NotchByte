// rea decompile_all
// name: FUN_10058ddf0
// address: 0x10058ddf0
// body: available
// range: 0x10058ddf0-0x10058df33 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10058ddf0(double param_1,undefined8 param_2,ulong param_3)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  undefined8 uVar4;
  ID *pIVar5;
  double dVar6;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  ID local_48;
  
  lVar1 = *(long *)PTR__NSParagraphStyleAttributeName_1006fdfd0;
  lVar2 = lVar1;
  dVar6 = param_1;
  FUN_100591c78();
  if (*(long *)(lVar2 + 0x10) == 0) {
    dVar6 = 0.0;
    uStack_68 = 0;
    local_70 = 0;
    uStack_58 = 0;
    uStack_60 = 0;
  }
  else {
    thunk_FUN_10000e988(lVar1);
    if ((param_3 & 1) == 0) {
      dVar6 = 0.0;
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
  if (((ulong)pIVar5 & 1) == 0) {
    local_48 = 0;
  }
  else if (local_48 != 0) {
    _objc_msgSend(local_48,"headIndent");
    goto LAB_10058df04;
  }
  dVar6 = 0.0;
LAB_10058df04:
  dVar6 = dVar6 + param_1;
  if (dVar6 < 0.0) {
    dVar6 = 0.0;
  }
  FUN_10058dc40(dVar6,0);
  return;
}

