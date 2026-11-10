// rea decompile_all
// name: FUN_1002757fc
// address: 0x1002757fc
// body: available
// range: 0x1002757fc-0x10027594b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100275944 to 0x100407478 FUN_100407478 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100275884) */

void FUN_1002757fc(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 uVar7;
  code *pcVar8;
  undefined8 uVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  undefined8 uVar13;
  long lVar14;
  long unaff_x22;
  
  uVar13 = *(undefined8 *)(unaff_x22 + 0x50);
  uVar1 = *(undefined8 *)(unaff_x22 + 0x30);
  uVar4 = *(undefined8 *)(unaff_x22 + 0x38);
  uVar7 = *(undefined1 *)(unaff_x22 + 0x70);
  uVar2 = *(undefined8 *)(unaff_x22 + 0x20);
  uVar5 = *(undefined8 *)(unaff_x22 + 0x28);
  uVar3 = *(undefined8 *)(unaff_x22 + 0x10);
  uVar6 = *(undefined8 *)(unaff_x22 + 0x18);
  uVar9 = uVar3;
  _swift_bridgeObjectRetain();
  FUN_100278d2c();
  *(undefined8 *)(unaff_x22 + 0x58) = uVar9;
  _swift_bridgeObjectRelease(uVar3);
  _swift_bridgeObjectRetain(uVar5);
  FUN_1004073a8(uVar13,uVar7,uVar5,uVar6,uVar2,uVar1,uVar4);
  lVar14 = *(long *)(unaff_x22 + 0x10);
  if (*(long *)(lVar14 + 0x10) == 0) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(1,0x10027594c);
    (*pcVar8)();
  }
  lVar10 = 0;
  FUN_100344010();
  uVar12 = (ulong)*(byte *)(*(long *)(lVar10 + -8) + 0x50);
  plVar11 = (long *)(ulong)DAT_10077607c;
  _swift_task_alloc();
  *(long **)(unaff_x22 + 0x60) = plVar11;
  *plVar11 = unaff_x22;
  plVar11[1] = (long)FUN_10027594c;
  FUN_100407478(plVar11,lVar14 + (uVar12 + 0x20 & (uVar12 ^ 0xffffffffffffffff)),0,uVar9,0,0,
                *(undefined8 *)(unaff_x22 + 0x40));
  return;
}

