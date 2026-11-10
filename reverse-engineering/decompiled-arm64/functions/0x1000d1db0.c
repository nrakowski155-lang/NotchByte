// rea decompile_all
// name: FUN_1000d1db0
// address: 0x1000d1db0
// body: available
// range: 0x1000d1db0-0x1000d1efb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000d1db0(undefined8 *param_1)

{
  undefined8 uVar1;
  AnimationCompletionCriteria AVar2;
  AnimationCompletionCriteria AVar3;
  Animation AVar4;
  Animation AVar5;
  undefined *puVar6;
  long extraout_x8;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auStack_90 [16];
  undefined8 *local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_58;
  
  AVar2 = SwiftUI::AnimationCompletionCriteria::typeMetadataAccessor();
  lVar7 = *(long *)(AVar2.unknown + -8);
  AVar3 = AVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  AVar4 = SwiftUI::Animation::spring(0.5,1.0,0.0,AVar3.unknown);
  AVar5 = SwiftUI::Animation::delay(0.5,AVar4);
  _swift_release(AVar4.unknown);
  local_58 = *param_1;
  uVar1 = param_1[1];
  uStack_68 = param_1[4];
  local_70 = param_1[3];
  puVar6 = &DAT_10070ca08;
  local_80 = param_1;
  _swift_allocObject(&DAT_10070ca08,0x38,7);
  uVar8 = *param_1;
  uVar10 = param_1[3];
  uVar9 = param_1[2];
  *(undefined8 *)(puVar6 + 0x18) = param_1[1];
  *(undefined8 *)(puVar6 + 0x10) = uVar8;
  *(undefined8 *)(puVar6 + 0x28) = uVar10;
  *(undefined8 *)(puVar6 + 0x20) = uVar9;
  *(undefined8 *)(puVar6 + 0x30) = param_1[4];
  FUN_100003c28(&local_58);
  _swift_retain(uVar1);
  AVar3.unknown = (undefined *)&local_70;
  FUN_100057608();
  SwiftUI::AnimationCompletionCriteria::get_logicallyComplete(AVar3);
  SwiftUI::_withAnimation((AnimationCompletionCriteria)AVar5.unknown);
  _swift_release(AVar5.unknown);
  _swift_release(puVar6);
  (**(code **)(lVar7 + 8))(auStack_90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),AVar2.unknown);
  return;
}

