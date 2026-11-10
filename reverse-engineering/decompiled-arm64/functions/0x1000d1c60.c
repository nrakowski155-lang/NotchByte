// rea decompile_all
// name: FUN_1000d1c60
// address: 0x1000d1c60
// body: available
// range: 0x1000d1c60-0x1000d1daf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000d1c60(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  Animation AVar5;
  Animation AVar6;
  long lVar7;
  undefined *puVar8;
  AnimationCompletionCriteria AVar9;
  undefined8 uVar10;
  long unaff_x22;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  uVar1 = *(undefined8 *)(unaff_x22 + 0x40);
  AVar5.unknown = *(undefined **)(unaff_x22 + 0x48);
  uVar2 = *(undefined8 *)(unaff_x22 + 0x30);
  lVar3 = *(long *)(unaff_x22 + 0x38);
  puVar11 = *(undefined8 **)(unaff_x22 + 0x28);
  _swift_release();
  AVar5 = SwiftUI::Animation::spring(0.5,1.0,0.0,AVar5);
  AVar6 = SwiftUI::Animation::delay(2.5,AVar5);
  _swift_release(AVar5.unknown);
  lVar7 = 0x20;
  _swift_task_alloc();
  *(undefined8 **)(lVar7 + 0x10) = puVar11;
  uVar4 = puVar11[1];
  *(undefined8 *)(unaff_x22 + 0x20) = *puVar11;
  uVar10 = puVar11[3];
  *(undefined8 *)(unaff_x22 + 0x18) = puVar11[4];
  *(undefined8 *)(unaff_x22 + 0x10) = uVar10;
  puVar8 = &DAT_10070c9e0;
  _swift_allocObject(&DAT_10070c9e0,0x38,7);
  uVar10 = puVar11[4];
  uVar14 = *puVar11;
  uVar13 = puVar11[3];
  uVar12 = puVar11[2];
  *(undefined8 *)(puVar8 + 0x18) = puVar11[1];
  *(undefined8 *)(puVar8 + 0x10) = uVar14;
  *(undefined8 *)(puVar8 + 0x28) = uVar13;
  *(undefined8 *)(puVar8 + 0x20) = uVar12;
  *(undefined8 *)(puVar8 + 0x30) = uVar10;
  FUN_100003c28((undefined8 *)(unaff_x22 + 0x20));
  _swift_retain(uVar4);
  AVar9.unknown = (undefined *)(unaff_x22 + 0x10);
  FUN_100057608();
  SwiftUI::AnimationCompletionCriteria::get_logicallyComplete(AVar9);
  SwiftUI::_withAnimation((AnimationCompletionCriteria)AVar6.unknown);
  _swift_release(puVar8);
  _swift_release(AVar6.unknown);
  (**(code **)(lVar3 + 8))(uVar1,uVar2);
  _swift_task_dealloc(lVar7);
  _swift_task_dealloc(uVar1);
                    /* WARNING: Could not recover jumptable at 0x0001000d1dac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))();
  return;
}

