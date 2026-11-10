// rea decompile_all
// name: FUN_10006d694
// address: 0x10006d694
// body: available
// range: 0x10006d694-0x10006d843 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10006d694(void)

{
  undefined8 *puVar1;
  RGBColorSpace RVar2;
  State SVar3;
  undefined7 extraout_var;
  UnitCurve UVar4;
  long lVar5;
  UnitCurve UVar6;
  undefined *puVar7;
  long extraout_x8;
  long extraout_x8_00;
  undefined1 *puVar8;
  long unaff_x20;
  long lVar9;
  long lVar10;
  long lVar11;
  double blue;
  undefined1 auStack_b0 [8];
  undefined1 auStack_a8 [48];
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  RVar2 = SwiftUI::Color::RGBColorSpace::typeMetadataAccessor();
  lVar10 = *(long *)(CONCAT71(extraout_var,RVar2.value) + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  puVar8 = auStack_b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  UVar4 = SwiftUI::UnitCurve::typeMetadataAccessor();
  lVar11 = *(long *)(UVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  lVar9 = (long)puVar8 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  lVar5 = 0;
  FUN_10006d5ec();
  puVar1 = (undefined8 *)(unaff_x20 + *(int *)(lVar5 + 0x14));
  local_78 = *puVar1;
  local_70 = puVar1[1];
  SVar3.unfulfilled = 0x10;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue(SVar3);
  blue = (double)NEON_fminnm(local_68,0x402e000000000000);
  UVar6.unknown = &DAT_10075e698;
  FUN_1000025c4();
  puVar7 = UVar6.unknown;
  _swift_initStaticObject();
  _swift_initStackObject(UVar6.unknown,auStack_a8);
  *(undefined8 *)(UVar6.unknown + 0x18) = 4;
  *(undefined8 *)(UVar6.unknown + 0x10) = 2;
  *(undefined8 *)(UVar6.unknown + 0x28) = 0x3fe8000000000000;
  *(undefined8 *)(UVar6.unknown + 0x20) = 0x3ff0000000000000;
  SwiftUI::UnitCurve::get_linear(UVar6);
  FUN_10009680c(UVar6.unknown,0,lVar9,puVar7);
  _swift_bridgeObjectRelease(UVar6.unknown);
  (**(code **)(lVar11 + 8))(lVar9,UVar4.unknown);
  (**(code **)(lVar10 + 0x68))
            (puVar8,*(undefined4 *)
                     PTR___enum_case_for_SwiftUI_Color_RGBColorSpace_sRGB_SwiftUI_Color_RGBColorSpace_Type___>_SwiftUI_Color_RGBColorSpace_100700858
             ,CONCAT71(extraout_var,RVar2.value));
  SwiftUI::Color::init((RGBColorSpace)(__int8)puVar8,0.56,0.8,blue,1.0);
  return;
}

