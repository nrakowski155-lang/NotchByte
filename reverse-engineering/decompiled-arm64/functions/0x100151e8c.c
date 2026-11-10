// rea decompile_all
// name: FUN_100151e8c
// address: 0x100151e8c
// body: available
// range: 0x100151e8c-0x100151fa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100151e8c(AnimationCompletionCriteria param_1)

{
  AnimationCompletionCriteria AVar1;
  AnimationCompletionCriteria AVar2;
  Animation AVar3;
  undefined *puVar4;
  long extraout_x8;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auStack_60 [16];
  undefined8 *local_50;
  
  AVar1 = SwiftUI::AnimationCompletionCriteria::typeMetadataAccessor();
  lVar5 = *(long *)(AVar1.unknown + -8);
  AVar2 = AVar1;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar5 + 0x40));
  AVar3 = SwiftUI::Animation::spring(0.4,0.6,0.0,AVar2.unknown);
  puVar4 = &DAT_100713310;
  local_50 = (undefined8 *)param_1.unknown;
  _swift_allocObject(&DAT_100713310,0x50,7);
  uVar6 = *(undefined8 *)param_1.unknown;
  uVar8 = *(undefined8 *)((long)param_1.unknown + 0x18);
  uVar7 = *(undefined8 *)((long)param_1.unknown + 0x10);
  *(undefined8 *)(puVar4 + 0x18) = *(undefined8 *)((long)param_1.unknown + 8);
  *(undefined8 *)(puVar4 + 0x10) = uVar6;
  *(undefined8 *)(puVar4 + 0x28) = uVar8;
  *(undefined8 *)(puVar4 + 0x20) = uVar7;
  uVar6 = *(undefined8 *)((long)param_1.unknown + 0x20);
  uVar8 = *(undefined8 *)((long)param_1.unknown + 0x38);
  uVar7 = *(undefined8 *)((long)param_1.unknown + 0x30);
  *(undefined8 *)(puVar4 + 0x38) = *(undefined8 *)((long)param_1.unknown + 0x28);
  *(undefined8 *)(puVar4 + 0x30) = uVar6;
  *(undefined8 *)(puVar4 + 0x48) = uVar8;
  *(undefined8 *)(puVar4 + 0x40) = uVar7;
  FUN_10004ea84();
  SwiftUI::AnimationCompletionCriteria::get_logicallyComplete(param_1);
  SwiftUI::_withAnimation((AnimationCompletionCriteria)AVar3.unknown);
  _swift_release(AVar3.unknown);
  _swift_release(puVar4);
  (**(code **)(lVar5 + 8))(auStack_60 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),AVar1.unknown);
  return;
}

