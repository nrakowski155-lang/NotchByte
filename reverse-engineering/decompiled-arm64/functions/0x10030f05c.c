// rea decompile_all
// name: FUN_10030f05c
// address: 0x10030f05c
// body: available
// range: 0x10030f05c-0x10030f16f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10030f16c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_10030f05c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  bool bVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  undefined8 local_90;
  undefined8 local_88;
  undefined1 auStack_80 [48];
  char local_50 [24];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_1006fe318;
  builtin_strncpy(local_50,"PMBTokens PST V1 HashS",0x17);
  local_88 = 0;
  puVar2 = auStack_80;
  FUN_1002a2620(puVar2,0);
  if ((int)puVar2 == 0) {
LAB_10030f124:
    uVar3 = 0;
  }
  else {
    puVar2 = auStack_80;
    FUN_10030cde4(puVar2,param_1,param_3);
    if ((int)puVar2 == 0) goto LAB_10030f124;
    puVar2 = auStack_80;
    FUN_1002a2ca0(puVar2,param_4,0x40);
    if ((int)puVar2 == 0) goto LAB_10030f124;
    puVar2 = auStack_80;
    FUN_1002a26d8(puVar2,&local_88,&local_90);
    uVar3 = local_88;
    if ((int)puVar2 != 0) {
      FUN_1002b8f4c(param_1,param_2,local_50,0x17,local_88,local_90);
      bVar1 = (int)param_1 != 0;
      uVar3 = local_88;
      goto LAB_10030f12c;
    }
  }
  bVar1 = false;
LAB_10030f12c:
  FUN_1002fc508(uVar3);
  FUN_1002a26b0(auStack_80);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_38) {
    return bVar1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

