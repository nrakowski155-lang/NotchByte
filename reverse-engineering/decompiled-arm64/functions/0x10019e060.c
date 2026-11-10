// rea decompile_all
// name: FUN_10019e060
// address: 0x10019e060
// body: available
// range: 0x10019e060-0x10019e227 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10019e060(undefined8 *param_1)

{
  ResizingMode RVar1;
  undefined7 extraout_var;
  Image IVar3;
  Image IVar4;
  GeometryProxy capInsets;
  CGSize CVar5;
  _FrameLayout _Var6;
  Color CVar7;
  long extraout_x8;
  long lVar8;
  double dVar9;
  Alignment width;
  String systemName;
  undefined1 auStack_100 [2];
  undefined6 uStack_fe;
  undefined2 local_f8;
  undefined6 uStack_f6;
  undefined2 uStack_f0;
  undefined6 uStack_ee;
  undefined2 local_e8;
  undefined6 uStack_e6;
  undefined2 uStack_e0;
  undefined6 uStack_de;
  undefined2 local_d8;
  undefined6 uStack_d6;
  undefined2 uStack_d0;
  undefined6 uStack_ce;
  undefined1 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined *puStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined *puVar2;
  
  RVar1 = SwiftUI::Image::ResizingMode::typeMetadataAccessor();
  puVar2 = (undefined *)CONCAT71(extraout_var,RVar1.value);
  lVar8 = *(long *)(puVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  capInsets.unknown = auStack_100 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  systemName.bridgeObject = (void *)0xeb00000000656c63;
  systemName.str = (char *)0x7269632e746c6f62;
  IVar3 = SwiftUI::Image::init(systemName);
  IVar4.unknown = puVar2;
  (**(code **)(lVar8 + 0x68))
            (capInsets.unknown,
             *(undefined4 *)
              PTR___enum_case_for_SwiftUI_Image_ResizingMode_stretch_SwiftUI_Image_ResizingMode_Type___>_SwiftUI_Image_ResizingMode_100700980
            );
  dVar9 = 0.0;
  IVar4 = SwiftUI::Image::resizable(capInsets.unknown,(ResizingMode)(__int8)IVar3.unknown,IVar4);
  _swift_release(IVar3.unknown);
  (**(code **)(lVar8 + 8))(capInsets.unknown,puVar2);
  CVar5 = SwiftUI::GeometryProxy::get_size(capInsets);
  SwiftUI::Alignment::get_center((Alignment)CVar5.unknown);
  _Var6 = SwiftUI::_FrameLayout::_init((undefined *)(dVar9 * 0.6));
  local_c8 = 1;
  uStack_f0 = (undefined2)uStack_b8;
  uStack_ee = (undefined6)((ulong)uStack_b8 >> 0x10);
  local_f8 = (undefined2)local_c0;
  uStack_f6 = (undefined6)((ulong)local_c0 >> 0x10);
  uStack_e0 = (undefined2)uStack_a8;
  uStack_de = (undefined6)((ulong)uStack_a8 >> 0x10);
  local_e8 = SUB82(puStack_b0,0);
  uStack_e6 = (undefined6)((ulong)puStack_b0 >> 0x10);
  uStack_d0 = (undefined2)uStack_98;
  uStack_ce = (undefined6)((ulong)uStack_98 >> 0x10);
  local_d8 = (undefined2)local_a0;
  uStack_d6 = (undefined6)((ulong)local_a0 >> 0x10);
  width.unknown = puStack_b0;
  CVar5 = SwiftUI::GeometryProxy::get_size(_Var6.unknown);
  CVar5 = SwiftUI::GeometryProxy::get_size(CVar5.unknown);
  SwiftUI::Alignment::get_center((Alignment)CVar5.unknown);
  _Var6 = SwiftUI::_FrameLayout::_init(width);
  CVar7 = SwiftUI::Color::get_green(_Var6.unknown);
  *(ulong *)((long)param_1 + 0x1a) = CONCAT26(uStack_f0,uStack_f6);
  *(ulong *)((long)param_1 + 0x12) = CONCAT26(local_f8,uStack_fe);
  *(ulong *)((long)param_1 + 0x2a) = CONCAT26(uStack_e0,uStack_e6);
  *(ulong *)((long)param_1 + 0x22) = CONCAT26(local_e8,uStack_ee);
  *(ulong *)((long)param_1 + 0x3a) = CONCAT26(uStack_d0,uStack_d6);
  *(ulong *)((long)param_1 + 0x32) = CONCAT26(local_d8,uStack_de);
  param_1[10] = uStack_88;
  param_1[9] = local_90;
  *param_1 = IVar4.unknown;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 1;
  param_1[8] = CONCAT62(uStack_ce,uStack_d0);
  param_1[0xc] = uStack_78;
  param_1[0xb] = uStack_80;
  param_1[0xe] = uStack_68;
  param_1[0xd] = local_70;
  param_1[0xf] = CVar7.unknown;
  return;
}

