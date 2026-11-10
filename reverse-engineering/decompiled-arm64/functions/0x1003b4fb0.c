// rea decompile_all
// name: FUN_1003b4fb0
// address: 0x1003b4fb0
// body: available
// range: 0x1003b4fb0-0x1003b5103 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003b50c0 to 0x1003b51ac FUN_1003b51ac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003b4fb0(void)

{
  int iVar1;
  undefined *puVar2;
  long *plVar3;
  void *pvVar4;
  char *pcVar5;
  code *pcVar6;
  long unaff_x22;
  undefined *puVar7;
  
  _memcpy((void *)(unaff_x22 + 0x260),*(void **)(unaff_x22 + 0x4b0),0x128);
  iVar1 = (int)unaff_x22 + 0x260;
  FUN_1003b9e88();
  if (iVar1 != 0) {
    pcVar5 = *(char **)(unaff_x22 + 0x4f0);
    pvVar4 = *(void **)(unaff_x22 + 0x4b0);
    puVar2 = &DAT_100734a60;
    _swift_allocObject(&DAT_100734a60,0x138,7);
    _memcpy(puVar2 + 0x10,pvVar4,0x128);
    if (*pcVar5 == '\x01') {
      _swift_retain(puVar2);
      pcVar6 = FUN_1003b9f18;
      puVar7 = puVar2;
    }
    else {
      pcVar6 = (code *)0x0;
      puVar7 = (undefined *)0x0;
    }
    FUN_1003b9d34(pvVar4,FUN_1003b9c64);
    _swift_release(puVar2);
                    /* WARNING: Could not recover jumptable at 0x0001003b5100. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(unaff_x22 + 8))(pcVar6,puVar7);
    return;
  }
  _memcpy((void *)(unaff_x22 + 0x138),(void *)(unaff_x22 + 0x260),0x128);
  _memcpy((void *)(unaff_x22 + 0x388),(void *)(unaff_x22 + 0x10),0x128);
  FUN_1003a2ae0(unaff_x22 + 0x388);
  plVar3 = (long *)(ulong)DAT_1007751a4;
  _swift_task_alloc();
  *(long **)(unaff_x22 + 0x4f8) = plVar3;
  *plVar3 = unaff_x22;
  plVar3[1] = (long)FUN_1003b5104;
  FUN_1003b51ac(plVar3,unaff_x22 + 0x138,*(undefined8 *)(unaff_x22 + 0x4b8),
                *(undefined8 *)(unaff_x22 + 0x4c0),*(undefined8 *)(unaff_x22 + 0x4c8),
                *(undefined8 *)(unaff_x22 + 0x4d0),*(undefined8 *)(unaff_x22 + 0x4d8),
                *(undefined8 *)(unaff_x22 + 0x4e0),*(undefined8 *)(unaff_x22 + 0x4e8));
  return;
}

