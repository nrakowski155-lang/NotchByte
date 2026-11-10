// rea decompile_all
// name: FUN_1002bf904
// address: 0x1002bf904
// body: available
// range: 0x1002bf904-0x1002bfa4f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002bf990 to 0x1002ee404 thunk_FUN_1002ee288 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1002bfa18 to 0x1002ee408 FUN_1002ee408 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002bf904(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  long param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long local_58;
  
  lVar3 = *(long *)(param_1 + 0x28);
  lVar1 = *(long *)(param_1 + 0x10);
  uVar4 = *(undefined8 *)(lVar1 + 8);
  lVar2 = *(long *)(lVar3 + 0x18);
  if (lVar2 == 0) {
    FUN_1002bb82c();
    lVar2 = lVar3;
    FUN_1002c0394(lVar3,param_1);
    if (((int)lVar2 != 0) &&
       (thunk_FUN_1002eec70(uVar4,&local_58,*(undefined8 *)(lVar3 + 0x30),(long)(int)lVar1,param_2,
                            param_3,*(undefined4 *)(lVar3 + 0x10)),
       (int)uVar4 != 0 && local_58 == param_5)) {
      FUN_1002fc604(param_4,*(undefined8 *)(lVar3 + 0x30),param_5);
    }
  }
  else {
    if (*(int *)(lVar3 + 0x10) == 6) {
      FUN_1002ee408(uVar4,param_4,param_5,lVar2,*(undefined8 *)(lVar3 + 0x20),
                    *(undefined4 *)(lVar3 + 0x28),param_2,param_3);
      return;
    }
    if (*(int *)(lVar3 + 0x10) == 1) {
      FUN_1002d7fdc(lVar2);
      thunk_FUN_1002ee288();
      return;
    }
  }
  return;
}

