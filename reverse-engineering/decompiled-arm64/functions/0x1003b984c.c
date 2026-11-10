// rea decompile_all
// name: FUN_1003b984c
// address: 0x1003b984c
// body: available
// range: 0x1003b984c-0x1003b98fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003b98ec to 0x10059b7f4 /usr/lib/swift/libswift_Concurrency.dylib::(extension_Swift)::Swift::Task::$sleep (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003b984c(void)

{
  code *pcVar1;
  long *plVar2;
  long unaff_x22;
  double dVar3;
  
  dVar3 = *(double *)(unaff_x22 + 0x10) * 1000.0 * 1000.0 * 1000.0;
  if (0x7fefffffffffffff < (ulong)ABS(dVar3)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1003b98f4);
    (*pcVar1)();
  }
  if (-1.0 < dVar3) {
    if (dVar3 < 1.8446744073709552e+19) {
      plVar2 = (long *)(ulong)*(uint *)(PTR__sleep_100703018 + 4);
      _swift_task_alloc();
      *(long **)(unaff_x22 + 0x18) = plVar2;
      *plVar2 = unaff_x22;
      plVar2[1] = (long)FUN_1003b98fc;
      (extension_Swift)::Swift::Task::_sleep((long)dVar3);
      return;
    }
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1003b98fc);
    (*pcVar1)();
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1003b98f8);
  (*pcVar1)();
}

