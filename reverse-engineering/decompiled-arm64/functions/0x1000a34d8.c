// rea decompile_all
// name: _TtC9NotchNook12BetterWindow::animationDidStop:finished:
// address: 0x1000a34d8
// body: available
// range: 0x1000a34d8-0x1000a3547 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000a3540 to 0x10059d378 _objc_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x1c bytes */

void _TtC9NotchNook12BetterWindow::animationDidStop_finished_
               (ID param_1,SEL param_2,ID param_3,bool param_4)

{
  long lVar1;
  code *pcVar2;
  
  lVar1 = *(long *)(param_1 + openTransactions) + -1;
  if (SBORROW8(*(long *)(param_1 + openTransactions),1)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1000a3548);
    (*pcVar2)();
  }
  *(long *)(param_1 + openTransactions) = lVar1;
  if (lVar1 != 0) {
    return;
  }
  FUN_1000a2514(param_1,param_2,param_3,param_4);
  return;
}

