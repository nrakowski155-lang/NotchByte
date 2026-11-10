// rea decompile_all
// name: FUN_1003a90cc
// address: 0x1003a90cc
// body: available
// range: 0x1003a90cc-0x1003a92f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003a9260 to 0x1003b0c1c FUN_1003b0c1c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1003a92ec to 0x1003da7f8 FUN_1003da7f8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1003a92f4 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003a90cc(void)

{
  int iVar1;
  code *pcVar2;
  ulong uVar3;
  undefined *puVar4;
  undefined *puVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  long unaff_x22;
  
  lVar7 = *(long *)PTR____stack_chk_guard_1006fe318;
  lVar8 = *(long *)(*(long *)(unaff_x22 + 0x4c8) + 0x130);
  lVar10 = lVar8;
  _swift_bridgeObjectRetain();
  FUN_1004101c0();
  _swift_bridgeObjectRelease(lVar8);
  if (lVar10 == 0) {
LAB_1003a9148:
    lVar10 = lVar8;
    _swift_bridgeObjectRetain();
    FUN_1004101c0();
    _swift_bridgeObjectRelease(lVar8);
    if (lVar10 != 0) {
      uVar3 = *(ulong *)(unaff_x22 + 0x4c8);
      FUN_1003557b4(uVar3,lVar10);
      _swift_bridgeObjectRelease(lVar10);
      if ((uVar3 & 1) != 0) goto LAB_1003a9188;
    }
    uVar9 = *(undefined8 *)(unaff_x22 + 0x4d0);
    FUN_100009df4(*(undefined8 *)(unaff_x22 + 0x4d8),*(undefined8 *)(unaff_x22 + 0x4e0));
    plVar6 = (long *)(ulong)DAT_10077552c;
    lVar10 = (long)DAT_100775528;
    _swift_bridgeObjectRetain(uVar9);
    _swift_task_alloc();
    *(long **)(unaff_x22 + 0x730) = plVar6;
    *plVar6 = unaff_x22;
    plVar6[1] = (long)FUN_1003a98a8;
    if (*(long *)PTR____stack_chk_guard_1006fe318 == lVar7) {
      (*(code *)((long)&DAT_100775528 + lVar10))
                (*(undefined1 *)(unaff_x22 + 0x7b4),*(undefined8 *)(unaff_x22 + 0x4d0),
                 *(undefined8 *)(unaff_x22 + 0x4d8),*(undefined8 *)(unaff_x22 + 0x4e0));
      return;
    }
  }
  else {
    uVar3 = *(ulong *)(unaff_x22 + 0x4c8);
    FUN_1003557b4(uVar3,lVar10);
    _swift_bridgeObjectRelease(lVar10);
    if ((uVar3 & 1) == 0) goto LAB_1003a9148;
LAB_1003a9188:
    uVar9 = *(undefined8 *)(unaff_x22 + 0x4c8);
    puVar4 = &DAT_100773f68;
    FUN_1001be828();
    _swift_allocObject();
    FUN_1004111c4();
    FUN_100009368(uVar9);
    FUN_100003668();
    *(undefined **)(unaff_x22 + 0x718) = puVar4;
    puVar5 = puVar4;
    thunk_FUN_100333d48();
    if (puVar5 == (undefined *)0x0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1003a92f4);
      (*pcVar2)();
    }
    iVar1 = *(int *)(unaff_x22 + 0x798);
    lVar10 = *(long *)(unaff_x22 + 0x4e8);
    puVar5 = &DAT_1007751d0;
    FUN_1001be828();
    *(undefined4 *)(unaff_x22 + 0x79c) = *(undefined4 *)(puVar5 + 0x24);
    plVar6 = (long *)(ulong)DAT_1007751dc;
    _swift_task_alloc();
    *(long **)(unaff_x22 + 0x720) = plVar6;
    *plVar6 = unaff_x22;
    plVar6[1] = (long)FUN_1003a92f8;
    if (*(long *)PTR____stack_chk_guard_1006fe318 == lVar7) {
      FUN_1003b0c1c(lVar10 + iVar1,puVar4);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

