// rea decompile_all
// name: FUN_10002dae0
// address: 0x10002dae0
// body: available
// range: 0x10002dae0-0x10002dd8b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10002dae0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,byte param_4)

{
  ResizingMode RVar1;
  undefined7 extraout_var;
  ImageResource IVar3;
  ImageResource IVar4;
  Image IVar5;
  Image IVar6;
  Alignment capInsets;
  undefined *puVar7;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined1 auStack_d0 [2];
  undefined6 uStack_ce;
  undefined2 local_c8;
  undefined6 uStack_c6;
  undefined2 uStack_c0;
  undefined6 uStack_be;
  undefined2 local_b8;
  undefined6 uStack_b6;
  undefined2 uStack_b0;
  undefined6 uStack_ae;
  undefined2 local_a8;
  undefined6 uStack_a6;
  undefined2 uStack_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined *puVar2;
  
  RVar1 = SwiftUI::Image::ResizingMode::typeMetadataAccessor();
  puVar2 = (undefined *)CONCAT71(extraout_var,RVar1.value);
  lVar9 = *(long *)(puVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  capInsets.unknown = auStack_d0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  IVar3 = DeveloperToolsSupport::ImageResource::typeMetadataAccessor();
  lVar10 = *(long *)(IVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  lVar8 = (long)capInsets.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  if (param_4 < 2) {
    if (param_4 == 0) {
      if (DAT_100759dc0 != -1) {
        _swift_once(&DAT_100759dc0,FUN_1001bb4d0);
      }
      puVar7 = &DAT_100782ef0;
    }
    else {
      if (DAT_100759de8 != -1) {
        _swift_once(&DAT_100759de8,FUN_1001bb7cc);
      }
      puVar7 = &DAT_100782f68;
    }
  }
  else if (param_4 == 2) {
    if (DAT_100759dd0 != -1) {
      _swift_once(&DAT_100759dd0,FUN_1001bb604);
    }
    puVar7 = &DAT_100782f20;
  }
  else {
    if (DAT_100759dd8 != -1) {
      _swift_once(&DAT_100759dd8,FUN_1001bb698);
    }
    puVar7 = &DAT_100782f38;
  }
  IVar4 = IVar3;
  FUN_100009074(IVar3.unknown,puVar7);
  (**(code **)(lVar10 + 0x10))(lVar8,IVar4.unknown,IVar3.unknown);
  (**(code **)(lVar10 + 0x20))((undefined *)(lVar8 - extraout_x12),lVar8,IVar3.unknown);
  IVar5 = SwiftUI::Image::init((undefined *)(lVar8 - extraout_x12));
  IVar6.unknown = puVar2;
  (**(code **)(lVar9 + 0x68))
            (capInsets.unknown,
             *(undefined4 *)
              PTR___enum_case_for_SwiftUI_Image_ResizingMode_stretch_SwiftUI_Image_ResizingMode_Type___>_SwiftUI_Image_ResizingMode_100700980
            );
  IVar6 = SwiftUI::Image::resizable(capInsets.unknown,(ResizingMode)(__int8)IVar5.unknown,IVar6);
  _swift_release(IVar5.unknown);
  (**(code **)(lVar9 + 8))(capInsets.unknown,puVar2);
  SwiftUI::Alignment::get_center(capInsets);
  SwiftUI::_FrameLayout::_init((Alignment)0x0);
  uStack_c0 = (undefined2)uStack_88;
  uStack_be = (undefined6)((ulong)uStack_88 >> 0x10);
  local_c8 = (undefined2)local_90;
  uStack_c6 = (undefined6)((ulong)local_90 >> 0x10);
  uStack_b0 = (undefined2)uStack_78;
  uStack_ae = (undefined6)((ulong)uStack_78 >> 0x10);
  local_b8 = (undefined2)uStack_80;
  uStack_b6 = (undefined6)((ulong)uStack_80 >> 0x10);
  uStack_a0 = (undefined2)uStack_68;
  local_a8 = (undefined2)local_70;
  uStack_a6 = (undefined6)((ulong)local_70 >> 0x10);
  *(ulong *)((long)param_1 + 0x1a) = CONCAT26(uStack_c0,uStack_c6);
  *(ulong *)((long)param_1 + 0x12) = CONCAT26(local_c8,uStack_ce);
  *param_1 = IVar6.unknown;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 1;
  *(ulong *)((long)param_1 + 0x2a) = CONCAT26(uStack_b0,uStack_b6);
  *(ulong *)((long)param_1 + 0x22) = CONCAT26(local_b8,uStack_be);
  *(ulong *)((long)param_1 + 0x3a) = CONCAT26(uStack_a0,uStack_a6);
  *(ulong *)((long)param_1 + 0x32) = CONCAT26(local_a8,uStack_ae);
  param_1[8] = uStack_68;
  return;
}

