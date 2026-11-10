// rea decompile_all
// name: FUN_10000f310
// address: 0x10000f310
// body: available
// range: 0x10000f310-0x10000f7f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10000f310(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,double param_6,undefined8 param_7,CGFloat param_8,
                  CGFloat param_9,CGFloat param_10,CGFloat param_11)

{
  int iVar1;
  long lVar2;
  RoundedCornerStyle RVar3;
  UnevenRoundedRectangle UVar4;
  CGRect CVar5;
  CGFloat CVar6;
  undefined7 extraout_var;
  CGFloat CVar8;
  UnevenRoundedRectangle UVar9;
  code *dy;
  CGFloat CVar10;
  long extraout_x8;
  long extraout_x8_00;
  double *pdVar11;
  UnevenRoundedRectangle UVar12;
  CGRect in;
  code *pcVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  double adStack_2d0 [5];
  undefined8 *local_2a8;
  undefined8 local_2a0;
  double local_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined1 local_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined1 local_248;
  undefined1 auStack_240 [40];
  undefined1 auStack_218 [40];
  undefined1 auStack_1f0 [40];
  undefined1 auStack_1c8 [40];
  undefined1 auStack_1a0 [40];
  undefined1 auStack_178 [40];
  undefined1 auStack_150 [40];
  undefined1 auStack_128 [40];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined1 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  Path PVar7;
  
  local_2a8 = param_1;
  local_298 = param_6;
  UVar4 = SwiftUI::UnevenRoundedRectangle::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(UVar4.unknown + -8) + 0x40));
  lVar2 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  pdVar11 = (double *)((long)adStack_2d0 + lVar2);
  CVar5.unknown = &DAT_10075e868;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(CVar5.unknown + -8) + 0x40));
  in.unknown = (undefined *)((long)pdVar11 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  local_2a0 = param_7;
  FUN_10000f7f4(param_6,param_7,param_2,param_3,param_4,param_5,param_8.unknown);
  adStack_2d0[4] = param_6 + param_6;
  uVar18 = param_7;
  FUN_10000fb54(param_7,param_2,param_3,param_4,param_5,param_8.unknown);
  CVar6.unknown = param_8.unknown;
  FUN_10000fb54(param_7,param_2,param_3,param_4,param_5);
  dVar14 = 0.0;
  uVar17 = 0;
  SwiftUI::RectangleCornerRadii::init(CVar6,param_9,param_10,param_11);
  iVar1 = *(int *)(UVar4.unknown + 0x14);
  UVar12.unknown =
       (undefined *)
       (ulong)*(uint *)
               PTR___enum_case_for_SwiftUI_RoundedCornerStyle_continuous_SwiftUI_RoundedCornerStyle_Type___>_SwiftUI_RoundedCornerStyle_1006ffd78
  ;
  RVar3 = SwiftUI::RoundedCornerStyle::typeMetadataAccessor();
  PVar7.unknown = (undefined *)CONCAT71(extraout_var,RVar3.value);
  pcVar13 = *(code **)(*(long *)(PVar7.unknown + -8) + 0x68);
  CVar10.unknown = PVar7.unknown;
  (*pcVar13)((long)pdVar11 + (long)iVar1,UVar12.unknown);
  *pdVar11 = dVar14;
  *(undefined8 *)((long)adStack_2d0 + lVar2 + 8) = uVar17;
  *(undefined8 *)((long)adStack_2d0 + lVar2 + 0x10) = param_7;
  *(undefined8 *)((long)adStack_2d0 + lVar2 + 0x18) = uVar18;
  uVar18 = param_2;
  _CGRectGetWidth(param_2,param_3,param_4,param_5);
  uVar17 = param_2;
  _CGRectGetHeight(param_2,param_3,param_4,param_5);
  CVar8.unknown = in.unknown;
  FUN_10000fcd4(pdVar11);
  iVar1 = *(int *)(CVar5.unknown + 0x24);
  *(undefined8 *)(in.unknown + iVar1) = uVar18;
  *(undefined8 *)((long)(in.unknown + iVar1) + 8) = uVar17;
  FUN_10000fd18(pdVar11);
  adStack_2d0[2] = (double)param_4;
  adStack_2d0[3] = (double)param_5;
  SwiftUI::_SizedShape::path(CVar5,(_SizedShape)CVar8.unknown);
  FUN_10000fd54();
  SwiftUI::Rectangle::path(in,(Rectangle)CVar8.unknown);
  CVar6.unknown = param_8.unknown;
  dVar14 = local_298;
  FUN_10000f7f4(local_298,local_2a0,param_2,param_3,param_4,param_5);
  dVar15 = 0.0;
  uVar18 = 0;
  uVar17 = 0;
  SwiftUI::RectangleCornerRadii::init(CVar6,CVar8,CVar10,param_11);
  CVar5.unknown = (undefined *)((long)pdVar11 + (long)*(int *)(UVar4.unknown + 0x14));
  UVar9.unknown = UVar12.unknown;
  CVar10.unknown = PVar7.unknown;
  (*pcVar13)();
  *pdVar11 = dVar15;
  *(double *)((long)adStack_2d0 + lVar2 + 8) = dVar14;
  *(undefined8 *)((long)adStack_2d0 + lVar2 + 0x10) = uVar18;
  *(undefined8 *)((long)adStack_2d0 + lVar2 + 0x18) = uVar17;
  SwiftUI::UnevenRoundedRectangle::path(CVar5,UVar9);
  FUN_10000fd18(pdVar11);
  SwiftUI::Path::subtracting((Path)auStack_218,false,(Path)CVar10.unknown);
  dy = FUN_10000fd94;
  FUN_10000fdac(auStack_218,FUN_10000fd94);
  CVar6.unknown = auStack_240;
  CVar8.unknown = dy;
  FUN_10000fdac();
  SwiftUI::Path::offsetBy(CVar6,CVar8,(Path)CVar10.unknown);
  CVar5.unknown = auStack_1f0;
  CVar6.unknown = dy;
  FUN_10000fdac();
  dVar15 = adStack_2d0[3];
  dVar14 = adStack_2d0[2];
  adStack_2d0[1] = (double)param_2;
  _CGRectGetMaxX(param_2,param_3,adStack_2d0[2],adStack_2d0[3]);
  SwiftUI::Rectangle::path(CVar5,(Rectangle)CVar6.unknown);
  dVar16 = local_298;
  FUN_10000f7f4(local_298,local_2a0,param_2,param_3,dVar14,dVar15);
  uVar18 = 0;
  uVar17 = 0;
  uVar19 = 0;
  SwiftUI::RectangleCornerRadii::init(param_8,CVar6,CVar10,param_11);
  CVar5.unknown = (undefined *)((long)pdVar11 + (long)*(int *)(UVar4.unknown + 0x14));
  (*pcVar13)();
  *pdVar11 = dVar16;
  *(undefined8 *)((long)adStack_2d0 + lVar2 + 8) = uVar18;
  *(undefined8 *)((long)adStack_2d0 + lVar2 + 0x10) = uVar17;
  *(undefined8 *)((long)adStack_2d0 + lVar2 + 0x18) = uVar19;
  _CGRectGetMaxX(adStack_2d0[1],param_3,dVar14,dVar15);
  SwiftUI::UnevenRoundedRectangle::path(CVar5,UVar12);
  FUN_10000fd18(pdVar11);
  SwiftUI::Path::subtracting((Path)auStack_178,false,PVar7);
  FUN_10000fdac(auStack_178,FUN_10000fd94);
  CVar6.unknown = auStack_1a0;
  FUN_10000fdac();
  SwiftUI::Path::offsetBy(CVar6,(CGFloat)dy,PVar7);
  FUN_10000fdac(auStack_150,FUN_10000fd94);
  uStack_288 = uStack_260;
  local_290 = local_268;
  uStack_278 = uStack_250;
  uStack_280 = local_258;
  local_270 = local_248;
  local_d8 = 0x3ff0000000000000;
  uStack_d0 = 0;
  local_c8 = 0;
  uStack_c0 = 0x3ff0000000000000;
  local_b8 = 0;
  uStack_b0 = 0;
  local_e0 = local_248;
  uStack_f8 = uStack_260;
  local_100 = local_268;
  uStack_e8 = uStack_250;
  uStack_f0 = local_258;
  FUN_10000fdac(&local_100,FUN_10000fde4);
  SwiftUI::Path::addPath((Path)auStack_1c8,(CGAffineTransform)&local_d8,PVar7);
  SwiftUI::Path::addPath((Path)auStack_128,(CGAffineTransform)&local_d8,PVar7);
  FUN_10000fdac(&local_268,FUN_10000fd94);
  FUN_10000fdac(auStack_128,FUN_10000fd94);
  FUN_10000fdac(auStack_1c8,FUN_10000fd94);
  local_2a8[1] = uStack_288;
  *local_2a8 = local_290;
  local_2a8[3] = uStack_278;
  local_2a8[2] = uStack_280;
  *(undefined1 *)(local_2a8 + 4) = local_270;
  return;
}

