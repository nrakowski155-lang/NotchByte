// rea decompile_all
// name: FUN_1000fee6c
// address: 0x1000fee6c
// body: available
// range: 0x1000fee6c-0x1000ff0df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000fee6c(undefined8 *param_1)

{
  ResizingMode RVar1;
  ColorResource CVar2;
  undefined7 extraout_var;
  Image IVar4;
  Image IVar5;
  CGSize CVar6;
  _FrameLayout _Var7;
  ColorResource CVar8;
  Color CVar9;
  Color CVar10;
  long extraout_x8;
  long extraout_x8_00;
  ColorResource CVar11;
  GeometryProxy capInsets;
  long lVar12;
  long lVar13;
  double dVar14;
  Alignment width;
  String systemName;
  undefined1 auStack_120 [10];
  undefined6 uStack_116;
  undefined2 local_110;
  undefined6 uStack_10e;
  undefined2 uStack_108;
  undefined6 uStack_106;
  undefined2 uStack_100;
  undefined6 uStack_fe;
  undefined2 uStack_f8;
  undefined6 uStack_f6;
  undefined2 local_f0;
  undefined6 uStack_ee;
  undefined2 uStack_e8;
  undefined6 uStack_e6;
  undefined1 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined *local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined *puVar3;
  
  CVar2 = DeveloperToolsSupport::ColorResource::typeMetadataAccessor();
  lVar12 = *(long *)(CVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  CVar11.unknown = auStack_120 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  RVar1 = SwiftUI::Image::ResizingMode::typeMetadataAccessor();
  puVar3 = (undefined *)CONCAT71(extraout_var,RVar1.value);
  lVar13 = *(long *)(puVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar13 + 0x40));
  capInsets.unknown = CVar11.unknown + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  systemName.bridgeObject = (void *)0xea00000000006574;
  systemName.str = (char *)0x6f6e2e636973756d;
  IVar4 = SwiftUI::Image::init(systemName);
  IVar5.unknown = puVar3;
  (**(code **)(lVar13 + 0x68))
            (capInsets.unknown,
             *(undefined4 *)
              PTR___enum_case_for_SwiftUI_Image_ResizingMode_stretch_SwiftUI_Image_ResizingMode_Type___>_SwiftUI_Image_ResizingMode_100700980
            );
  dVar14 = 0.0;
  IVar5 = SwiftUI::Image::resizable(capInsets.unknown,(ResizingMode)(__int8)IVar4.unknown,IVar5);
  _swift_release(IVar4.unknown);
  (**(code **)(lVar13 + 8))(capInsets.unknown,puVar3);
  CVar6 = SwiftUI::GeometryProxy::get_size(capInsets);
  SwiftUI::Alignment::get_center((Alignment)CVar6.unknown);
  _Var7 = SwiftUI::_FrameLayout::_init((undefined *)(dVar14 * 0.55));
  local_e0 = 1;
  uStack_108 = (undefined2)uStack_d0;
  uStack_106 = (undefined6)((ulong)uStack_d0 >> 0x10);
  local_110 = (undefined2)local_d8;
  uStack_10e = (undefined6)((ulong)local_d8 >> 0x10);
  uStack_f8 = (undefined2)uStack_c0;
  uStack_f6 = (undefined6)((ulong)uStack_c0 >> 0x10);
  uStack_100 = SUB82(local_c8,0);
  uStack_fe = (undefined6)((ulong)local_c8 >> 0x10);
  uStack_e8 = (undefined2)uStack_b0;
  uStack_e6 = (undefined6)((ulong)uStack_b0 >> 0x10);
  local_f0 = (undefined2)local_b8;
  uStack_ee = (undefined6)((ulong)local_b8 >> 0x10);
  width.unknown = local_c8;
  CVar6 = SwiftUI::GeometryProxy::get_size(_Var7.unknown);
  CVar6 = SwiftUI::GeometryProxy::get_size(CVar6.unknown);
  SwiftUI::Alignment::get_center((Alignment)CVar6.unknown);
  SwiftUI::_FrameLayout::_init(width);
  if (DAT_100759d38 != -1) {
    _swift_once(&DAT_100759d38,FUN_1001baa4c);
  }
  CVar8 = CVar2;
  FUN_100009074(CVar2.unknown,&DAT_100782d58);
  (**(code **)(lVar12 + 0x10))(CVar11.unknown,CVar8.unknown,CVar2.unknown);
  CVar9 = SwiftUI::Color::init(CVar11);
  CVar10 = SwiftUI::Color::opacity(0.25,CVar9);
  _swift_release(CVar9.unknown);
  *(ulong *)((long)param_1 + 0x1a) = CONCAT26(uStack_108,uStack_10e);
  *(ulong *)((long)param_1 + 0x12) = CONCAT26(local_110,uStack_116);
  *(ulong *)((long)param_1 + 0x2a) = CONCAT26(uStack_f8,uStack_fe);
  *(ulong *)((long)param_1 + 0x22) = CONCAT26(uStack_100,uStack_106);
  *(ulong *)((long)param_1 + 0x3a) = CONCAT26(uStack_e8,uStack_ee);
  *(ulong *)((long)param_1 + 0x32) = CONCAT26(local_f0,uStack_f6);
  param_1[10] = uStack_a0;
  param_1[9] = local_a8;
  *param_1 = IVar5.unknown;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 1;
  *(undefined1 *)((long)param_1 + 0x11) = 0;
  param_1[8] = CONCAT62(uStack_e6,uStack_e8);
  param_1[0xc] = uStack_90;
  param_1[0xb] = local_98;
  param_1[0xe] = uStack_80;
  param_1[0xd] = local_88;
  param_1[0xf] = CVar10.unknown;
  return;
}

