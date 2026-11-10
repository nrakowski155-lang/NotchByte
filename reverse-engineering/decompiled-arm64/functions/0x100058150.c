// rea decompile_all
// name: FUN_100058150
// address: 0x100058150
// body: available
// range: 0x100058150-0x100058357 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100058150(AnimationCompletionCriteria param_1)

{
  long lVar1;
  AnimationCompletionCriteria AVar2;
  State SVar3;
  AnimationCompletionCriteria AVar4;
  undefined *puVar5;
  long extraout_x8;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lStack_b0;
  char acStack_a8 [8];
  undefined1 auStack_a0 [16];
  undefined8 local_90;
  undefined8 uStack_88;
  char local_71;
  undefined8 local_70;
  undefined8 uStack_68;
  
  AVar4 = SwiftUI::AnimationCompletionCriteria::typeMetadataAccessor();
  lVar6 = *(long *)(AVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar6 + 0x40));
  lVar1 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  uStack_68 = *(undefined8 *)((long)param_1.unknown + 8);
  local_70 = *(undefined8 *)param_1.unknown;
  uStack_88 = *(undefined8 *)((long)param_1.unknown + 8);
  local_90 = *(undefined8 *)param_1.unknown;
  SVar3.unfulfilled = 0xe0;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue(SVar3);
  if (local_71 != '\x01') {
    uStack_88 = uStack_68;
    local_90 = local_70;
    SwiftUI::State::get_wrappedValue(SVar3);
    if (DAT_100759d10 != -1) {
      _swift_once(&DAT_100759d10,FUN_1001ab2bc);
    }
    AVar2.unknown = DAT_100782d18.unknown;
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    *(undefined **)((long)&lStack_b0 + lVar1) = param_1.unknown;
    acStack_a8[lVar1] = local_71;
    puVar5 = &DAT_100707a78;
    _swift_allocObject(&DAT_100707a78,0xe9,7);
    uVar7 = *(undefined8 *)((long)param_1.unknown + 0xa0);
    uVar9 = *(undefined8 *)((long)param_1.unknown + 0xb8);
    uVar8 = *(undefined8 *)((long)param_1.unknown + 0xb0);
    *(undefined8 *)(puVar5 + 0xc0) = *(undefined8 *)((long)param_1.unknown + 0xa8);
    *(undefined8 *)(puVar5 + 0xb8) = uVar7;
    *(undefined8 *)(puVar5 + 0xd0) = uVar9;
    *(undefined8 *)(puVar5 + 200) = uVar8;
    uVar7 = *(undefined8 *)((long)param_1.unknown + 0xc0);
    *(undefined8 *)(puVar5 + 0xe0) = *(undefined8 *)((long)param_1.unknown + 200);
    *(undefined8 *)(puVar5 + 0xd8) = uVar7;
    uVar7 = *(undefined8 *)((long)param_1.unknown + 0x60);
    uVar9 = *(undefined8 *)((long)param_1.unknown + 0x78);
    uVar8 = *(undefined8 *)((long)param_1.unknown + 0x70);
    *(undefined8 *)(puVar5 + 0x80) = *(undefined8 *)((long)param_1.unknown + 0x68);
    *(undefined8 *)(puVar5 + 0x78) = uVar7;
    *(undefined8 *)(puVar5 + 0x90) = uVar9;
    *(undefined8 *)(puVar5 + 0x88) = uVar8;
    uVar7 = *(undefined8 *)((long)param_1.unknown + 0x80);
    uVar9 = *(undefined8 *)((long)param_1.unknown + 0x98);
    uVar8 = *(undefined8 *)((long)param_1.unknown + 0x90);
    *(undefined8 *)(puVar5 + 0xa0) = *(undefined8 *)((long)param_1.unknown + 0x88);
    *(undefined8 *)(puVar5 + 0x98) = uVar7;
    *(undefined8 *)(puVar5 + 0xb0) = uVar9;
    *(undefined8 *)(puVar5 + 0xa8) = uVar8;
    uVar7 = *(undefined8 *)((long)param_1.unknown + 0x20);
    uVar9 = *(undefined8 *)((long)param_1.unknown + 0x38);
    uVar8 = *(undefined8 *)((long)param_1.unknown + 0x30);
    *(undefined8 *)(puVar5 + 0x40) = *(undefined8 *)((long)param_1.unknown + 0x28);
    *(undefined8 *)(puVar5 + 0x38) = uVar7;
    *(undefined8 *)(puVar5 + 0x50) = uVar9;
    *(undefined8 *)(puVar5 + 0x48) = uVar8;
    uVar7 = *(undefined8 *)((long)param_1.unknown + 0x40);
    uVar9 = *(undefined8 *)((long)param_1.unknown + 0x58);
    uVar8 = *(undefined8 *)((long)param_1.unknown + 0x50);
    *(undefined8 *)(puVar5 + 0x60) = *(undefined8 *)((long)param_1.unknown + 0x48);
    *(undefined8 *)(puVar5 + 0x58) = uVar7;
    *(undefined8 *)(puVar5 + 0x70) = uVar9;
    *(undefined8 *)(puVar5 + 0x68) = uVar8;
    uVar7 = *(undefined8 *)param_1.unknown;
    uVar9 = *(undefined8 *)((long)param_1.unknown + 0x18);
    uVar8 = *(undefined8 *)((long)param_1.unknown + 0x10);
    *(undefined8 *)(puVar5 + 0x20) = *(undefined8 *)((long)param_1.unknown + 8);
    *(undefined8 *)(puVar5 + 0x18) = uVar7;
    puVar5[0x10] = local_71;
    puVar5[0xe8] = *(undefined1 *)((long)param_1.unknown + 0xd0);
    *(undefined8 *)(puVar5 + 0x30) = uVar9;
    *(undefined8 *)(puVar5 + 0x28) = uVar8;
    _swift_retain(AVar2.unknown);
    FUN_10005b6d0();
    SwiftUI::AnimationCompletionCriteria::get_logicallyComplete(param_1);
    SwiftUI::_withAnimation(AVar2);
    _swift_release(AVar2.unknown);
    _swift_release(puVar5);
    (**(code **)(lVar6 + 8))(auStack_a0 + lVar1,AVar4.unknown);
  }
  return;
}

