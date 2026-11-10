// rea decompile_all
// name: FUN_100158c9c
// address: 0x100158c9c
// body: available
// range: 0x100158c9c-0x100158dd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100158d84 to 0x100159bb8 FUN_100159bb8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100158c9c(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined1 uVar6;
  long lVar7;
  long unaff_x22;
  
  lVar7 = *(long *)(unaff_x22 + 0x50);
  _swift_beginAccess(lVar7 + 0x10,unaff_x22 + 0x30,0,0);
  lVar7 = lVar7 + 0x10;
  _swift_weakLoadStrong();
  *(long *)(unaff_x22 + 0x58) = lVar7;
  if (lVar7 == 0) {
    uVar6 = 4;
  }
  else {
    if (DAT_100759c10 != -1) {
      _swift_once(&DAT_100759c10,FUN_1001402d0);
    }
    uVar1 = DAT_100782c18;
    _swift_retain(DAT_100782c18);
    FUN_10049d5a4(unaff_x22 + 0x10);
    _swift_release(uVar1);
    uVar1 = *(undefined8 *)(unaff_x22 + 0x10);
    lVar3 = *(long *)(unaff_x22 + 0x18);
    *(undefined8 *)(unaff_x22 + 0x60) = uVar1;
    *(long *)(unaff_x22 + 0x68) = lVar3;
    uVar2 = *(undefined8 *)(unaff_x22 + 0x20);
    uVar4 = *(undefined8 *)(unaff_x22 + 0x28);
    *(undefined8 *)(unaff_x22 + 0x70) = uVar2;
    *(undefined8 *)(unaff_x22 + 0x78) = uVar4;
    if (lVar3 != 0) {
      plVar5 = (long *)(ulong)DAT_100769b44;
      lVar7 = (long)DAT_100769b40;
      _swift_task_alloc();
      *(long **)(unaff_x22 + 0x80) = plVar5;
      *plVar5 = unaff_x22;
      plVar5[1] = (long)FUN_100158dd8;
      (*(code *)((long)&DAT_100769b40 + lVar7))(uVar1,lVar3,uVar2,uVar4);
      return;
    }
    _swift_release(lVar7);
    uVar6 = 0;
  }
  **(undefined1 **)(unaff_x22 + 0x48) = uVar6;
                    /* WARNING: Could not recover jumptable at 0x000100158dbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))();
  return;
}

