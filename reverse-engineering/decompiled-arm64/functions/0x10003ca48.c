// rea decompile_all
// name: FUN_10003ca48
// address: 0x10003ca48
// body: available
// range: 0x10003ca48-0x10003cc1f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10003ca48(long param_1)

{
  long lVar1;
  State SVar2;
  AnimationCompletionCriteria AVar3;
  Animation AVar4;
  undefined *puVar5;
  long extraout_x8;
  AnimationCompletionCriteria unaff_x20;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  double dVar10;
  double adStack_d0 [4];
  undefined1 auStack_b0 [16];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  char local_80;
  undefined7 uStack_7f;
  
  AVar3 = SwiftUI::AnimationCompletionCriteria::typeMetadataAccessor();
  lVar6 = *(long *)(AVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar6 + 0x40));
  lVar1 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  uStack_98 = *(undefined8 *)((long)unaff_x20.unknown + 0xa8);
  local_a0 = *(undefined8 *)((long)unaff_x20.unknown + 0xa0);
  SVar2.unfulfilled = 0x18;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue(SVar2);
  if (local_80 == '\x01') {
    uStack_98 = *(undefined8 *)((long)unaff_x20.unknown + 0x68);
    local_a0 = *(undefined8 *)((long)unaff_x20.unknown + 0x60);
    local_90 = *(undefined8 *)((long)unaff_x20.unknown + 0x70);
    AVar4.unknown = &DAT_100760108;
    FUN_1000025c4();
    SwiftUI::State::get_wrappedValue((State)(char)AVar4.unknown);
    dVar10 = (double)CONCAT71(uStack_7f,local_80) + *(double *)((long)unaff_x20.unknown + 0x38);
    AVar4 = SwiftUI::Animation::linear(dVar10 / *(double *)((long)unaff_x20.unknown + 0x10),AVar4);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    uVar7 = *(undefined8 *)(param_1 + 0x10);
    uVar8 = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)((long)adStack_d0 + lVar1) = uVar7;
    *(undefined8 *)((long)adStack_d0 + lVar1 + 8) = uVar8;
    *(undefined **)((long)adStack_d0 + lVar1 + 0x10) = unaff_x20.unknown;
    *(double *)((long)adStack_d0 + lVar1 + 0x18) = dVar10;
    puVar5 = &DAT_100705e00;
    _swift_allocObject(&DAT_100705e00,0xd0,7);
    *(undefined8 *)(puVar5 + 0x10) = uVar7;
    *(undefined8 *)(puVar5 + 0x18) = uVar8;
    uVar7 = *(undefined8 *)((long)unaff_x20.unknown + 0x80);
    uVar9 = *(undefined8 *)((long)unaff_x20.unknown + 0x98);
    uVar8 = *(undefined8 *)((long)unaff_x20.unknown + 0x90);
    *(undefined8 *)(puVar5 + 0xa8) = *(undefined8 *)((long)unaff_x20.unknown + 0x88);
    *(undefined8 *)(puVar5 + 0xa0) = uVar7;
    *(undefined8 *)(puVar5 + 0xb8) = uVar9;
    *(undefined8 *)(puVar5 + 0xb0) = uVar8;
    uVar7 = *(undefined8 *)((long)unaff_x20.unknown + 0xa0);
    *(undefined8 *)(puVar5 + 200) = *(undefined8 *)((long)unaff_x20.unknown + 0xa8);
    *(undefined8 *)(puVar5 + 0xc0) = uVar7;
    uVar7 = *(undefined8 *)((long)unaff_x20.unknown + 0x40);
    uVar9 = *(undefined8 *)((long)unaff_x20.unknown + 0x58);
    uVar8 = *(undefined8 *)((long)unaff_x20.unknown + 0x50);
    *(undefined8 *)(puVar5 + 0x68) = *(undefined8 *)((long)unaff_x20.unknown + 0x48);
    *(undefined8 *)(puVar5 + 0x60) = uVar7;
    *(undefined8 *)(puVar5 + 0x78) = uVar9;
    *(undefined8 *)(puVar5 + 0x70) = uVar8;
    uVar9 = *(undefined8 *)((long)unaff_x20.unknown + 0x60);
    uVar8 = *(undefined8 *)((long)unaff_x20.unknown + 0x78);
    uVar7 = *(undefined8 *)((long)unaff_x20.unknown + 0x70);
    *(undefined8 *)(puVar5 + 0x88) = *(undefined8 *)((long)unaff_x20.unknown + 0x68);
    *(undefined8 *)(puVar5 + 0x80) = uVar9;
    *(undefined8 *)(puVar5 + 0x98) = uVar8;
    *(undefined8 *)(puVar5 + 0x90) = uVar7;
    uVar7 = *(undefined8 *)unaff_x20.unknown;
    uVar9 = *(undefined8 *)((long)unaff_x20.unknown + 0x18);
    uVar8 = *(undefined8 *)((long)unaff_x20.unknown + 0x10);
    *(undefined8 *)(puVar5 + 0x28) = *(undefined8 *)((long)unaff_x20.unknown + 8);
    *(undefined8 *)(puVar5 + 0x20) = uVar7;
    *(undefined8 *)(puVar5 + 0x38) = uVar9;
    *(undefined8 *)(puVar5 + 0x30) = uVar8;
    uVar9 = *(undefined8 *)((long)unaff_x20.unknown + 0x20);
    uVar8 = *(undefined8 *)((long)unaff_x20.unknown + 0x38);
    uVar7 = *(undefined8 *)((long)unaff_x20.unknown + 0x30);
    *(undefined8 *)(puVar5 + 0x48) = *(undefined8 *)((long)unaff_x20.unknown + 0x28);
    *(undefined8 *)(puVar5 + 0x40) = uVar9;
    *(undefined8 *)(puVar5 + 0x58) = uVar8;
    *(undefined8 *)(puVar5 + 0x50) = uVar7;
    FUN_10003e2d0();
    SwiftUI::AnimationCompletionCriteria::get_logicallyComplete(unaff_x20);
    SwiftUI::_withAnimation((AnimationCompletionCriteria)AVar4.unknown);
    _swift_release(AVar4.unknown);
    _swift_release(puVar5);
    (**(code **)(lVar6 + 8))(auStack_b0 + lVar1,AVar3.unknown);
  }
  return;
}

