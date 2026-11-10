// rea decompile_all
// name: FUN_1001ba0ec
// address: 0x1001ba0ec
// body: available
// range: 0x1001ba0ec-0x1001ba1bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001ba1b8 to 0x1001b0ab8 FUN_1001b0ab8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001ba0ec(undefined8 param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  byte bVar5;
  undefined1 uVar6;
  long *plVar7;
  uint uVar8;
  uint uVar9;
  long unaff_x20;
  long unaff_x22;
  undefined8 uVar10;
  undefined8 uVar11;
  
  uVar1 = *(undefined8 *)(unaff_x20 + 0x10);
  uVar3 = *(undefined8 *)(unaff_x20 + 0x18);
  uVar2 = *(undefined8 *)(unaff_x20 + 0x20);
  uVar4 = *(undefined8 *)(unaff_x20 + 0x28);
  uVar10 = *(undefined8 *)(unaff_x20 + 0x30);
  bVar5 = *(byte *)(unaff_x20 + 0x38);
  uVar11 = *(undefined8 *)(unaff_x20 + 0x40);
  uVar6 = *(undefined1 *)(unaff_x20 + 0x48);
  uVar9 = 0x100;
  if (*(char *)(unaff_x20 + 0x39) == '\0') {
    uVar9 = 0;
  }
  uVar8 = 0x10000;
  if (*(char *)(unaff_x20 + 0x3a) == '\0') {
    uVar8 = 0;
  }
  plVar7 = (long *)(ulong)DAT_10076c024;
  _swift_task_alloc();
  *(long **)(unaff_x22 + 0x10) = plVar7;
  *plVar7 = unaff_x22;
  plVar7[1] = (long)thunk_FUN_100021260;
  FUN_1001b0ab8(plVar7,param_1,uVar1,uVar3,uVar2,uVar4,uVar10,uVar9 | bVar5 | uVar8,uVar11,uVar6);
  return;
}

