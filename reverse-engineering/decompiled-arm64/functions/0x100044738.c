// rea decompile_all
// name: FUN_100044738
// address: 0x100044738
// body: available
// range: 0x100044738-0x1000448c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100044738(long *param_1,long *param_2,undefined8 *param_3,byte param_4)

{
  long lVar1;
  AnimationCompletionCriteria AVar2;
  AnimationCompletionCriteria AVar3;
  Animation AVar4;
  undefined *puVar5;
  long extraout_x8;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long alStack_80 [2];
  undefined1 auStack_70 [8];
  undefined8 local_68;
  
  AVar2 = SwiftUI::AnimationCompletionCriteria::typeMetadataAccessor();
  lVar6 = *(long *)(AVar2.unknown + -8);
  AVar3 = AVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar6 + 0x40));
  lVar1 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  if ((*(byte *)(param_3 + 1) & 1) == 0) {
    if (*param_1 <= *param_2) {
      return;
    }
  }
  else if (*param_2 <= *param_1) {
    return;
  }
  AVar4 = SwiftUI::Animation::spring(0.4,0.6,0.0,AVar3.unknown);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  *(undefined8 **)((long)alStack_80 + lVar1) = param_3;
  puVar5 = &DAT_1007069d8;
  _swift_allocObject(&DAT_1007069d8,0x39,7);
  uVar7 = *param_3;
  uVar9 = param_3[3];
  uVar8 = param_3[2];
  *(undefined8 *)(puVar5 + 0x18) = param_3[1];
  *(undefined8 *)(puVar5 + 0x10) = uVar7;
  *(undefined8 *)(puVar5 + 0x28) = uVar9;
  *(undefined8 *)(puVar5 + 0x20) = uVar8;
  local_68 = param_3[4];
  *(undefined8 *)(puVar5 + 0x30) = local_68;
  puVar5[0x38] = param_4 & 1;
  AVar3.unknown = (undefined *)&local_68;
  FUN_100003c28();
  SwiftUI::AnimationCompletionCriteria::get_logicallyComplete(AVar3);
  SwiftUI::_withAnimation((AnimationCompletionCriteria)AVar4.unknown);
  _swift_release(AVar4.unknown);
  _swift_release(puVar5);
  (**(code **)(lVar6 + 8))(auStack_70 + lVar1,AVar2.unknown);
  return;
}

