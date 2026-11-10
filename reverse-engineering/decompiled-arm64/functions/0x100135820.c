// rea decompile_all
// name: FUN_100135820
// address: 0x100135820
// body: available
// range: 0x100135820-0x1001358d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001358bc to 0x10015b178 FUN_10015b178 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100135820(void)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long unaff_x22;
  
  if (DAT_100759cc8 != -1) {
    _swift_once(&DAT_100759cc8,FUN_100158280);
  }
  uVar4 = *(undefined8 *)(unaff_x22 + 0x60);
  uVar3 = *(undefined8 *)(unaff_x22 + 0x50);
  *(undefined8 *)(unaff_x22 + 0xd0) = DAT_100782cc8;
  plVar1 = (long *)(ulong)DAT_100769b54;
  lVar2 = (long)DAT_100769b50;
  _swift_retain();
  _swift_task_alloc();
  *(long **)(unaff_x22 + 0xd8) = plVar1;
  *plVar1 = unaff_x22;
  plVar1[1] = (long)FUN_1001358d8;
  (*(code *)((long)&DAT_100769b50 + lVar2))
            (*(undefined8 *)(unaff_x22 + 0x48),uVar3,*(undefined8 *)(unaff_x22 + 0x58),uVar4);
  return;
}

