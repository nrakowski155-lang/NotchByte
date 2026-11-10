// rea decompile_all
// name: FUN_1001053ec
// address: 0x1001053ec
// body: available
// range: 0x1001053ec-0x10010595b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001053ec(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
                  uint param_5,undefined8 param_6,CGFloat param_7)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  undefined *puVar5;
  RoundedCornerStyle RVar6;
  UnevenRoundedRectangle UVar7;
  undefined *puVar8;
  ColorResource CVar9;
  Capsule CVar10;
  undefined7 extraout_var;
  Color CVar11;
  CGFloat bottomRight;
  CGFloat topLeft;
  ColorResource CVar12;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x12;
  ColorResource CVar13;
  CGFloat topRight;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  undefined8 *puVar18;
  long lVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uStack_140;
  long local_138;
  undefined *local_130 [4];
  undefined1 auStack_110 [2];
  char local_10e;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined7 uStack_a8;
  undefined1 uStack_a1;
  undefined7 uStack_a0;
  undefined8 uStack_99;
  undefined7 extraout_var_00;
  
  uStack_140._4_4_ = param_5;
  local_130[3] = (undefined *)param_1;
  UVar7 = SwiftUI::UnevenRoundedRectangle::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(UVar7.unknown + -8) + 0x40));
  lVar4 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar18 = (undefined8 *)((long)&uStack_140 + lVar4);
  puVar8 = &DAT_10075fa20;
  FUN_1000025c4();
  local_130[2] = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar19 = (long)puVar18 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar8 = &DAT_100766a20;
  local_138 = lVar19 - extraout_x12;
  FUN_1000025c4();
  local_130[1] = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar15 = (lVar19 - extraout_x12) - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  CVar9 = DeveloperToolsSupport::ColorResource::typeMetadataAccessor();
  lVar16 = *(long *)(CVar9.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
  CVar13.unknown = (undefined *)(lVar15 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0));
  CVar10 = SwiftUI::Capsule::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(CVar10.unknown + -8) + 0x40));
  lVar17 = (long)CVar13.unknown - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  puVar8 = &DAT_1007608f8;
  FUN_1000025c4();
  local_130[0] = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar14 = lVar17 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  uStack_c8 = *(undefined8 *)(param_4 + 0x30);
  local_d0 = *(undefined8 *)(param_4 + 0x28);
  uStack_b8 = *(undefined8 *)(param_4 + 0x40);
  uStack_c0 = *(undefined8 *)(param_4 + 0x38);
  local_b0 = *(undefined8 *)(param_4 + 0x48);
  uStack_a8 = (undefined7)*(undefined8 *)(param_4 + 0x50);
  uStack_99 = *(undefined8 *)(param_4 + 0x5f);
  uStack_a1 = (undefined1)*(undefined8 *)(param_4 + 0x57);
  uStack_a0 = (undefined7)((ulong)*(undefined8 *)(param_4 + 0x57) >> 8);
  FUN_10002fe1c(&local_d0,FUN_10002e95c);
  FUN_1001879c8(auStack_110);
  FUN_10002fe1c(&local_d0,FUN_10002e9c0);
  if (local_10e == '\x01') {
    uVar2 = *(undefined4 *)
             PTR___enum_case_for_SwiftUI_RoundedCornerStyle_continuous_SwiftUI_RoundedCornerStyle_Type___>_SwiftUI_RoundedCornerStyle_1006ffd78
    ;
    RVar6 = SwiftUI::RoundedCornerStyle::typeMetadataAccessor();
    (**(code **)(*(long *)(CONCAT71(extraout_var,RVar6.value) + -8) + 0x68))
              (lVar17,uVar2,CONCAT71(extraout_var,RVar6.value));
    if (DAT_100759d48 != -1) {
      _swift_once(&DAT_100759d48,FUN_1001bab7c);
    }
    CVar12 = CVar9;
    FUN_100009074(CVar9.unknown,&DAT_100782d88);
    (**(code **)(lVar16 + 0x10))(CVar13.unknown,CVar12.unknown,CVar9.unknown);
    CVar11 = SwiftUI::Color::init(CVar13);
    puVar8 = PTR_typeMetadataAccessor_100700bf0;
    FUN_100009368(lVar17,lVar14,PTR_typeMetadataAccessor_100700bf0);
    puVar5 = local_130[0];
    *(undefined **)(lVar14 + *(int *)(local_130[0] + 0x34)) = CVar11.unknown;
    *(undefined2 *)(lVar14 + *(int *)(puVar5 + 0x38)) = 0x100;
    FUN_100014e90(lVar17,puVar8);
    puVar8 = &DAT_1007608f8;
    FUN_100009848(lVar14,lVar15,&DAT_1007608f8);
    _swift_storeEnumTagMultiPayload(lVar15,local_130[1],0);
    puVar5 = PTR_SwiftUI__SwiftUI___ShapeView<undefined,undefined>_>SwiftUI__View_1006ff4a0;
    FUN_100009b40(&DAT_100760900,&DAT_1007608f8,
                  PTR_SwiftUI__SwiftUI___ShapeView<undefined,undefined>_>SwiftUI__View_1006ff4a0);
    FUN_100009b40(&DAT_100766a28,&DAT_10075fa20,puVar5);
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar15);
  }
  else {
    uVar1 = uStack_140._4_4_ & 0xff;
    uVar22 = param_3;
    if (((uVar1 == 0) || (uVar1 == 3)) || (uVar22 = param_2, uVar21 = param_2, uVar1 != 4)) {
      uVar20 = param_2;
      if ((uStack_140._4_4_ & 0xff) == 3) {
        uVar20 = param_3;
      }
      uVar21 = param_3;
      if ((uStack_140._4_4_ & 0xff) != 2) {
        uVar21 = uVar20;
      }
    }
    iVar3 = *(int *)(UVar7.unknown + 0x14);
    topRight.unknown =
         (undefined *)
         (ulong)*(uint *)
                 PTR___enum_case_for_SwiftUI_RoundedCornerStyle_continuous_SwiftUI_RoundedCornerStyle_Type___>_SwiftUI_RoundedCornerStyle_1006ffd78
    ;
    RVar6 = SwiftUI::RoundedCornerStyle::typeMetadataAccessor();
    bottomRight.unknown = (undefined *)CONCAT71(extraout_var_00,RVar6.value);
    topLeft.unknown = (undefined *)((long)puVar18 + (long)iVar3);
    (**(code **)(*(long *)(bottomRight.unknown + -8) + 0x68))();
    uVar20 = param_2;
    SwiftUI::RectangleCornerRadii::init(topLeft,topRight,bottomRight,param_7);
    *puVar18 = param_2;
    *(undefined8 *)((long)&local_138 + lVar4) = uVar20;
    *(undefined8 *)((long)local_130 + lVar4) = uVar21;
    *(undefined8 *)((long)local_130 + lVar4 + 8) = uVar22;
    if (DAT_100759d48 != -1) {
      _swift_once(&DAT_100759d48,FUN_1001bab7c);
    }
    CVar12 = CVar9;
    FUN_100009074(CVar9.unknown,&DAT_100782d88);
    (**(code **)(lVar16 + 0x10))(CVar13.unknown,CVar12.unknown,CVar9.unknown);
    CVar11 = SwiftUI::Color::init(CVar13);
    puVar8 = PTR_typeMetadataAccessor_1007000e0;
    FUN_100009368(puVar18,lVar19,PTR_typeMetadataAccessor_1007000e0);
    puVar5 = local_130[2];
    *(undefined **)(lVar19 + *(int *)(local_130[2] + 0x34)) = CVar11.unknown;
    *(undefined2 *)(lVar19 + *(int *)(puVar5 + 0x38)) = 0x100;
    FUN_100014e90(puVar18,puVar8);
    lVar14 = local_138;
    FUN_100106618(lVar19,local_138);
    puVar8 = &DAT_10075fa20;
    FUN_100009848(lVar14,lVar15,&DAT_10075fa20);
    _swift_storeEnumTagMultiPayload(lVar15,local_130[1],1);
    puVar5 = PTR_SwiftUI__SwiftUI___ShapeView<undefined,undefined>_>SwiftUI__View_1006ff4a0;
    FUN_100009b40(&DAT_100760900,&DAT_1007608f8,
                  PTR_SwiftUI__SwiftUI___ShapeView<undefined,undefined>_>SwiftUI__View_1006ff4a0);
    FUN_100009b40(&DAT_100766a28,&DAT_10075fa20,puVar5);
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar15);
  }
  FUN_100009a38(lVar14,puVar8);
  return;
}

