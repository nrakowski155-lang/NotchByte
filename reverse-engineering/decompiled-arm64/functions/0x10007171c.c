// rea decompile_all
// name: FUN_10007171c
// address: 0x10007171c
// body: available
// range: 0x10007171c-0x1000718d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10007171c(undefined8 *param_1)

{
  ResizingMode RVar1;
  undefined7 extraout_var;
  ImageResource IVar3;
  ImageResource IVar4;
  Image IVar5;
  Image IVar6;
  Alignment capInsets;
  long extraout_x8;
  long extraout_x8_00;
  long lVar7;
  long lVar8;
  undefined1 auStack_c0 [2];
  undefined6 uStack_be;
  undefined2 local_b8;
  undefined6 uStack_b6;
  undefined2 uStack_b0;
  undefined6 uStack_ae;
  undefined2 local_a8;
  undefined6 uStack_a6;
  undefined2 uStack_a0;
  undefined6 uStack_9e;
  undefined2 local_98;
  undefined6 uStack_96;
  undefined2 uStack_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined *puVar2;
  
  RVar1 = SwiftUI::Image::ResizingMode::typeMetadataAccessor();
  puVar2 = (undefined *)CONCAT71(extraout_var,RVar1.value);
  lVar7 = *(long *)(puVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  capInsets.unknown = auStack_c0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  IVar3 = DeveloperToolsSupport::ImageResource::typeMetadataAccessor();
  lVar8 = *(long *)(IVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  if (DAT_100759d68 != -1) {
    _swift_once(&DAT_100759d68,FUN_1001badec);
  }
  IVar4 = IVar3;
  FUN_100009074(IVar3.unknown,&DAT_100782de8);
  (**(code **)(lVar8 + 0x10))
            (capInsets.unknown + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0),IVar4.unknown,
             IVar3.unknown);
  IVar5 = SwiftUI::Image::init(capInsets.unknown + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  IVar6.unknown = puVar2;
  (**(code **)(lVar7 + 0x68))
            (capInsets.unknown,
             *(undefined4 *)
              PTR___enum_case_for_SwiftUI_Image_ResizingMode_stretch_SwiftUI_Image_ResizingMode_Type___>_SwiftUI_Image_ResizingMode_100700980
            );
  IVar6 = SwiftUI::Image::resizable(capInsets.unknown,(ResizingMode)(__int8)IVar5.unknown,IVar6);
  _swift_release(IVar5.unknown);
  (**(code **)(lVar7 + 8))(capInsets.unknown,puVar2);
  SwiftUI::Alignment::get_center(capInsets);
  SwiftUI::_FrameLayout::_init((Alignment)0x402c000000000000);
  uStack_90 = (undefined2)uStack_58;
  local_98 = (undefined2)uStack_60;
  uStack_96 = (undefined6)((ulong)uStack_60 >> 0x10);
  uStack_a0 = (undefined2)uStack_68;
  uStack_9e = (undefined6)((ulong)uStack_68 >> 0x10);
  local_a8 = (undefined2)local_70;
  uStack_a6 = (undefined6)((ulong)local_70 >> 0x10);
  uStack_b0 = (undefined2)uStack_78;
  uStack_ae = (undefined6)((ulong)uStack_78 >> 0x10);
  local_b8 = (undefined2)local_80;
  uStack_b6 = (undefined6)((ulong)local_80 >> 0x10);
  *(ulong *)((long)param_1 + 0x1a) = CONCAT26(uStack_b0,uStack_b6);
  *(ulong *)((long)param_1 + 0x12) = CONCAT26(local_b8,uStack_be);
  *param_1 = IVar6.unknown;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 1;
  *(ulong *)((long)param_1 + 0x2a) = CONCAT26(uStack_a0,uStack_a6);
  *(ulong *)((long)param_1 + 0x22) = CONCAT26(local_a8,uStack_ae);
  *(ulong *)((long)param_1 + 0x3a) = CONCAT26(uStack_90,uStack_96);
  *(ulong *)((long)param_1 + 0x32) = CONCAT26(local_98,uStack_9e);
  param_1[8] = uStack_58;
  return;
}

