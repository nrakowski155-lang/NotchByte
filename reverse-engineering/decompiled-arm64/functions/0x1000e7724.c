// rea decompile_all
// name: FUN_1000e7724
// address: 0x1000e7724
// body: available
// range: 0x1000e7724-0x1000e79b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000e7724(undefined8 *param_1,undefined8 param_2)

{
  RGBColorSpace RVar1;
  undefined7 extraout_var;
  UnitCurve UVar2;
  UnitCurve UVar3;
  UnitCurve UVar4;
  Color CVar5;
  Stop SVar6;
  Gradient gradient;
  CGFloat CVar7;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  undefined1 *puVar8;
  long lVar9;
  long lVar10;
  UnitPoint location;
  long lVar11;
  code *pcVar12;
  code *pcVar13;
  double dVar14;
  undefined8 uVar15;
  double dVar16;
  undefined1 auStack_b0 [8];
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  UnitPoint endPoint;
  
  RVar1 = SwiftUI::Color::RGBColorSpace::typeMetadataAccessor();
  endPoint.unknown = (undefined *)CONCAT71(extraout_var,RVar1.value);
  lVar11 = *(long *)(endPoint.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  puVar8 = auStack_b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  UVar2 = SwiftUI::UnitCurve::typeMetadataAccessor();
  lVar10 = *(long *)(UVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  lVar9 = (long)puVar8 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  UVar3.unknown = &DAT_100765a38;
  FUN_1000025c4();
  _swift_allocObject();
  *(undefined8 *)(UVar3.unknown + 0x18) = 6;
  *(undefined8 *)(UVar3.unknown + 0x10) = 3;
  dVar16 = (double)NEON_fminnm(param_2,0x402e000000000000);
  UVar4 = SwiftUI::UnitCurve::get_linear(UVar3);
  dVar14 = SwiftUI::UnitCurve::value(dVar16 / 15.0,UVar4);
  dVar14 = (double)NEON_fminnm(1.0 - dVar14 * 0.5,0x3ff0000000000000);
  if (dVar14 <= 0.5) {
    dVar14 = 0.5;
  }
  pcVar13 = *(code **)(lVar10 + 8);
  (*pcVar13)(lVar9 - extraout_x12,UVar2.unknown);
  location.unknown =
       (undefined *)
       (ulong)*(uint *)
               PTR___enum_case_for_SwiftUI_Color_RGBColorSpace_sRGB_SwiftUI_Color_RGBColorSpace_Type___>_SwiftUI_Color_RGBColorSpace_100700858
  ;
  pcVar12 = *(code **)(lVar11 + 0x68);
  CVar7.unknown = location.unknown;
  (*pcVar12)(puVar8,location.unknown,endPoint.unknown);
  RVar1.value = (__int8)puVar8;
  CVar5 = SwiftUI::Color::init(RVar1,0.62,0.83,dVar14,1.0);
  uVar15 = 0;
  SVar6 = SwiftUI::Gradient::Stop::init(CVar5,CVar7);
  *(undefined **)(UVar3.unknown + 0x20) = SVar6.unknown;
  *(undefined8 *)(UVar3.unknown + 0x28) = uVar15;
  UVar4 = SwiftUI::UnitCurve::get_linear(SVar6.unknown);
  dVar14 = SwiftUI::UnitCurve::value(dVar16 / 15.0,UVar4);
  dVar14 = (double)NEON_fminnm(dVar14 * -0.15000000000000002 + 1.0,0x3ff0000000000000);
  if (dVar14 <= 0.85) {
    dVar14 = 0.85;
  }
  (*pcVar13)(lVar9,UVar2.unknown);
  CVar7.unknown = location.unknown;
  (*pcVar12)(puVar8,location.unknown,endPoint.unknown);
  CVar5 = SwiftUI::Color::init(RVar1,0.84,0.93,dVar14,1.0);
  uVar15 = 0x3fed99999999999a;
  SVar6 = SwiftUI::Gradient::Stop::init(CVar5,CVar7);
  *(undefined **)(UVar3.unknown + 0x30) = SVar6.unknown;
  *(undefined8 *)(UVar3.unknown + 0x38) = uVar15;
  (*pcVar12)(puVar8);
  CVar5 = SwiftUI::Color::init(RVar1,1.0,1.0,1.0,1.0);
  uVar15 = 0x3ff0000000000000;
  SVar6 = SwiftUI::Gradient::Stop::init(CVar5,location.unknown);
  *(undefined **)(UVar3.unknown + 0x40) = SVar6.unknown;
  *(undefined8 *)(UVar3.unknown + 0x48) = uVar15;
  gradient = SwiftUI::Gradient::init();
  SwiftUI::LinearGradient::init(gradient,location,endPoint);
  param_1[1] = uStack_a0;
  *param_1 = local_a8;
  param_1[3] = uStack_90;
  param_1[2] = local_98;
  param_1[4] = local_88;
  return;
}

