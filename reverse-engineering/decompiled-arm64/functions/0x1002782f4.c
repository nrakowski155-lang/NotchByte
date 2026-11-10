// rea decompile_all
// name: FUN_1002782f4
// address: 0x1002782f4
// body: available
// range: 0x1002782f4-0x10027846b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002782f4(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long unaff_x22;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long lVar14;
  undefined8 uVar15;
  
  lVar4 = *(long *)(unaff_x22 + 0x400);
  uVar3 = *(undefined8 *)(unaff_x22 + 0x3b0);
  lVar14 = *(long *)(unaff_x22 + 0x398);
  uVar2 = *(undefined8 *)(unaff_x22 + 0x390);
  lVar5 = *(long *)(unaff_x22 + 0x388);
  uVar1 = *(undefined8 *)(unaff_x22 + 0x380);
  uVar7 = *(undefined8 *)(unaff_x22 + 0x340);
  lVar6 = *(long *)(unaff_x22 + 0x338);
  uVar8 = *(undefined8 *)(unaff_x22 + 0x330);
  uVar10 = *(undefined8 *)(unaff_x22 + 800);
  uVar12 = *(undefined8 *)(unaff_x22 + 0x2e8);
  _swift_setDeallocating(lVar4);
  FUN_100009f08(lVar4 + 0x10);
  FUN_100009f08(lVar4 + 0x38);
  FUN_100009f08(lVar4 + 0x60);
  FUN_10024dacc(uVar10,&DAT_100770948);
  (**(code **)(lVar6 + 8))(uVar7,uVar8);
  (**(code **)(lVar14 + 8))(uVar3,uVar12);
  FUN_10015b450(unaff_x22 + 0xf8);
  (**(code **)(lVar5 + 8))(uVar2,uVar1);
  uVar3 = *(undefined8 *)(unaff_x22 + 0x3b0);
  uVar8 = *(undefined8 *)(unaff_x22 + 0x3a8);
  uVar10 = *(undefined8 *)(unaff_x22 + 0x3a0);
  uVar12 = *(undefined8 *)(unaff_x22 + 0x390);
  uVar9 = *(undefined8 *)(unaff_x22 + 0x378);
  uVar11 = *(undefined8 *)(unaff_x22 + 0x370);
  uVar13 = *(undefined8 *)(unaff_x22 + 0x368);
  uVar15 = *(undefined8 *)(unaff_x22 + 0x358);
  uVar7 = *(undefined8 *)(unaff_x22 + 0x340);
  uVar1 = *(undefined8 *)(unaff_x22 + 800);
  uVar2 = *(undefined8 *)(unaff_x22 + 0x318);
  _swift_task_dealloc(*(undefined8 *)(unaff_x22 + 0x3c8));
  _swift_task_dealloc(uVar3);
  _swift_task_dealloc(uVar8);
  _swift_task_dealloc(uVar10);
  _swift_task_dealloc(uVar12);
  _swift_task_dealloc(uVar9);
  _swift_task_dealloc(uVar11);
  _swift_task_dealloc(uVar13);
  _swift_task_dealloc(uVar15);
  _swift_task_dealloc(uVar7);
  _swift_task_dealloc(uVar1);
  _swift_task_dealloc(uVar2);
                    /* WARNING: Could not recover jumptable at 0x000100278468. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))();
  return;
}

