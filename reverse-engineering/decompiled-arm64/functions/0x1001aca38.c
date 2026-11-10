// rea decompile_all
// name: FUN_1001aca38
// address: 0x1001aca38
// body: available
// range: 0x1001aca38-0x1001aca97 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001aca38(void)

{
  undefined1 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  long *unaff_x22;
  long lVar2;
  
  lVar2 = *unaff_x22;
  if (*(long *)(*unaff_x22 + 0x30) == 0) {
    uVar1 = *(undefined1 *)(*unaff_x22 + 0x79);
    UNRECOVERED_JUMPTABLE = *(code **)(lVar2 + 8);
  }
  else {
    _swift_willThrow();
    UNRECOVERED_JUMPTABLE = *(code **)(lVar2 + 8);
    uVar1 = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0001001aca94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar1);
  return;
}

