// rea decompile_all
// name: FUN_10053cfa4
// address: 0x10053cfa4
// body: available
// range: 0x10053cfa4-0x10053d083 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10053cfa4(undefined8 param_1,long param_2,long param_3,ulong param_4,undefined8 param_5,
                  long param_6,undefined8 param_7)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  FUN_10053d084(param_3,param_4,param_5,param_7);
  if (*(long *)(param_3 + 0x10) == 0) {
    uStack_48 = 0;
    local_50 = 0;
    uStack_38 = 0;
    uStack_40 = 0;
  }
  else {
    FUN_10000e988(param_2);
    if ((param_4 & 1) == 0) {
      uStack_48 = 0;
      local_50 = 0;
      uStack_38 = 0;
      uStack_40 = 0;
    }
    else {
      FUN_10000e624(*(long *)(param_3 + 0x38) + param_2 * 0x20,&local_50);
    }
  }
  _swift_bridgeObjectRelease(param_3);
  puVar1 = &DAT_1007805c0;
  FUN_1001be828(&DAT_1007805c0);
  uVar2 = param_1;
  _swift_dynamicCast(param_1,&local_50,puVar1,param_6,6);
  (**(code **)(*(long *)(param_6 + -8) + 0x38))(param_1,(uint)uVar2 ^ 1,1,param_6);
  return;
}

