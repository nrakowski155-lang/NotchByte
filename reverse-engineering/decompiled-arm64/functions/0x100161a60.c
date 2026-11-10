// rea decompile_all
// name: FUN_100161a60
// address: 0x100161a60
// body: available
// range: 0x100161a60-0x100161db3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100161a60(undefined8 param_1,undefined8 param_2,uint param_3)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  BlendMode BVar3;
  RoundedCornerStyle RVar4;
  undefined7 extraout_var;
  Capsule CVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined7 extraout_var_00;
  undefined *puVar8;
  Color CVar9;
  Gradient gradient;
  UnitPoint startPoint;
  UnitPoint endPoint;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  UnitPoint UVar16;
  undefined8 uVar17;
  undefined *local_e0 [2];
  long local_d0;
  uint local_c4;
  undefined8 local_c0 [4];
  undefined8 uStack_a0;
  undefined8 local_98;
  
  local_c4 = param_3;
  local_c0[0] = param_1;
  BVar3 = SwiftUI::BlendMode::typeMetadataAccessor();
  local_d0 = CONCAT71(extraout_var,BVar3.value);
  lVar11 = *(long *)(local_d0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  lVar12 = (long)local_e0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  CVar5 = SwiftUI::Capsule::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(CVar5.unknown + -8) + 0x40));
  lVar10 = lVar12 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar6 = &DAT_10076a010;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar14 = lVar10 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar7 = &DAT_10076a018;
  FUN_1000025c4();
  local_e0[0] = puVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  lVar15 = lVar14 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar7 = &DAT_10076a020;
  FUN_1000025c4();
  local_e0[1] = puVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  lVar13 = lVar15 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  uVar2 = *(undefined4 *)
           PTR___enum_case_for_SwiftUI_RoundedCornerStyle_continuous_SwiftUI_RoundedCornerStyle_Type___>_SwiftUI_RoundedCornerStyle_1006ffd78
  ;
  RVar4 = SwiftUI::RoundedCornerStyle::typeMetadataAccessor();
  (**(code **)(*(long *)(CONCAT71(extraout_var_00,RVar4.value) + -8) + 0x68))
            (lVar10,uVar2,CONCAT71(extraout_var_00,RVar4.value));
  puVar7 = &DAT_10075e7b0;
  FUN_1000025c4();
  endPoint.unknown = (undefined *)0x7;
  _swift_allocObject();
  *(undefined8 *)(puVar7 + 0x18) = 4;
  *(undefined8 *)(puVar7 + 0x10) = 2;
  UVar16.unknown = (undefined *)0x413341334133;
  puVar8 = UVar16.unknown;
  FUN_1001c0330(0x413341334133,0xe600000000000000);
  *(undefined **)(puVar7 + 0x20) = puVar8;
  startPoint.unknown = (undefined *)0xe600000000000000;
  FUN_1001c0330();
  CVar9 = SwiftUI::Color::opacity(0.0,UVar16.unknown);
  _swift_release();
  *(undefined **)(puVar7 + 0x28) = CVar9.unknown;
  UVar16 = SwiftUI::UnitPoint::get_top(UVar16);
  SwiftUI::UnitPoint::get_bottom(UVar16);
  gradient = SwiftUI::Gradient::init();
  SwiftUI::LinearGradient::init(gradient,startPoint,endPoint);
  FUN_1000dc4d4(lVar10,lVar14);
  puVar1 = (undefined8 *)(lVar14 + *(int *)(puVar6 + 0x34));
  puVar1[1] = local_c0[2];
  *puVar1 = local_c0[1];
  puVar1[3] = uStack_a0;
  puVar1[2] = local_c0[3];
  puVar1[4] = local_98;
  *(undefined2 *)(lVar14 + *(int *)(puVar6 + 0x38)) = 0x100;
  FUN_10002e690(lVar10);
  lVar10 = local_d0;
  (**(code **)(lVar11 + 0x68))
            (lVar12,*(undefined4 *)
                     PTR___enum_case_for_SwiftUI_BlendMode_plusLighter_SwiftUI_BlendMode_Type___>_SwiftUI_BlendMode_100700dc8
             ,local_d0);
  (**(code **)(lVar11 + 0x10))(lVar15 + *(int *)(local_e0[0] + 0x24),lVar12,lVar10);
  FUN_100009848(lVar14,lVar15,&DAT_10076a010);
  (**(code **)(lVar11 + 8))(lVar12,lVar10);
  FUN_100009a38(lVar14,&DAT_10076a010);
  uVar17 = 0x3ff0000000000000;
  if ((local_c4 & 1) == 0) {
    uVar17 = 0;
  }
  FUN_100009848(lVar15,lVar13,&DAT_10076a018);
  *(undefined8 *)(lVar13 + *(int *)(local_e0[1] + 0x24)) = uVar17;
  FUN_100009a38(lVar15,&DAT_10076a018);
  FUN_100009a74(lVar13,local_c0[0],&DAT_10076a020);
  return;
}

