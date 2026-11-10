// rea decompile_all
// name: FUN_1003b69fc
// address: 0x1003b69fc
// body: available
// range: 0x1003b69fc-0x1003b6b83 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003b69fc(void)

{
  byte bVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  long unaff_x22;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  code *local_60;
  
  bVar1 = *(byte *)(unaff_x22 + 0x122);
  uVar4 = *(undefined8 *)(unaff_x22 + 0x4a0);
  uVar3 = *(undefined8 *)(unaff_x22 + 0x488);
  uVar6 = *(undefined8 *)(unaff_x22 + 0x440);
  uVar7 = *(undefined8 *)(unaff_x22 + 0x410);
  FUN_10000fdac(unaff_x22 + 0x368,FUN_1003a2a78);
  FUN_10024dacc(uVar7,&DAT_1007751b8);
  FUN_100014e90(uVar6,FUN_100344010);
  FUN_10024dacc(uVar3,&DAT_100774538);
  if ((bVar1 & 1) == 0) {
    _swift_bridgeObjectRelease(uVar4);
    local_60 = (code *)0x0;
    puVar5 = (undefined *)0x0;
  }
  else {
    puVar2 = &DAT_100734ce0;
    _swift_allocObject(&DAT_100734ce0,0x18,7);
    *(undefined8 *)(puVar2 + 0x10) = uVar4;
    puVar5 = &DAT_100734d08;
    _swift_allocObject(&DAT_100734d08,0x20,7);
    *(code **)(puVar5 + 0x10) = FUN_1003ba250;
    *(undefined **)(puVar5 + 0x18) = puVar2;
    local_60 = thunk_FUN_100003730;
  }
  uVar6 = *(undefined8 *)(unaff_x22 + 0x480);
  uVar7 = *(undefined8 *)(unaff_x22 + 0x478);
  uVar8 = *(undefined8 *)(unaff_x22 + 0x470);
  uVar9 = *(undefined8 *)(unaff_x22 + 0x458);
  uVar10 = *(undefined8 *)(unaff_x22 + 0x450);
  uVar11 = *(undefined8 *)(unaff_x22 + 0x448);
  uVar12 = *(undefined8 *)(unaff_x22 + 0x440);
  uVar4 = *(undefined8 *)(unaff_x22 + 0x428);
  uVar3 = *(undefined8 *)(unaff_x22 + 0x410);
  _swift_task_dealloc(*(undefined8 *)(unaff_x22 + 0x488));
  _swift_task_dealloc(uVar6);
  _swift_task_dealloc(uVar7);
  _swift_task_dealloc(uVar8);
  _swift_task_dealloc(uVar9);
  _swift_task_dealloc(uVar10);
  _swift_task_dealloc(uVar11);
  _swift_task_dealloc(uVar12);
  _swift_task_dealloc(uVar4);
  _swift_task_dealloc(uVar3);
                    /* WARNING: Could not recover jumptable at 0x0001003b6b80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))(local_60,puVar5);
  return;
}

