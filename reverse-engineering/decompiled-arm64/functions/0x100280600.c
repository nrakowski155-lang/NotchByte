// rea decompile_all
// name: FUN_100280600
// address: 0x100280600
// body: available
// range: 0x100280600-0x100280703 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100280700 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100280600(long param_1,ulong param_2,ulong param_3,ulong param_4,ulong param_5,
                  undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  code *pcVar5;
  long lVar6;
  undefined8 local_28;
  undefined8 uStack_20;
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (((long)param_2 < 0) || (0x10 < (long)param_3)) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1,0x1002806f8);
    (*pcVar5)();
  }
  if ((param_2 - param_3 != 0) && (param_4 - param_5 != 0)) {
    lVar3 = 0;
    if (param_4 < 0x11) {
      lVar3 = 0x10 - param_4;
    }
    lVar4 = 0;
    if (param_2 < 0x11) {
      lVar4 = 0x10 - param_2;
    }
    lVar6 = 0;
    do {
      if ((long)param_5 <= (long)(param_4 + lVar6)) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x1002806e8);
        (*pcVar5)();
      }
      if ((long)param_4 < 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x1002806ec);
        (*pcVar5)();
      }
      if (lVar3 == lVar6) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x1002806f0);
        (*pcVar5)();
      }
      local_28 = param_6;
      uStack_20 = param_7;
      if (lVar4 == lVar6) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x1002806f4);
        (*pcVar5)();
      }
      *(undefined1 *)(param_1 + param_2 + lVar6) =
           *(undefined1 *)((long)&local_28 + lVar6 + param_4);
      lVar1 = lVar6 + 1;
    } while (((param_2 - param_3) + 1 + lVar6 != 0) &&
            (lVar2 = (param_4 - param_5) + 1 + lVar6, lVar6 = lVar1, lVar2 != 0));
    param_4 = param_4 + lVar1;
    param_2 = param_2 + lVar1;
  }
  if (param_2 != param_3) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1,0x1002806fc);
    (*pcVar5)();
  }
  if (param_4 == param_5) {
    if (*(long *)PTR____stack_chk_guard_1006fe318 == local_18) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
                    /* WARNING: Does not return */
  pcVar5 = (code *)SoftwareBreakpoint(1,0x100280700);
  (*pcVar5)();
}

