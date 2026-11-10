// rea decompile_all
// name: FUN_10032076c
// address: 0x10032076c
// body: available
// range: 0x10032076c-0x1003207fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003207f8 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_10032076c(undefined8 param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 auStack_38 [16];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_1006fe318;
  puVar1 = auStack_38;
  FUN_1003205e0(puVar1,param_1);
  if ((int)puVar1 != 0) {
    puVar3 = puVar1;
    FUN_10029d818();
    if ((puVar3 == (undefined1 *)0x0) ||
       (puVar2 = puVar3, FUN_1002987a8(puVar3,auStack_38,puVar1), (int)puVar2 != 0))
    goto LAB_1003207cc;
    thunk_FUN_10029a2d0(puVar3);
  }
  puVar3 = (undefined1 *)0x0;
LAB_1003207cc:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_28) {
    return puVar3;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

