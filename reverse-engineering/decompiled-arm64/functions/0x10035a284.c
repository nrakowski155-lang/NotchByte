// rea decompile_all
// name: FUN_10035a284
// address: 0x10035a284
// body: available
// range: 0x10035a284-0x10035a3eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10035a284(void)

{
  bool bVar1;
  byte bVar2;
  long lVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long unaff_x22;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  bVar2 = *(byte *)(unaff_x22 + 0x43c);
  uVar5 = *(undefined8 *)(unaff_x22 + 0xae0);
  (**(code **)(*(long *)(unaff_x22 + 0xa68) + 8))
            (*(undefined8 *)(unaff_x22 + 0xa70),*(undefined8 *)(unaff_x22 + 0xa60));
  FUN_1003419f8(unaff_x22 + 0x398);
  uVar7 = *(undefined8 *)(unaff_x22 + 0xac8);
  puVar6 = *(undefined8 **)(unaff_x22 + 0x9e8);
  bVar1 = (bVar2 & 1) == 0;
  if (bVar1) {
    _swift_bridgeObjectRelease(uVar5);
    FUN_100014e4c(uVar7,puVar6,FUN_100344010);
    puVar4 = &DAT_100774528;
    FUN_1001be828(&DAT_100774528);
  }
  else {
    lVar3 = 0;
    FUN_10035ef0c();
    FUN_100014e4c(uVar7,(long)puVar6 + (long)*(int *)(lVar3 + 0x14),FUN_100344010);
    *puVar6 = uVar5;
    uVar5 = 0;
    FUN_10035ec40(0);
    _swift_storeEnumTagMultiPayload(puVar6,uVar5,0);
    puVar4 = &DAT_100774528;
    FUN_1001be828(&DAT_100774528);
  }
  _swift_storeEnumTagMultiPayload(puVar6,puVar4,!bVar1);
  uVar7 = *(undefined8 *)(unaff_x22 + 0xac0);
  uVar5 = *(undefined8 *)(unaff_x22 + 0xaa8);
  uVar8 = *(undefined8 *)(unaff_x22 + 0xa98);
  uVar9 = *(undefined8 *)(unaff_x22 + 0xa90);
  uVar10 = *(undefined8 *)(unaff_x22 + 0xa88);
  uVar11 = *(undefined8 *)(unaff_x22 + 0xa78);
  uVar12 = *(undefined8 *)(unaff_x22 + 0xa70);
  _swift_task_dealloc(*(undefined8 *)(unaff_x22 + 0xac8));
  _swift_task_dealloc(uVar7);
  _swift_task_dealloc(uVar5);
  _swift_task_dealloc(uVar8);
  _swift_task_dealloc(uVar9);
  _swift_task_dealloc(uVar10);
  _swift_task_dealloc(uVar11);
  _swift_task_dealloc(uVar12);
                    /* WARNING: Could not recover jumptable at 0x00010035a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))();
  return;
}

