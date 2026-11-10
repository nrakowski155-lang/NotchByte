// rea decompile_all
// name: FUN_1003da860
// address: 0x1003da860
// body: available
// range: 0x1003da860-0x1003da947 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003da8f8 to 0x100410004 FUN_100410004 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003da860(void)

{
  undefined8 uVar1;
  long *plVar2;
  undefined *puVar3;
  long lVar4;
  long unaff_x22;
  
  if (*(char *)(unaff_x22 + 0x48) == '\x01') {
    if (DAT_100772d40 != -1) {
      _swift_once(&DAT_100772d40,FUN_1003eb418);
    }
    uVar1 = DAT_100783940;
    *(undefined8 *)(unaff_x22 + 0x30) = DAT_100783940;
    plVar2 = (long *)(ulong)DAT_100776084;
    lVar4 = (long)DAT_100776080;
    _swift_retain(uVar1);
    _swift_task_alloc();
    *(long **)(unaff_x22 + 0x38) = plVar2;
    *plVar2 = unaff_x22;
    plVar2[1] = (long)FUN_1003da948;
    (*(code *)((long)&DAT_100776080 + lVar4))(uVar1);
    return;
  }
  puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
  FUN_1004136b0(PTR___swiftEmptyArrayStorage_1007028e8);
  _swift_task_dealloc(*(undefined8 *)(unaff_x22 + 0x28));
                    /* WARNING: Could not recover jumptable at 0x0001003da92c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))(puVar3,*(undefined8 *)(unaff_x22 + 0x10));
  return;
}

