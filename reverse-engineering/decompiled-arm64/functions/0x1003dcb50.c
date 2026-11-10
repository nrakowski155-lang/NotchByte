// rea decompile_all
// name: FUN_1003dcb50
// address: 0x1003dcb50
// body: available
// range: 0x1003dcb50-0x1003dcc4f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003dcb50(void)

{
  long *plVar1;
  undefined8 uVar2;
  int *piVar3;
  undefined8 uVar4;
  long lVar5;
  long unaff_x22;
  code *local_28;
  
  uVar2 = *(undefined8 *)(unaff_x22 + 0xc0);
  uVar4 = *(undefined8 *)(unaff_x22 + 0xb0);
  (**(code **)(*(long *)(unaff_x22 + 0xb8) + 0x10))(uVar2,*(undefined8 *)(unaff_x22 + 0x68),uVar4);
  _swift_getEnumCaseMultiPayload(uVar2,uVar4);
  if ((int)uVar2 == 1) {
    lVar5 = *(long *)(unaff_x22 + 0xa8);
    (**(code **)(*(long *)(unaff_x22 + 0x78) + 0x20))
              (*(undefined8 *)(unaff_x22 + 0x80),*(undefined8 *)(unaff_x22 + 0xc0),
               *(undefined8 *)(unaff_x22 + 0x70));
    piVar3 = *(int **)(lVar5 + 0x10);
    plVar1 = (long *)(ulong)(uint)piVar3[1];
    local_28 = (code *)((long)*piVar3 + (long)piVar3);
    _swift_task_alloc();
    *(long **)(unaff_x22 + 0xd0) = plVar1;
    *plVar1 = unaff_x22;
    plVar1[1] = (long)FUN_1003dcd3c;
    uVar2 = *(undefined8 *)(unaff_x22 + 0xa8);
    uVar4 = *(undefined8 *)(unaff_x22 + 0x70);
  }
  else {
    lVar5 = *(long *)(unaff_x22 + 0xa0);
    (**(code **)(*(long *)(unaff_x22 + 0x90) + 0x20))
              (*(undefined8 *)(unaff_x22 + 0x98),*(undefined8 *)(unaff_x22 + 0xc0),
               *(undefined8 *)(unaff_x22 + 0x88));
    piVar3 = *(int **)(lVar5 + 0x10);
    plVar1 = (long *)(ulong)(uint)piVar3[1];
    local_28 = (code *)((long)*piVar3 + (long)piVar3);
    _swift_task_alloc();
    *(long **)(unaff_x22 + 200) = plVar1;
    *plVar1 = unaff_x22;
    plVar1[1] = (long)FUN_1003dcc50;
    uVar2 = *(undefined8 *)(unaff_x22 + 0xa0);
    uVar4 = *(undefined8 *)(unaff_x22 + 0x88);
  }
                    /* WARNING: Could not recover jumptable at 0x0001003dcc4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*local_28)(*(undefined8 *)(unaff_x22 + 0x60),uVar4,uVar2);
  return;
}

