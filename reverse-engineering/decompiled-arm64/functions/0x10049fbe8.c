// rea decompile_all
// name: FUN_10049fbe8
// address: 0x10049fbe8
// body: available
// range: 0x10049fbe8-0x10049fc87 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10049fbe8(void)

{
  int iVar1;
  undefined8 uVar2;
  long *plVar3;
  int *piVar4;
  long unaff_x22;
  
  piVar4 = *(int **)(unaff_x22 + 0x10);
  *(int **)(unaff_x22 + 0x48) = piVar4;
  if (piVar4 != (int *)0x0) {
    *(undefined8 *)(unaff_x22 + 0x50) = *(undefined8 *)(unaff_x22 + 0x18);
    iVar1 = *piVar4;
    plVar3 = (long *)(ulong)(uint)piVar4[1];
    _swift_task_alloc();
    *(long **)(unaff_x22 + 0x58) = plVar3;
    *plVar3 = unaff_x22;
    plVar3[1] = (long)FUN_10049fc88;
                    /* WARNING: Could not recover jumptable at 0x00010049fc54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((long)piVar4 + (long)iVar1))();
    return;
  }
  uVar2 = *(undefined8 *)(unaff_x22 + 0x38);
  (**(code **)(*(long *)(unaff_x22 + 0x30) + 8))(uVar2,*(undefined8 *)(unaff_x22 + 0x28));
  _swift_task_dealloc(uVar2);
                    /* WARNING: Could not recover jumptable at 0x00010049fc84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))();
  return;
}

