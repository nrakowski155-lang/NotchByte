// rea decompile_all
// name: FUN_1002c1a30
// address: 0x1002c1a30
// body: available
// range: 0x1002c1a30-0x1002c1bd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002c1bb0 to 0x1002c17a0 FUN_1002c17a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002c1a30(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if (param_4 == 2) {
    uVar1 = param_2;
    FUN_1002b5a6c(param_2);
  }
  else {
    uVar3 = 0;
    uVar2 = 0;
    uVar1 = 0;
    if (param_4 < 1) goto LAB_1002c1a98;
  }
  uVar3 = uVar1;
  uVar2 = param_2;
  FUN_1002b5a64(param_2);
LAB_1002c1a98:
  uVar1 = param_1;
  FUN_10029ee6c(param_1,param_3,0x80);
  if ((int)uVar1 != 0) {
    FUN_1002b5a74();
    FUN_1002c808c();
    uVar1 = param_1;
    FUN_1002a0bec(param_1,"%s: (%u bit)\n");
    if (((0 < (int)uVar1) &&
        (uVar1 = param_1, FUN_1002c17a0(param_1,"priv:",uVar3,param_3), (int)uVar1 != 0)) &&
       (uVar1 = param_1, FUN_1002c17a0(param_1,"pub:",uVar2,param_3), (int)uVar1 != 0)) {
      uVar1 = param_2;
      FUN_1002b5a74(param_2);
      uVar2 = param_1;
      FUN_1002c17a0(param_1,"P:",uVar1,param_3);
      if ((int)uVar2 != 0) {
        uVar1 = param_2;
        FUN_1002b5a7c(param_2);
        uVar2 = param_1;
        FUN_1002c17a0(param_1,"Q:",uVar1,param_3);
        if ((int)uVar2 != 0) {
          FUN_1002b5a84(param_2);
          FUN_1002c17a0(param_1,"G:",param_2,param_3);
          return param_1;
        }
      }
    }
  }
  return 0;
}

