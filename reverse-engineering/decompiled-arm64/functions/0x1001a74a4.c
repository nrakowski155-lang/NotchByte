// rea decompile_all
// name: FUN_1001a74a4
// address: 0x1001a74a4
// body: available
// range: 0x1001a74a4-0x1001a773b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001001a7670 */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1001a74a4(undefined8 param_1,byte *param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  RoundedCornerStyle RVar4;
  ColorResource CVar5;
  RoundedRectangle RVar6;
  undefined *puVar7;
  Color CVar9;
  ColorResource CVar10;
  Color CVar11;
  Alignment AVar12;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  undefined8 *puVar13;
  long lVar14;
  ColorResource CVar15;
  long lVar16;
  undefined1 auVar17 [16];
  double dVar18;
  long alStack_a0 [6];
  long lVar8;
  
  CVar5 = DeveloperToolsSupport::ColorResource::typeMetadataAccessor();
  lVar16 = *(long *)(CVar5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
  CVar15.unknown = (undefined *)((long)alStack_a0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  RVar6 = SwiftUI::RoundedRectangle::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(RVar6.unknown + -8) + 0x40));
  puVar13 = (undefined8 *)(CVar15.unknown + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  puVar7 = &DAT_1007634f8;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  lVar14 = (long)puVar13 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  iVar3 = *(int *)(RVar6.unknown + 0x14);
  uVar2 = *(undefined4 *)
           PTR___enum_case_for_SwiftUI_RoundedCornerStyle_continuous_SwiftUI_RoundedCornerStyle_Type___>_SwiftUI_RoundedCornerStyle_1006ffd78
  ;
  RVar4 = SwiftUI::RoundedCornerStyle::typeMetadataAccessor();
  lVar8 = CONCAT71((int7)((ulong)puVar7 >> 8),RVar4.value);
  CVar9.unknown = (undefined *)((long)puVar13 + (long)iVar3);
  (**(code **)(*(long *)(lVar8 + -8) + 0x68))(CVar9.unknown,uVar2,lVar8);
  auVar17 = NEON_fmov(0x403c000000000000,8);
  puVar13[1] = auVar17._8_8_;
  *puVar13 = auVar17._0_8_;
  if ((*param_2 & 1) == 0) {
    if (DAT_100759d38 != -1) {
      _swift_once(&DAT_100759d38,FUN_1001baa4c);
    }
    CVar10 = CVar5;
    FUN_100009074(CVar5.unknown,&DAT_100782d58);
    (**(code **)(lVar16 + 0x10))(CVar15.unknown,CVar10.unknown,CVar5.unknown);
    CVar9 = SwiftUI::Color::init(CVar15);
    dVar18 = 0.1;
  }
  else {
    dVar18 = 0.5;
    CVar9 = SwiftUI::Color::get_blue(CVar9);
  }
  CVar11 = SwiftUI::Color::opacity(dVar18,CVar9);
  _swift_release(CVar9.unknown);
  puVar7 = &DAT_10075e698;
  FUN_1000025c4();
  _swift_allocObject();
  *(undefined8 *)(puVar7 + 0x18) = 4;
  *(undefined8 *)(puVar7 + 0x10) = 2;
  *(undefined8 *)(puVar7 + 0x28) = 0x4028000000000000;
  *(undefined8 *)(puVar7 + 0x20) = 0x4018000000000000;
  SwiftUI::StrokeStyle::init(alStack_a0 + 1,0x4008000000000000,0x4024000000000000,0,puVar7,1,puVar7)
  ;
  lVar8 = lVar14;
  FUN_100025ff4(puVar13);
  puVar7 = &DAT_100763500;
  FUN_1000025c4();
  puVar1 = (undefined8 *)(lVar14 + *(int *)(puVar7 + 0x24));
  puVar1[1] = alStack_a0[2];
  *puVar1 = alStack_a0[1];
  puVar1[3] = alStack_a0[4];
  puVar1[2] = alStack_a0[3];
  puVar1[4] = alStack_a0[5];
  AVar12.unknown = &DAT_100763508;
  FUN_1000025c4();
  *(undefined **)(lVar14 + *(int *)(AVar12.unknown + 0x34)) = CVar11.unknown;
  *(undefined2 *)(lVar14 + *(int *)(AVar12.unknown + 0x38)) = 0x100;
  AVar12 = SwiftUI::Alignment::get_center(AVar12);
  puVar7 = &DAT_100763510;
  FUN_1000025c4();
  iVar3 = *(int *)(puVar7 + 0x24);
  *(undefined8 *)(lVar14 + iVar3) = AVar12.unknown;
  ((undefined8 *)(lVar14 + iVar3))[1] = lVar8;
  FUN_10000908c(puVar13);
  FUN_1000a066c(lVar14,param_1);
  return;
}

