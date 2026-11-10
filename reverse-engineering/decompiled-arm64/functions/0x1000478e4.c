// rea decompile_all
// name: FUN_1000478e4
// address: 0x1000478e4
// body: available
// range: 0x1000478e4-0x100047ddf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000478e4(undefined8 param_1,long param_2)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  undefined *puVar4;
  RoundedCornerStyle RVar5;
  RoundedRectangle RVar6;
  undefined *puVar7;
  ColorResource CVar8;
  Capsule CVar9;
  undefined7 extraout_var;
  Color CVar10;
  Color CVar11;
  undefined7 extraout_var_00;
  ColorResource CVar12;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar13;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x12;
  long extraout_x12_00;
  ColorResource CVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  undefined8 *puVar18;
  long lVar19;
  double dVar20;
  undefined1 auVar21 [16];
  long alStack_a0 [4];
  undefined *local_80;
  undefined *local_78;
  undefined *local_70;
  undefined8 local_68;
  
  local_68 = param_1;
  RVar6 = SwiftUI::RoundedRectangle::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(RVar6.unknown + -8) + 0x40));
  lVar3 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar18 = (undefined8 *)((long)alStack_a0 + lVar3);
  puVar7 = &DAT_10075e5e0;
  FUN_1000025c4();
  local_70 = puVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  lVar19 = (long)puVar18 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar7 = &DAT_1007608f0;
  alStack_a0[1] = lVar19 - extraout_x12;
  FUN_1000025c4();
  local_78 = puVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  lVar13 = (lVar19 - extraout_x12) - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  alStack_a0[2] = lVar13;
  CVar8 = DeveloperToolsSupport::ColorResource::typeMetadataAccessor();
  lVar17 = *(long *)(CVar8.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar17 + 0x40));
  CVar14.unknown = (undefined *)(lVar13 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0));
  CVar9 = SwiftUI::Capsule::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(CVar9.unknown + -8) + 0x40));
  lVar16 = (long)CVar14.unknown - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  puVar7 = &DAT_1007608f8;
  FUN_1000025c4();
  local_80 = puVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  lVar15 = lVar16 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = lVar15 - extraout_x12_00;
  alStack_a0[3] = param_2;
  if ((*(byte *)(param_2 + 0x21) & 1) == 0) {
    iVar2 = *(int *)(RVar6.unknown + 0x14);
    uVar1 = *(undefined4 *)
             PTR___enum_case_for_SwiftUI_RoundedCornerStyle_continuous_SwiftUI_RoundedCornerStyle_Type___>_SwiftUI_RoundedCornerStyle_1006ffd78
    ;
    RVar5 = SwiftUI::RoundedCornerStyle::typeMetadataAccessor();
    (**(code **)(*(long *)(CONCAT71(extraout_var_00,RVar5.value) + -8) + 0x68))
              ((long)puVar18 + (long)iVar2,uVar1,CONCAT71(extraout_var_00,RVar5.value));
    auVar21 = NEON_fmov(0x4024000000000000,8);
    *(long *)((long)alStack_a0 + lVar3 + 8) = auVar21._8_8_;
    *puVar18 = auVar21._0_8_;
    if (DAT_100759d48 != -1) {
      _swift_once(&DAT_100759d48,FUN_1001bab7c);
    }
    CVar12 = CVar8;
    FUN_100009074(CVar8.unknown,&DAT_100782d88);
    (**(code **)(lVar17 + 0x10))(CVar14.unknown,CVar12.unknown,CVar8.unknown);
    CVar10 = SwiftUI::Color::init(CVar14);
    dVar20 = 1.0;
    if ((*(byte *)(alStack_a0[3] + 0x20) & 1) == 0) {
      dVar20 = 0.0;
    }
    CVar11 = SwiftUI::Color::opacity(dVar20,CVar10);
    _swift_release(CVar10.unknown);
    puVar7 = PTR_typeMetadataAccessor_1006ffa50;
    FUN_100009368(puVar18,lVar19,PTR_typeMetadataAccessor_1006ffa50);
    puVar4 = local_70;
    *(undefined **)(lVar19 + *(int *)(local_70 + 0x34)) = CVar11.unknown;
    *(undefined2 *)(lVar19 + *(int *)(puVar4 + 0x38)) = 0x100;
    FUN_100014e90(puVar18,puVar7);
    lVar13 = alStack_a0[1];
    puVar7 = &DAT_10075e5e0;
    FUN_100009a74(lVar19,alStack_a0[1],&DAT_10075e5e0);
    lVar3 = alStack_a0[2];
    FUN_100009848(lVar13,alStack_a0[2],&DAT_10075e5e0);
    _swift_storeEnumTagMultiPayload(lVar3,local_78,1);
    puVar4 = PTR_SwiftUI__SwiftUI___ShapeView<undefined,undefined>_>SwiftUI__View_1006ff4a0;
    FUN_100009b40(&DAT_100760900,&DAT_1007608f8,
                  PTR_SwiftUI__SwiftUI___ShapeView<undefined,undefined>_>SwiftUI__View_1006ff4a0);
    FUN_100009b40(&DAT_10075f568,&DAT_10075e5e0,puVar4);
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar3);
  }
  else {
    uVar1 = *(undefined4 *)
             PTR___enum_case_for_SwiftUI_RoundedCornerStyle_continuous_SwiftUI_RoundedCornerStyle_Type___>_SwiftUI_RoundedCornerStyle_1006ffd78
    ;
    RVar5 = SwiftUI::RoundedCornerStyle::typeMetadataAccessor();
    (**(code **)(*(long *)(CONCAT71(extraout_var,RVar5.value) + -8) + 0x68))
              (lVar16,uVar1,CONCAT71(extraout_var,RVar5.value));
    if (DAT_100759d48 != -1) {
      _swift_once(&DAT_100759d48,FUN_1001bab7c);
    }
    CVar12 = CVar8;
    FUN_100009074(CVar8.unknown,&DAT_100782d88);
    (**(code **)(lVar17 + 0x10))(CVar14.unknown,CVar12.unknown,CVar8.unknown);
    CVar10 = SwiftUI::Color::init(CVar14);
    dVar20 = 1.0;
    if ((*(byte *)(alStack_a0[3] + 0x20) & 1) == 0) {
      dVar20 = 0.0;
    }
    CVar11 = SwiftUI::Color::opacity(dVar20,CVar10);
    _swift_release(CVar10.unknown);
    puVar7 = PTR_typeMetadataAccessor_100700bf0;
    FUN_100009368(lVar16,lVar15,PTR_typeMetadataAccessor_100700bf0);
    puVar4 = local_80;
    *(undefined **)(lVar15 + *(int *)(local_80 + 0x34)) = CVar11.unknown;
    *(undefined2 *)(lVar15 + *(int *)(puVar4 + 0x38)) = 0x100;
    FUN_100014e90(lVar16,puVar7);
    puVar7 = &DAT_1007608f8;
    FUN_100009a74(lVar15,lVar13,&DAT_1007608f8);
    lVar3 = alStack_a0[2];
    FUN_100009848(lVar13,alStack_a0[2],&DAT_1007608f8);
    _swift_storeEnumTagMultiPayload(lVar3,local_78,0);
    puVar4 = PTR_SwiftUI__SwiftUI___ShapeView<undefined,undefined>_>SwiftUI__View_1006ff4a0;
    FUN_100009b40(&DAT_100760900,&DAT_1007608f8,
                  PTR_SwiftUI__SwiftUI___ShapeView<undefined,undefined>_>SwiftUI__View_1006ff4a0);
    FUN_100009b40(&DAT_10075f568,&DAT_10075e5e0,puVar4);
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar3);
  }
  FUN_100009a38(lVar13,puVar7);
  return;
}

