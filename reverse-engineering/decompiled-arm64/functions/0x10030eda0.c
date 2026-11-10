// rea decompile_all
// name: FUN_10030eda0
// address: 0x10030eda0
// body: available
// range: 0x10030eda0-0x10030eeb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10030eeb0 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_10030eda0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  bool bVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  undefined8 local_a0;
  undefined8 local_98;
  undefined1 auStack_90 [48];
  char local_60 [40];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_1006fe318;
  builtin_strncpy(local_60,"PMBTokens Experiment V2 HashS",0x1e);
  local_98 = 0;
  puVar2 = auStack_90;
  FUN_1002a2620(puVar2,0);
  if ((int)puVar2 == 0) {
LAB_10030ee68:
    uVar3 = 0;
  }
  else {
    puVar2 = auStack_90;
    FUN_10030cde4(puVar2,param_1,param_3);
    if ((int)puVar2 == 0) goto LAB_10030ee68;
    puVar2 = auStack_90;
    FUN_1002a2ca0(puVar2,param_4,0x40);
    if ((int)puVar2 == 0) goto LAB_10030ee68;
    puVar2 = auStack_90;
    FUN_1002a26d8(puVar2,&local_98,&local_a0);
    uVar3 = local_98;
    if ((int)puVar2 != 0) {
      FUN_1002b92c0(param_1,param_2,local_60,0x1e,local_98,local_a0);
      bVar1 = (int)param_1 != 0;
      uVar3 = local_98;
      goto LAB_10030ee70;
    }
  }
  bVar1 = false;
LAB_10030ee70:
  FUN_1002fc508(uVar3);
  FUN_1002a26b0(auStack_90);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_38) {
    return bVar1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

