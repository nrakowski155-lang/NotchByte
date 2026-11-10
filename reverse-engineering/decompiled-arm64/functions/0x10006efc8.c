// rea decompile_all
// name: FUN_10006efc8
// address: 0x10006efc8
// body: available
// range: 0x10006efc8-0x10006f267 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10006efc8(undefined8 *param_1,undefined8 param_2)

{
  ResizingMode RVar1;
  undefined7 extraout_var;
  ImageResource IVar3;
  ImageResource IVar4;
  Image IVar5;
  Image IVar6;
  _FrameLayout _Var7;
  HorizontalAlignment HVar8;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x12;
  undefined8 *puVar9;
  Alignment capInsets;
  long lVar10;
  long lVar11;
  long local_a0 [3];
  undefined1 local_88;
  undefined8 local_80;
  undefined1 local_78;
  undefined8 local_70;
  long lStack_68;
  undefined *puVar2;
  
  puVar2 = &DAT_100761c90;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar10 = (long)local_a0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_a0[1] = lVar10;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar9 = (undefined8 *)(lVar10 - extraout_x12);
  RVar1 = SwiftUI::Image::ResizingMode::typeMetadataAccessor();
  puVar2 = (undefined *)CONCAT71(extraout_var,RVar1.value);
  lVar10 = *(long *)(puVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  capInsets.unknown = (undefined *)((long)puVar9 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  IVar3 = DeveloperToolsSupport::ImageResource::typeMetadataAccessor();
  lVar11 = *(long *)(IVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  if (DAT_100759d70 != -1) {
    _swift_once(&DAT_100759d70,FUN_1001bae8c);
  }
  IVar4 = IVar3;
  FUN_100009074(IVar3.unknown,&DAT_100782e00);
  (**(code **)(lVar11 + 0x10))
            (capInsets.unknown + -(extraout_x8_01 + 0xfU & 0xfffffffffffffff0),IVar4.unknown,
             IVar3.unknown);
  IVar5 = SwiftUI::Image::init(capInsets.unknown + -(extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  IVar6.unknown = puVar2;
  (**(code **)(lVar10 + 0x68))
            (capInsets.unknown,
             *(undefined4 *)
              PTR___enum_case_for_SwiftUI_Image_ResizingMode_stretch_SwiftUI_Image_ResizingMode_Type___>_SwiftUI_Image_ResizingMode_100700980
            );
  IVar6 = SwiftUI::Image::resizable
                    ((EdgeInsets)capInsets.unknown,(ResizingMode)(__int8)IVar5.unknown,IVar6);
  _swift_release(IVar5.unknown);
  (**(code **)(lVar10 + 8))(capInsets.unknown,puVar2);
  SwiftUI::Alignment::get_center(capInsets);
  _Var7 = SwiftUI::_FrameLayout::_init((Alignment)0x4058000000000000);
  local_a0[0] = lStack_68;
  HVar8 = SwiftUI::HorizontalAlignment::get_center(_Var7.unknown);
  *puVar9 = HVar8.unknown;
  puVar9[1] = 0x4008000000000000;
  *(undefined1 *)(puVar9 + 2) = 0;
  puVar2 = &DAT_100761c98;
  FUN_1000025c4();
  FUN_10006f268((long)puVar9 + (long)*(int *)(puVar2 + 0x2c),param_2);
  lVar10 = local_a0[1];
  FUN_100009848(puVar9,local_a0[1],&DAT_100761c90);
  *param_1 = IVar6.unknown;
  param_1[1] = local_a0[2];
  *(undefined1 *)(param_1 + 2) = local_88;
  param_1[3] = local_80;
  *(undefined1 *)(param_1 + 4) = local_78;
  param_1[5] = local_70;
  param_1[6] = local_a0[0];
  puVar2 = &DAT_100761ca0;
  FUN_1000025c4();
  FUN_100009848(lVar10,(long)param_1 + (long)*(int *)(puVar2 + 0x30),&DAT_100761c90);
  _swift_retain(IVar6.unknown);
  FUN_100009a38(puVar9,&DAT_100761c90);
  FUN_100009a38(lVar10,&DAT_100761c90);
  _swift_release(IVar6.unknown);
  return;
}

