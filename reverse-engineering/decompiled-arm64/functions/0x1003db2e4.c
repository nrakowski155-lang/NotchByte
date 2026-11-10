// rea decompile_all
// name: FUN_1003db2e4
// address: 0x1003db2e4
// body: available
// range: 0x1003db2e4-0x1003db3e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003db2e4(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  long *plVar5;
  int *piVar6;
  long lVar7;
  long lVar8;
  long unaff_x22;
  
  lVar8 = *(long *)(unaff_x22 + 0x18);
  uVar2 = *(undefined8 *)(unaff_x22 + 0x20);
  lVar7 = *(long *)(lVar8 + 0x10);
  (**(code **)(*(long *)(lVar7 + -8) + 0x30))(uVar2,1,lVar7);
  if ((int)uVar2 != 0) {
    puVar3 = &DAT_100736258;
    _swift_allocObject(&DAT_100736258,0x20,7);
    *(long *)(puVar3 + 0x10) = lVar7;
    *(undefined8 *)(puVar3 + 0x18) = *(undefined8 *)(lVar8 + 0x18);
    puVar4 = &DAT_100736280;
    _swift_allocObject(&DAT_100736280,0x20,7);
    *(code **)(puVar4 + 0x10) = FUN_1003dba08;
    *(undefined **)(puVar4 + 0x18) = puVar3;
                    /* WARNING: Could not recover jumptable at 0x0001003db388. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(unaff_x22 + 8))(thunk_FUN_100003730,puVar4);
    return;
  }
  lVar8 = *(long *)(lVar8 + 0x18);
  piVar6 = *(int **)(lVar8 + 0x10);
  iVar1 = *piVar6;
  plVar5 = (long *)(ulong)(uint)piVar6[1];
  _swift_task_alloc();
  *(long **)(unaff_x22 + 0x28) = plVar5;
  *plVar5 = unaff_x22;
  plVar5[1] = (long)FUN_1003db3e8;
                    /* WARNING: Could not recover jumptable at 0x0001003db3e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((long)iVar1 + (long)piVar6))(*(undefined8 *)(unaff_x22 + 0x10),lVar7,lVar8);
  return;
}

