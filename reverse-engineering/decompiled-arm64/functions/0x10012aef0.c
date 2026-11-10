// rea decompile_all
// name: FUN_10012aef0
// address: 0x10012aef0
// body: available
// range: 0x10012aef0-0x10012b147 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10012aef0(undefined4 param_1)

{
  code *pcVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  long lVar4;
  undefined2 uVar5;
  AnimationCompletionCriteria AVar6;
  undefined *puVar7;
  code *pcVar8;
  undefined8 uVar9;
  byte bVar10;
  long extraout_x8;
  long lVar11;
  AnimationCompletionCriteria unaff_x20;
  undefined *puVar12;
  undefined8 uVar13;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [8];
  undefined1 auStack_a0 [12];
  undefined4 local_94;
  undefined *local_90;
  undefined1 local_79;
  Binding local_78;
  undefined8 uStack_70;
  byte local_68;
  
  local_94 = param_1;
  local_90 = (undefined *)SwiftUI::AnimationCompletionCriteria::typeMetadataAccessor();
  lVar11 = *(long *)(local_90 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  lVar4 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar12 = *(undefined **)(unaff_x20.unknown + 0x1b0);
  uVar13 = *(undefined8 *)(unaff_x20.unknown + 0x1b8);
  uVar2 = unaff_x20.unknown[0x1c0];
  uVar3 = unaff_x20.unknown[0x1c1];
  uVar5 = *(undefined2 *)(unaff_x20.unknown + 0x1c0);
  FUN_1000baf9c(puVar12,uVar13,uVar2,uVar3);
  bVar10 = (byte)uVar5;
  puVar7 = puVar12;
  uVar9 = uVar13;
  FUN_100188dcc();
  FUN_1000bafcc(puVar12,uVar13,uVar2,uVar3);
  local_68 = bVar10 & 1;
  local_79 = 1;
  puVar12 = &DAT_10075e270;
  local_78.unknown = puVar7;
  uStack_70 = uVar9;
  FUN_1000025c4(&DAT_10075e270);
  SwiftUI::Binding::set_wrappedValue(&local_78,&local_79,puVar12);
  _swift_release(uVar9);
  _swift_release(puVar7);
  pcVar1 = *(code **)(unaff_x20.unknown + 0x1c8);
  uVar9 = *(undefined8 *)(unaff_x20.unknown + 0x1d0);
  uVar2 = unaff_x20.unknown[0x1d8];
  FUN_1000086e8(pcVar1,uVar9,uVar2);
  pcVar8 = pcVar1;
  uVar13 = uVar9;
  FUN_1001867f4(pcVar1,uVar9,uVar2);
  FUN_1000087c0(pcVar1,uVar9,uVar2);
  (*pcVar8)();
  _swift_release(uVar13);
  if (DAT_100759b58 != -1) {
    _swift_once(&DAT_100759b58,FUN_1000992b8);
  }
  AVar6.unknown = DAT_100782af0.unknown;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  *(undefined **)((long)&uStack_b0 + lVar4) = unaff_x20.unknown;
  auStack_a8[lVar4] = (char)local_94;
  puVar12 = &DAT_1007115a0;
  _swift_allocObject(&DAT_1007115a0,0x241,7);
  _memcpy(puVar12 + 0x10,unaff_x20.unknown,0x231);
  _swift_retain(AVar6.unknown);
  FUN_1000bb030();
  SwiftUI::AnimationCompletionCriteria::get_logicallyComplete(unaff_x20);
  SwiftUI::_withAnimation(AVar6);
  _swift_release(AVar6.unknown);
  _swift_release(puVar12);
  (**(code **)(lVar11 + 8))(auStack_a0 + lVar4,local_90);
  return;
}

