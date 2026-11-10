// rea decompile_all
// name: FUN_10000d2a4
// address: 0x10000d2a4
// body: available
// range: 0x10000d2a4-0x10000d54f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_10000d2a4(void)

{
  int iVar1;
  RGBColorSpace RVar2;
  undefined7 extraout_var;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined *puVar7;
  UnitCurve UVar8;
  Color CVar9;
  Color CVar10;
  long extraout_x8;
  long extraout_x8_00;
  long lVar11;
  double *unaff_x20;
  undefined1 *puVar12;
  long lVar13;
  double red;
  double green;
  double blue;
  double dVar14;
  undefined8 uVar15;
  undefined1 auStack_d0 [8];
  undefined *local_c8;
  long local_c0;
  long lStack_b8;
  undefined1 auStack_b0 [48];
  
  RVar2 = SwiftUI::Color::RGBColorSpace::typeMetadataAccessor();
  lStack_b8 = CONCAT71(extraout_var,RVar2.value);
  local_c0 = *(long *)(lStack_b8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_c0 + 0x40));
  puVar12 = auStack_d0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_c8 = (undefined *)SwiftUI::UnitCurve::typeMetadataAccessor();
  lVar11 = *(long *)(local_c8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  lVar13 = (long)puVar12 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_10075e698;
  FUN_1000025c4();
  puVar4 = puVar3;
  _swift_initStaticObject();
  dVar14 = *unaff_x20;
  puVar5 = puVar3;
  _swift_initStaticObject(puVar3,&DAT_10075a018);
  lVar6 = 0;
  FUN_10000cf80();
  iVar1 = *(int *)(lVar6 + 0x1c);
  red = dVar14;
  FUN_10009680c(puVar5,0,(long)unaff_x20 + (long)iVar1,puVar4);
  _swift_initStaticObject(puVar3,&DAT_10075a050);
  _swift_initStaticObject(puVar3,&DAT_10075a088);
  green = dVar14;
  FUN_10009680c();
  puVar4 = puVar3;
  _swift_initStaticObject(puVar3,&DAT_10075a0c0);
  puVar5 = puVar3;
  _swift_initStackObject(puVar3,auStack_b0);
  *(undefined8 *)(puVar5 + 0x18) = 4;
  *(undefined8 *)(puVar5 + 0x10) = 2;
  *(undefined8 *)(puVar5 + 0x20) = 0x3fe8000000000000;
  uVar15 = NEON_fminnm(unaff_x20[1],0x402e000000000000);
  puVar7 = puVar3;
  _swift_initStaticObject(puVar3,&DAT_10075a0f8);
  UVar8.unknown = puVar3;
  _swift_initStaticObject(puVar3,&DAT_10075a130);
  SwiftUI::UnitCurve::get_linear(UVar8);
  FUN_10009680c(UVar8.unknown,0,lVar13,puVar7);
  (**(code **)(lVar11 + 8))(lVar13,local_c8);
  *(undefined8 *)(puVar5 + 0x28) = uVar15;
  blue = dVar14;
  FUN_10009680c(puVar5,0,(long)unaff_x20 + (long)iVar1,puVar4);
  _swift_setDeallocating(puVar5);
  (**(code **)(local_c0 + 0x68))
            (puVar12,*(undefined4 *)
                      PTR___enum_case_for_SwiftUI_Color_RGBColorSpace_sRGB_SwiftUI_Color_RGBColorSpace_Type___>_SwiftUI_Color_RGBColorSpace_100700858
             ,lStack_b8);
  CVar9 = SwiftUI::Color::init((RGBColorSpace)(__int8)puVar12,red,green,blue,1.0);
  _swift_initStaticObject(puVar3,&DAT_10075a168);
  _swift_initStaticObject(puVar3,&DAT_10075a1a0);
  FUN_10009680c();
  CVar10 = SwiftUI::Color::opacity(dVar14,CVar9);
  _swift_release(CVar9.unknown);
  return CVar10.unknown;
}

