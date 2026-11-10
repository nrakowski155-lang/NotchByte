// rea decompile_all
// name: FUN_100269064
// address: 0x100269064
// body: available
// range: 0x100269064-0x100269107 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100269104 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100269064(void *param_1,void *param_2)

{
  ulong uVar1;
  code *pcVar2;
  undefined6 uStack_28;
  undefined2 local_22;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined1 local_1a;
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar1 = 0;
  if (param_1 != (void *)0x0) {
    uVar1 = (long)param_2 - (long)param_1;
  }
  if ((long)uVar1 < 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x100269100);
    (*pcVar2)();
  }
  if (0xff < uVar1) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x100269104);
    (*pcVar2)();
  }
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_28 = 0;
  local_22 = 0;
  local_1a = (undefined1)uVar1;
  if ((param_1 != (void *)0x0) && (param_2 != param_1)) {
    _memcpy(&uStack_28,param_1,(long)param_2 - (long)param_1);
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_18) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(CONCAT26(local_22,uStack_28));
}

