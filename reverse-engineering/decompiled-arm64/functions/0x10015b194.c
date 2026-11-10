// rea decompile_all
// name: FUN_10015b194
// address: 0x10015b194
// body: available
// range: 0x10015b194-0x10015b2af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10015b274 to 0x100159bb8 FUN_100159bb8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10015b194(void)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  long unaff_x22;
  undefined8 uVar6;
  
  if (DAT_100759c10 != -1) {
    _swift_once(&DAT_100759c10,FUN_1001402d0);
  }
  uVar5 = DAT_100782c18;
  _swift_retain(DAT_100782c18);
  FUN_10049d5a4(unaff_x22 + 0x10);
  _swift_release(uVar5);
  lVar4 = *(long *)(unaff_x22 + 0x18);
  if (lVar4 == 0) {
    lVar4 = *(long *)(unaff_x22 + 0x38);
    if (lVar4 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00010015b294. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(unaff_x22 + 8))(0);
      return;
    }
    uVar5 = *(undefined8 *)(unaff_x22 + 0x40);
    uVar3 = *(undefined8 *)(unaff_x22 + 0x48);
    uVar6 = *(undefined8 *)(unaff_x22 + 0x30);
    _swift_bridgeObjectRetain(lVar4);
    _swift_bridgeObjectRetain(uVar3);
  }
  else {
    uVar6 = *(undefined8 *)(unaff_x22 + 0x10);
    uVar5 = *(undefined8 *)(unaff_x22 + 0x20);
    uVar3 = *(undefined8 *)(unaff_x22 + 0x28);
  }
  *(undefined8 *)(unaff_x22 + 0x60) = uVar5;
  *(undefined8 *)(unaff_x22 + 0x68) = uVar3;
  *(undefined8 *)(unaff_x22 + 0x50) = uVar6;
  *(long *)(unaff_x22 + 0x58) = lVar4;
  plVar1 = (long *)(ulong)DAT_100769b44;
  lVar2 = (long)DAT_100769b40;
  _swift_task_alloc();
  *(long **)(unaff_x22 + 0x70) = plVar1;
  *plVar1 = unaff_x22;
  plVar1[1] = (long)FUN_10015b2b0;
  (*(code *)((long)&DAT_100769b40 + lVar2))(uVar6,lVar4,uVar5,uVar3);
  return;
}

