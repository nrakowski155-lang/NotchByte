// rea decompile_all
// name: FUN_100021420
// address: 0x100021420
// body: available
// range: 0x100021420-0x100021717 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001000216a8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100021420(undefined8 *param_1,ulong param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  Design DVar4;
  RoundedCornerStyle RVar5;
  RoundedRectangle RVar6;
  undefined *puVar7;
  Color CVar8;
  Font FVar10;
  Material MVar11;
  Material MVar12;
  AnyShape AVar13;
  Color CVar14;
  undefined1 *puVar15;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  ColorResource CVar16;
  undefined8 *puVar17;
  long lVar18;
  long lVar19;
  CGFloat CVar20;
  undefined8 uVar21;
  undefined1 auVar22 [16];
  undefined8 uVar23;
  long lVar9;
  
  RVar6 = SwiftUI::RoundedRectangle::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(RVar6.unknown + -8) + 0x40));
  lVar9 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar17 = (undefined8 *)(&stack0xffffffffffffffb0 + lVar9);
  puVar7 = &DAT_10075e588;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  lVar18 = (long)puVar17 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  CVar8.unknown = (undefined *)DeveloperToolsSupport::ColorResource::typeMetadataAccessor();
  lVar19 = *(long *)(CVar8.unknown + -8);
  CVar20.unknown = (undefined *)(*PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar19 + 0x40));
  CVar16.unknown = (undefined *)(lVar18 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  if ((param_2 & 1) == 0) {
    if (DAT_100759d30 != -1) {
      _swift_once(&DAT_100759d30,FUN_1001ba9ac);
    }
    CVar14.unknown = CVar8.unknown;
    FUN_100009074();
    CVar20.unknown =
         (undefined *)(**(code **)(lVar19 + 0x10))(CVar16.unknown,CVar14.unknown,CVar8.unknown);
    CVar8 = SwiftUI::Color::init(CVar16);
    SwiftUI::Font::Weight::get_semibold((Weight)CVar8.unknown);
    DVar4 = SwiftUI::Font::Design::typeMetadataAccessor();
    lVar19 = CONCAT71((int7)((ulong)CVar8.unknown >> 8),DVar4.value);
    (**(code **)(*(long *)(lVar19 + -8) + 0x38))(lVar18,1,1,lVar19);
    FVar10 = SwiftUI::Font::_system(CVar20,(Font)0x0);
    FUN_100021718(lVar18);
    MVar11.unknown = (undefined *)0x0;
    FUN_1000218c0();
    iVar3 = *(int *)(MVar11.unknown + 0x20);
    SwiftUI::Material::get_ultraThin(MVar11);
    MVar12 = SwiftUI::Material::typeMetadataAccessor();
    (**(code **)(*(long *)(MVar12.unknown + -8) + 0x38))
              ((long)param_1 + (long)iVar3,0,1,MVar12.unknown);
    iVar3 = *(int *)(RVar6.unknown + 0x14);
    uVar2 = *(undefined4 *)
             PTR___enum_case_for_SwiftUI_RoundedCornerStyle_continuous_SwiftUI_RoundedCornerStyle_Type___>_SwiftUI_RoundedCornerStyle_1006ffd78
    ;
    RVar5 = SwiftUI::RoundedCornerStyle::typeMetadataAccessor();
    lVar18 = CONCAT71((int7)((ulong)MVar12.unknown >> 8),RVar5.value);
    puVar15 = (undefined1 *)((long)puVar17 + (long)iVar3);
    (**(code **)(*(long *)(lVar18 + -8) + 0x68))(puVar15,uVar2,lVar18);
    auVar22 = NEON_fmov(0x4022000000000000,8);
    *(long *)(&stack0xffffffffffffffb8 + lVar9) = auVar22._8_8_;
    *puVar17 = auVar22._0_8_;
    FUN_100021938();
    AVar13 = SwiftUI::AnyShape::_init(puVar15,RVar6.unknown,puVar15);
    uVar21 = 0x4022000000000000;
    pcVar1 = FUN_100021758;
    uVar23 = 0x4038000000000000;
  }
  else {
    CVar8 = SwiftUI::Color::get_primary(CVar8);
    SwiftUI::Font::Weight::get_regular((Weight)CVar8.unknown);
    DVar4 = SwiftUI::Font::Design::typeMetadataAccessor();
    lVar9 = CONCAT71((int7)((ulong)CVar8.unknown >> 8),DVar4.value);
    (**(code **)(*(long *)(lVar9 + -8) + 0x38))(lVar18,1,1,lVar9);
    FVar10 = SwiftUI::Font::_system(CVar20,(Font)0x0);
    FUN_100021718(lVar18);
    MVar11.unknown = (undefined *)0x0;
    FUN_1000218c0();
    iVar3 = *(int *)(MVar11.unknown + 0x20);
    MVar12 = SwiftUI::Material::typeMetadataAccessor();
    lVar9 = (long)param_1 + (long)iVar3;
    (**(code **)(*(long *)(MVar12.unknown + -8) + 0x38))(lVar9,1,1,MVar12.unknown);
    FUN_1000218f8();
    AVar13 = SwiftUI::AnyShape::_init
                       (lVar9,PTR___type_metadata_for_SwiftUI_Rectangle_100700e48,lVar9);
    uVar21 = 0x4018000000000000;
    pcVar1 = FUN_10002185c;
    uVar23 = 0x403c000000000000;
  }
  *param_1 = CVar8.unknown;
  param_1[1] = FVar10.unknown;
  param_1[2] = uVar23;
  param_1[3] = pcVar1;
  param_1[4] = 0;
  *(undefined8 *)((long)param_1 + (long)*(int *)(MVar11.unknown + 0x24)) = uVar21;
  *(undefined **)((long)param_1 + (long)*(int *)(MVar11.unknown + 0x28)) = AVar13.unknown;
  return;
}

