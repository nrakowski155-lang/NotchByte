// rea decompile_all
// name: FUN_100591ff0
// address: 0x100591ff0
// body: available
// range: 0x100591ff0-0x1005920ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_100591ff0(char param_1,long param_2,ulong param_3)

{
  long lVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_38;
  
  lVar1 = *(long *)(&PTR__NSForegroundColorAttributeName_100745ea8)[param_1];
  FUN_100591860();
  if (*(long *)(param_2 + 0x10) == 0) {
    uStack_58 = 0;
    local_60 = 0;
    uStack_48 = 0;
    uStack_50 = 0;
  }
  else {
    thunk_FUN_10000e988(lVar1);
    if ((param_3 & 1) == 0) {
      uStack_58 = 0;
      local_60 = 0;
      uStack_48 = 0;
      uStack_50 = 0;
    }
    else {
      FUN_10000e624(*(long *)(param_2 + 0x38) + lVar1 * 0x20,&local_60);
    }
  }
  _swift_bridgeObjectRelease(param_2);
  puVar2 = &DAT_1007805c0;
  FUN_1001be828(&DAT_1007805c0);
  uVar3 = 0;
  FUN_10000f128(0,&DAT_100780b70,&PTR__OBJC_CLASS___NSColor_100746918);
  puVar4 = &local_38;
  _swift_dynamicCast(puVar4,&local_60,puVar2,uVar3,6);
  if ((int)puVar4 == 0) {
    local_38 = 0;
  }
  return local_38;
}

