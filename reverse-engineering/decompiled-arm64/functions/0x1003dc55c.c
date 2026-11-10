// rea decompile_all
// name: FUN_1003dc55c
// address: 0x1003dc55c
// body: available
// range: 0x1003dc55c-0x1003dc633 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003dc55c(long param_1,undefined8 param_2)

{
  int iVar1;
  long *plVar2;
  int *piVar3;
  long lVar4;
  undefined8 uVar5;
  long *unaff_x22;
  long lVar6;
  long lVar7;
  
  lVar7 = *unaff_x22;
  lVar6 = *unaff_x22;
  _swift_task_dealloc(*(undefined8 *)(lVar7 + 0x28));
  if (param_1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0001003dc5c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar6 + 8))(param_1,param_2);
    return;
  }
  lVar4 = *(long *)(*(long *)(lVar7 + 0x18) + 0x28);
  piVar3 = *(int **)(lVar4 + 0x10);
  uVar5 = *(undefined8 *)(*(long *)(lVar7 + 0x18) + 0x18);
  iVar1 = *piVar3;
  plVar2 = (long *)(ulong)(uint)piVar3[1];
  _swift_task_alloc();
  *(long **)(lVar7 + 0x30) = plVar2;
  *plVar2 = lVar6;
  plVar2[1] = (long)FUN_1003dc634;
                    /* WARNING: Could not recover jumptable at 0x0001003dc630. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((long)iVar1 + (long)piVar3))(*(undefined8 *)(lVar7 + 0x10),uVar5,lVar4);
  return;
}

