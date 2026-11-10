// rea decompile_all
// name: FUN_1000cc608
// address: 0x1000cc608
// body: available
// range: 0x1000cc608-0x1000cc68b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000cc670 to 0x1001b2234 FUN_1001b2234 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000cc608(void)

{
  undefined8 uVar1;
  long *plVar2;
  long unaff_x22;
  
  if (DAT_100759d18 != -1) {
    _swift_once(&DAT_100759d18,FUN_1001acd3c);
  }
  uVar1 = DAT_100782d20;
  *(undefined8 *)(unaff_x22 + 0x28) = DAT_100782d20;
  plVar2 = (long *)(ulong)DAT_10076bcd4;
  _swift_retain(uVar1);
  _swift_task_alloc();
  *(long **)(unaff_x22 + 0x30) = plVar2;
  *plVar2 = unaff_x22;
  plVar2[1] = (long)FUN_1000cc68c;
  FUN_1001b2234();
  return;
}

