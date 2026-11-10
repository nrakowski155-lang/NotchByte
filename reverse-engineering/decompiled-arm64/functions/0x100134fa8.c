// rea decompile_all
// name: FUN_100134fa8
// address: 0x100134fa8
// body: available
// range: 0x100134fa8-0x1001353c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100134fa8(void)

{
  char *pcVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  State SVar10;
  long lVar11;
  undefined *puVar12;
  NSPredicate *pNVar13;
  undefined *puVar14;
  NSString *pNVar15;
  ID IVar16;
  TaskPriority TVar17;
  MainActor *pMVar18;
  undefined8 *puVar19;
  long extraout_x8;
  ulong uVar20;
  undefined8 *unaff_x20;
  long lVar21;
  undefined8 uVar22;
  ulong uVar23;
  undefined8 uVar24;
  undefined8 local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  ulong local_70;
  ulong uStack_68;
  
  lVar11 = 0;
  FUN_10013626c();
  local_a0 = *(long *)(lVar11 + -8);
  lVar21 = *(long *)(local_a0 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar11 = (long)&local_b0 - (lVar21 + 0xfU & 0xfffffffffffffff0);
  puVar12 = &DAT_10075f140;
  local_98 = lVar11;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar12 + -8) + 0x40));
  local_a8 = lVar11 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  uVar3 = *unaff_x20;
  local_b0 = unaff_x20[1];
  uVar22 = unaff_x20[2];
  SVar10.unfulfilled = 0xd8;
  local_90 = uVar3;
  uStack_88 = local_b0;
  local_80 = uVar22;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue(SVar10);
  uVar2 = uStack_68;
  pNVar13 = (NSPredicate *)0x0;
  FUN_10000f128(0,&DAT_100768bb0,&PTR__OBJC_CLASS___NSPredicate_100746ad8);
  puVar12 = &DAT_100760648;
  FUN_1000025c4();
  _swift_allocObject();
  *(undefined8 *)(puVar12 + 0x18) = 2;
  *(undefined8 *)(puVar12 + 0x10) = 1;
  *(undefined **)(puVar12 + 0x38) = PTR___type_metadata_for_Swift_String_100701480;
  puVar14 = puVar12;
  FUN_100137724();
  *(undefined **)(puVar12 + 0x40) = puVar14;
  *(undefined8 *)(puVar12 + 0x20) = 0xd000000000000030;
  *(undefined8 *)(puVar12 + 0x28) = 0x80000001005a7510;
  pNVar13 = (extension_Foundation)::__C::NSPredicate::___allocating_init(pNVar13);
  pNVar15 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  IVar16 = _objc_msgSend((ID)pNVar13,"evaluateWithObject:",pNVar15);
  _swift_bridgeObjectRelease(uVar2);
  if ((int)IVar16 == 0) {
    pcVar1 = "Invalid email format";
    local_80 = unaff_x20[0xc];
    uStack_88 = unaff_x20[0xb];
    local_90 = unaff_x20[10];
    local_70 = 0xd000000000000014;
  }
  else {
    uVar4 = unaff_x20[3];
    uVar5 = unaff_x20[4];
    uVar24 = unaff_x20[5];
    local_90 = uVar4;
    uStack_88 = uVar5;
    local_80 = uVar24;
    SwiftUI::State::get_wrappedValue(SVar10);
    uVar2 = local_70;
    _swift_bridgeObjectRelease(uStack_68);
    uVar2 = uVar2 & 0xffffffffffff;
    if ((uStack_68 & 0x2000000000000000) != 0) {
      uVar2 = uStack_68 >> 0x38 & 0xf;
    }
    if (uVar2 != 0) {
      uStack_88 = unaff_x20[7];
      local_70._0_1_ = 1;
      puVar12 = &DAT_10075e518;
      local_90._0_1_ = *(undefined1 *)(unaff_x20 + 6);
      FUN_1000025c4(&DAT_10075e518);
      SwiftUI::State::set_wrappedValue((State *)&local_90,&local_70,puVar12);
      uStack_88 = unaff_x20[9];
      local_90 = CONCAT71(local_90._1_7_,*(undefined1 *)(unaff_x20 + 8));
      local_70 = CONCAT71(local_70._1_7_,4);
      FUN_1000025c4(&DAT_100768bc0);
      SwiftUI::State::set_wrappedValue();
      local_80 = unaff_x20[0xf];
      uStack_88 = unaff_x20[0xe];
      local_90 = unaff_x20[0xd];
      local_70 = 0;
      uStack_68 = 0;
      FUN_1000025c4(&DAT_100768ba8);
      SwiftUI::State::set_wrappedValue();
      uStack_88 = local_b0;
      local_90 = uVar3;
      local_80 = uVar22;
      SwiftUI::State::get_wrappedValue(SVar10);
      uVar8 = uStack_68;
      uVar2 = local_70;
      local_90 = uVar4;
      uStack_88 = uVar5;
      local_80 = uVar24;
      SwiftUI::State::get_wrappedValue(SVar10);
      uVar9 = uStack_68;
      uVar7 = local_70;
      TVar17 = Swift::TaskPriority::typeMetadataAccessor();
      lVar11 = local_a8;
      (**(code **)(*(long *)(TVar17.unknown + -8) + 0x38))(local_a8,1,1,TVar17.unknown);
      lVar6 = local_98;
      FUN_100137110();
      pMVar18 = Swift::MainActor::typeMetadataAccessor();
      puVar12 = PTR_typeMetadataAccessor_100702f18;
      pMVar18 = Swift::MainActor::get_shared(pMVar18,pMVar18);
      puVar19 = &DAT_10075e678;
      FUN_100002a04(&DAT_10075e678,puVar12,PTR_Swift__Swift__MainActor_>Swift__Actor_100702f20);
      uVar20 = (ulong)*(byte *)(local_a0 + 0x50);
      uVar23 = uVar20 + 0x40 & (uVar20 ^ 0xffffffffffffffff);
      puVar12 = &DAT_100711b50;
      _swift_allocObject(&DAT_100711b50,uVar23 + lVar21,uVar20 | 7);
      *(MainActor **)(puVar12 + 0x10) = pMVar18;
      *(undefined8 **)(puVar12 + 0x18) = puVar19;
      *(ulong *)(puVar12 + 0x20) = uVar2;
      *(ulong *)(puVar12 + 0x28) = uVar8;
      *(ulong *)(puVar12 + 0x30) = uVar7;
      *(ulong *)(puVar12 + 0x38) = uVar9;
      FUN_100137158(lVar6,puVar12 + uVar23);
      FUN_1001abae0(lVar11,&DAT_100768bd0,puVar12);
      _swift_release();
      return;
    }
    pcVar1 = "License key cannot be empty";
    local_80 = unaff_x20[0xc];
    uStack_88 = unaff_x20[0xb];
    local_90 = unaff_x20[10];
    local_70 = 0xd00000000000001b;
  }
  uStack_68 = (ulong)(pcVar1 + -0x20) | 0x8000000000000000;
  puVar12 = &DAT_100768ba8;
  FUN_1000025c4(&DAT_100768ba8);
  SwiftUI::State::set_wrappedValue((State *)&local_90,&local_70,puVar12);
  return;
}

