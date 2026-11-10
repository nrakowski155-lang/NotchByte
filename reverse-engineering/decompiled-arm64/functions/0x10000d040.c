// rea decompile_all
// name: FUN_10000d040
// address: 0x10000d040
// body: available
// range: 0x10000d040-0x10000d2a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_10000d040(void)

{
  RGBColorSpace RVar1;
  undefined7 extraout_var;
  UnitCurve UVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  UnitCurve UVar7;
  Color CVar8;
  Color CVar9;
  long extraout_x8;
  long extraout_x8_00;
  long lVar10;
  double *unaff_x20;
  undefined1 *puVar11;
  long lVar12;
  long lVar13;
  double red;
  double green;
  double dVar14;
  double blue;
  undefined1 auStack_c0 [8];
  long local_b8;
  undefined1 auStack_b0 [48];
  
  RVar1 = SwiftUI::Color::RGBColorSpace::typeMetadataAccessor();
  local_b8 = CONCAT71(extraout_var,RVar1.value);
  lVar13 = *(long *)(local_b8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar13 + 0x40));
  puVar11 = auStack_c0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  UVar2 = SwiftUI::UnitCurve::typeMetadataAccessor();
  lVar10 = *(long *)(UVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  lVar12 = (long)puVar11 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_10075e698;
  FUN_1000025c4();
  puVar4 = puVar3;
  _swift_initStaticObject();
  dVar14 = *unaff_x20;
  puVar5 = puVar3;
  _swift_initStaticObject(puVar3,&DAT_100759e90);
  lVar6 = 0;
  FUN_10000cf80();
  red = dVar14;
  FUN_10009680c(puVar5,0,(long)unaff_x20 + (long)*(int *)(lVar6 + 0x1c),puVar4);
  _swift_initStaticObject(puVar3,&DAT_100759ec8);
  _swift_initStaticObject(puVar3,&DAT_100759f00);
  green = dVar14;
  FUN_10009680c();
  blue = (double)NEON_fminnm(unaff_x20[1],0x402e000000000000);
  puVar4 = puVar3;
  _swift_initStaticObject(puVar3,&DAT_100759f38);
  UVar7.unknown = puVar3;
  _swift_initStackObject(puVar3,auStack_b0);
  *(undefined8 *)(UVar7.unknown + 0x18) = 4;
  *(undefined8 *)(UVar7.unknown + 0x10) = 2;
  *(undefined8 *)(UVar7.unknown + 0x28) = 0x3fe8000000000000;
  *(undefined8 *)(UVar7.unknown + 0x20) = 0x3ff0000000000000;
  SwiftUI::UnitCurve::get_linear(UVar7);
  FUN_10009680c(UVar7.unknown,0,lVar12,puVar4);
  _swift_bridgeObjectRelease(UVar7.unknown);
  (**(code **)(lVar10 + 8))(lVar12,UVar2.unknown);
  (**(code **)(lVar13 + 0x68))
            (puVar11,*(undefined4 *)
                      PTR___enum_case_for_SwiftUI_Color_RGBColorSpace_sRGB_SwiftUI_Color_RGBColorSpace_Type___>_SwiftUI_Color_RGBColorSpace_100700858
             ,local_b8);
  CVar8 = SwiftUI::Color::init((RGBColorSpace)(__int8)puVar11,red,green,blue,1.0);
  _swift_initStaticObject(puVar3,&DAT_100759f70);
  _swift_initStaticObject(puVar3,&DAT_100759fa8);
  FUN_10009680c();
  CVar9 = SwiftUI::Color::opacity(dVar14,CVar8);
  _swift_release(CVar8.unknown);
  return CVar9.unknown;
}

