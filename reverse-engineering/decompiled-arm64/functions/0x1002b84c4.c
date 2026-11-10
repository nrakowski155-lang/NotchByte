// rea decompile_all
// name: FUN_1002b84c4
// address: 0x1002b84c4
// body: available
// range: 0x1002b84c4-0x1002b8573 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002b8570 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002b84c4(undefined8 *param_1,undefined8 param_2)

{
  undefined1 *puVar1;
  char *local_80;
  ulong uStack_78;
  undefined1 auStack_6a [66];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_1006fe318;
  uStack_78 = param_1[1];
  local_80 = (char *)*param_1;
  do {
    if (uStack_78 == 0) {
LAB_1002b851c:
      puVar1 = auStack_6a;
      FUN_1002c891c(puVar1,uStack_78,param_2);
      if ((int)puVar1 == 0) {
        FUN_1002ba7d0();
      }
      else {
        FUN_1002a37b4(&local_80,auStack_6a,uStack_78);
      }
LAB_1002b8548:
      if (*(long *)PTR____stack_chk_guard_1006fe318 != local_28) {
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      return;
    }
    if (*local_80 != '\0') {
      if (0x42 < uStack_78) goto LAB_1002b8548;
      goto LAB_1002b851c;
    }
    FUN_1002a36b8(&local_80,1);
  } while( true );
}

