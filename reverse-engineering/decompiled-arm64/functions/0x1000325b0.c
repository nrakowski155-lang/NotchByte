// rea decompile_all
// name: FUN_1000325b0
// address: 0x1000325b0
// body: available
// range: 0x1000325b0-0x100032ac3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000325b0(undefined8 param_1,long param_2,uint param_3)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  State SVar4;
  RoundedCornerStyle RVar5;
  undefined *puVar6;
  RoundedRectangle RVar7;
  undefined *puVar8;
  VerticalAlignment VVar9;
  Set SVar10;
  UnitPoint UVar11;
  undefined7 extraout_var;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x12;
  long extraout_x13;
  long lVar12;
  undefined8 *puVar13;
  void *pvVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  undefined8 uVar18;
  undefined8 auStack_400 [2];
  undefined4 local_3f0;
  uint local_3ec;
  undefined *local_3e8;
  undefined8 local_3e0;
  undefined *local_3d8;
  undefined *local_3d0;
  long local_3c8;
  long local_3c0;
  undefined *local_3b8;
  undefined8 uStack_3b0;
  undefined1 local_3a8;
  undefined1 uStack_3a0;
  undefined7 uStack_39f;
  undefined1 local_398;
  undefined7 uStack_397;
  undefined1 local_328;
  undefined7 uStack_327;
  undefined8 uStack_310;
  undefined1 local_308;
  undefined8 local_300;
  undefined1 local_2e0;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined1 local_2a8;
  undefined1 local_299;
  undefined7 uStack_298;
  undefined1 uStack_291;
  undefined7 uStack_290;
  undefined8 local_209;
  byte local_200;
  undefined1 local_1f8;
  undefined *local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_160;
  undefined *local_150;
  undefined8 uStack_148;
  
  puVar6 = &DAT_10075f550;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar12 = (long)auStack_400 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  RVar7 = SwiftUI::RoundedRectangle::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(RVar7.unknown + -8) + 0x40));
  puVar13 = (undefined8 *)(lVar12 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  puVar8 = &DAT_10075fc28;
  FUN_1000025c4();
  VVar9.unknown = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  pvVar14 = (void *)((long)puVar13 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_3c8 = (long)pvVar14 - extraout_x12;
  if (*(char *)(param_2 + 8) == '\x01') {
    local_3d0 = RVar7.unknown;
    local_3c0 = extraout_x13;
    local_3d8 = (undefined *)SwiftUI::VerticalAlignment::get_center(VVar9);
    local_200 = 0;
    FUN_100032ac4(&local_3b8,param_2,param_3 & 1);
    uStack_1e8 = uStack_3b0;
    local_1f0 = local_3b8;
    local_160 = CONCAT71(uStack_327,local_328);
    uStack_148 = uStack_3b0;
    local_150 = local_3b8;
    FUN_10003484c(&local_1f0,FUN_1000347c0,FUN_100034810);
    SVar10.unknown = (undefined *)&local_150;
    FUN_10003484c(SVar10.unknown,FUN_1000348ec,FUN_10003493c);
    uStack_291 = (undefined1)uStack_1e8;
    uStack_290 = (undefined7)((ulong)uStack_1e8 >> 8);
    local_299 = SUB81(local_1f0,0);
    uStack_298 = (undefined7)((ulong)local_1f0 >> 8);
    local_209 = local_160;
    local_3ec = (uint)local_200;
    SVar10 = SwiftUI::Edge::Set::get_all(SVar10);
    local_3f0 = SUB84(SVar10.unknown,0);
    uVar18 = 0x4010000000000000;
    SwiftUI::EdgeInsets::init((CGFloat)SVar10.unknown);
    local_1f8 = 0;
    uVar2 = *(undefined1 *)(param_2 + 0x28);
    uVar15 = *(undefined8 *)(param_2 + 0x30);
    UVar11.unknown = &DAT_10075e518;
    auStack_400[1] = uVar18;
    local_3e8 = puVar6;
    uStack_3b0 = uVar15;
    local_3b8._0_1_ = uVar2;
    FUN_1000025c4();
    SVar4.unfulfilled = SUB81(UVar11.unknown,0);
    local_3e0 = param_1;
    SwiftUI::State::get_wrappedValue(SVar4);
    uVar16 = 0x3fe8000000000000;
    uVar18 = 0x3ff0000000000000;
    if (local_200 == 0) {
      uVar18 = 0x3fe8000000000000;
    }
    SwiftUI::UnitPoint::get_bottomTrailing(UVar11);
    uStack_3b0 = uVar15;
    local_3b8._0_1_ = uVar2;
    SwiftUI::State::get_wrappedValue(SVar4);
    local_2b8 = 0x3ff0000000000000;
    if (local_200 == 0) {
      local_2b8 = 0;
    }
    local_3b8 = (undefined *)CONCAT71(local_3b8._1_7_,uVar2);
    uStack_3b0 = uVar15;
    SwiftUI::State::get_wrappedValue(SVar4);
    uStack_2b0 = 0;
    if (local_200 == 0) {
      uStack_2b0 = 0x4038000000000000;
    }
    uStack_310 = local_209;
    uStack_39f = uStack_298;
    local_398 = uStack_291;
    uStack_3a0 = local_299;
    local_3b8 = local_3d8;
    uStack_3b0 = 0x4008000000000000;
    local_3a8 = (undefined1)local_3ec;
    uStack_397 = uStack_290;
    local_308 = (undefined1)local_3f0;
    local_300 = auStack_400[1];
    local_2e0 = 0;
    local_2a8 = 0;
    iVar3 = *(int *)(local_3d0 + 0x14);
    uVar1 = *(undefined4 *)
             PTR___enum_case_for_SwiftUI_RoundedCornerStyle_continuous_SwiftUI_RoundedCornerStyle_Type___>_SwiftUI_RoundedCornerStyle_1006ffd78
    ;
    local_2d8 = uVar18;
    uStack_2d0 = uVar18;
    local_2c8 = uVar16;
    RVar5 = SwiftUI::RoundedCornerStyle::typeMetadataAccessor();
    (**(code **)(*(long *)(CONCAT71(extraout_var,RVar5.value) + -8) + 0x68))
              ((long)puVar13 + (long)iVar3,uVar1,CONCAT71(extraout_var,RVar5.value));
    puVar6 = PTR_typeMetadataAccessor_1006ffa50;
    auVar17 = NEON_fmov(0x402a000000000000,8);
    puVar13[1] = auVar17._8_8_;
    *puVar13 = auVar17._0_8_;
    FUN_100009368(puVar13,lVar12,PTR_typeMetadataAccessor_1006ffa50);
    *(undefined2 *)(lVar12 + *(int *)(local_3e8 + 0x24)) = 0x100;
    FUN_100009848(lVar12,(long)pvVar14 + (long)*(int *)(puVar8 + 0x24),&DAT_10075f550);
    _memcpy(pvVar14,&local_3b8,0x111);
    FUN_100034978(&local_3b8,FUN_1000347c0,FUN_100034810);
    FUN_100009a38(lVar12,&DAT_10075f550);
    FUN_100014e90(puVar13,puVar6);
    FUN_100034978(&local_3b8,FUN_1000348ec,FUN_10003493c);
    lVar12 = local_3c8;
    FUN_100009a74(pvVar14,local_3c8,&DAT_10075fc28);
    uVar18 = local_3e0;
    FUN_100009a74(lVar12,local_3e0,&DAT_10075fc28);
    (**(code **)(local_3c0 + 0x38))(uVar18,0,1,puVar8);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000100032ac0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(extraout_x13 + 0x38))(param_1,1,1,puVar8);
  return;
}

