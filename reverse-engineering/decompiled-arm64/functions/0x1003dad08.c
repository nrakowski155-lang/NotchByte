// rea decompile_all
// name: FUN_1003dad08
// address: 0x1003dad08
// body: available
// range: 0x1003dad08-0x1003dadcf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003dad08(void)

{
  int iVar1;
  long *plVar2;
  int *piVar3;
  long lVar4;
  undefined8 uVar5;
  long unaff_x22;
  
  if (*(long *)(unaff_x22 + 0x30) != 0) {
    lVar4 = *(long *)(*(long *)(unaff_x22 + 0x18) + 0x28);
    piVar3 = *(int **)(lVar4 + 0x10);
    uVar5 = *(undefined8 *)(*(long *)(unaff_x22 + 0x18) + 0x18);
    iVar1 = *piVar3;
    plVar2 = (long *)(ulong)(uint)piVar3[1];
    _swift_retain(*(undefined8 *)(unaff_x22 + 0x38));
    _swift_task_alloc();
    *(long **)(unaff_x22 + 0x40) = plVar2;
    *plVar2 = unaff_x22;
    plVar2[1] = (long)FUN_1003dadd0;
                    /* WARNING: Could not recover jumptable at 0x0001003dada8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((long)iVar1 + (long)piVar3))(*(undefined8 *)(unaff_x22 + 0x10),uVar5,lVar4);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001003dadcc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))(0,*(undefined8 *)(unaff_x22 + 0x38));
  return;
}

