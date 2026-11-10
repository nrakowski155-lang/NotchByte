// rea decompile_all
// name: FUN_10025fb94
// address: 0x10025fb94
// body: available
// range: 0x10025fb94-0x10025fc37 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10025fc34 to 0x10025d6f4 FUN_10025d6f4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10025fb94(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long *plVar5;
  long unaff_x22;
  long lVar6;
  
  lVar6 = *(long *)(unaff_x22 + 0x30);
  uVar1 = *(undefined8 *)(lVar6 + 0x78);
  uVar3 = *(undefined8 *)(lVar6 + 0x80);
  FUN_10003655c(lVar6 + 0x60,uVar1);
  uVar2 = *(undefined8 *)(lVar6 + 0x28);
  uVar4 = *(undefined8 *)(lVar6 + 0x30);
  lVar6 = lVar6 + 0x10;
  FUN_10003655c(lVar6,uVar2);
  plVar5 = (long *)(ulong)DAT_100770c6c;
  _swift_task_alloc();
  *(long **)(unaff_x22 + 0x38) = plVar5;
  *plVar5 = unaff_x22;
  plVar5[1] = (long)FUN_10025fc38;
  FUN_10025d6f4(*(undefined8 *)(unaff_x22 + 0x10),*(undefined8 *)(unaff_x22 + 0x18),lVar6,uVar1,
                *(undefined8 *)(unaff_x22 + 0x20),uVar2,uVar3,*(undefined8 *)(unaff_x22 + 0x28),
                uVar4);
  return;
}

