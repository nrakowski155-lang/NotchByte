// rea decompile_all
// name: FUN_1000a56b8
// address: 0x1000a56b8
// body: available
// range: 0x1000a56b8-0x1000a58af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000a56b8(undefined8 *param_1)

{
  ResizingMode RVar1;
  undefined7 extraout_var;
  ImageResource IVar3;
  ImageResource IVar4;
  Image IVar5;
  Image IVar6;
  Alignment capInsets;
  _FrameLayout _Var7;
  long extraout_x8;
  long extraout_x8_00;
  long lVar8;
  long lVar9;
  undefined1 auStack_f0 [2];
  undefined6 uStack_ee;
  undefined2 local_e8;
  undefined6 uStack_e6;
  undefined2 uStack_e0;
  undefined6 uStack_de;
  undefined2 local_d8;
  undefined6 uStack_d6;
  undefined2 uStack_d0;
  undefined6 uStack_ce;
  undefined2 local_c8;
  undefined6 uStack_c6;
  undefined2 uStack_c0;
  undefined6 uStack_be;
  undefined1 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined *puVar2;
  
  RVar1 = SwiftUI::Image::ResizingMode::typeMetadataAccessor();
  puVar2 = (undefined *)CONCAT71(extraout_var,RVar1.value);
  lVar8 = *(long *)(puVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  capInsets.unknown = auStack_f0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  IVar3 = DeveloperToolsSupport::ImageResource::typeMetadataAccessor();
  lVar9 = *(long *)(IVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  if (DAT_100759de0 != -1) {
    _swift_once(&DAT_100759de0,FUN_1001bb72c);
  }
  IVar4 = IVar3;
  FUN_100009074(IVar3.unknown,&DAT_100782f50);
  (**(code **)(lVar9 + 0x10))
            (capInsets.unknown + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0),IVar4.unknown,
             IVar3.unknown);
  IVar5 = SwiftUI::Image::init(capInsets.unknown + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  IVar6.unknown = puVar2;
  (**(code **)(lVar8 + 0x68))
            (capInsets.unknown,
             *(undefined4 *)
              PTR___enum_case_for_SwiftUI_Image_ResizingMode_stretch_SwiftUI_Image_ResizingMode_Type___>_SwiftUI_Image_ResizingMode_100700980
            );
  IVar6 = SwiftUI::Image::resizable(capInsets.unknown,(ResizingMode)(__int8)IVar5.unknown,IVar6);
  _swift_release(IVar5.unknown);
  (**(code **)(lVar8 + 8))(capInsets.unknown,puVar2);
  SwiftUI::Alignment::get_center(capInsets);
  _Var7 = SwiftUI::_FrameLayout::_init((Alignment)0x403f000000000000);
  local_b8 = 1;
  uStack_e0 = (undefined2)uStack_a8;
  uStack_de = (undefined6)((ulong)uStack_a8 >> 0x10);
  local_e8 = (undefined2)local_b0;
  uStack_e6 = (undefined6)((ulong)local_b0 >> 0x10);
  uStack_d0 = (undefined2)uStack_98;
  uStack_ce = (undefined6)((ulong)uStack_98 >> 0x10);
  local_d8 = (undefined2)uStack_a0;
  uStack_d6 = (undefined6)((ulong)uStack_a0 >> 0x10);
  uStack_c0 = (undefined2)uStack_88;
  uStack_be = (undefined6)((ulong)uStack_88 >> 0x10);
  local_c8 = (undefined2)local_90;
  uStack_c6 = (undefined6)((ulong)local_90 >> 0x10);
  SwiftUI::Alignment::get_center((Alignment)_Var7.unknown);
  SwiftUI::_FrameLayout::_init((Alignment)0x4043000000000000);
  *(ulong *)((long)param_1 + 0x1a) = CONCAT26(uStack_e0,uStack_e6);
  *(ulong *)((long)param_1 + 0x12) = CONCAT26(local_e8,uStack_ee);
  *(ulong *)((long)param_1 + 0x2a) = CONCAT26(uStack_d0,uStack_d6);
  *(ulong *)((long)param_1 + 0x22) = CONCAT26(local_d8,uStack_de);
  *(ulong *)((long)param_1 + 0x3a) = CONCAT26(uStack_c0,uStack_c6);
  *(ulong *)((long)param_1 + 0x32) = CONCAT26(local_c8,uStack_ce);
  param_1[10] = uStack_78;
  param_1[9] = local_80;
  *param_1 = IVar6.unknown;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 1;
  param_1[8] = CONCAT62(uStack_be,uStack_c0);
  param_1[0xc] = uStack_68;
  param_1[0xb] = uStack_70;
  param_1[0xe] = uStack_58;
  param_1[0xd] = local_60;
  return;
}

