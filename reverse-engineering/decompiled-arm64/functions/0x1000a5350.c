// rea decompile_all
// name: FUN_1000a5350
// address: 0x1000a5350
// body: available
// range: 0x1000a5350-0x1000a5487 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_1000a5350(undefined8 *param_1,long param_2)

{
  ResizingMode RVar1;
  undefined7 extraout_var;
  Image IVar3;
  Image IVar4;
  Alignment capInsets;
  long extraout_x8;
  long lVar5;
  undefined1 auStack_b0 [2];
  undefined6 uStack_ae;
  undefined2 local_a8;
  undefined6 uStack_a6;
  undefined2 uStack_a0;
  undefined6 uStack_9e;
  undefined2 local_98;
  undefined6 uStack_96;
  undefined2 uStack_90;
  undefined6 uStack_8e;
  undefined2 local_88;
  undefined6 uStack_86;
  undefined2 uStack_80;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined *puVar2;
  
  RVar1 = SwiftUI::Image::ResizingMode::typeMetadataAccessor();
  puVar2 = (undefined *)CONCAT71(extraout_var,RVar1.value);
  lVar5 = *(long *)(puVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar5 + 0x40));
  capInsets.unknown = auStack_b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  IVar3 = SwiftUI::Image::init(*(NSImage **)(param_2 + 0x20));
  IVar4.unknown = puVar2;
  (**(code **)(lVar5 + 0x68))
            (capInsets.unknown,
             *(undefined4 *)
              PTR___enum_case_for_SwiftUI_Image_ResizingMode_stretch_SwiftUI_Image_ResizingMode_Type___>_SwiftUI_Image_ResizingMode_100700980
            );
  IVar4 = SwiftUI::Image::resizable(capInsets.unknown,(ResizingMode)(__int8)IVar3.unknown,IVar4);
  _swift_release(IVar3.unknown);
  (**(code **)(lVar5 + 8))(capInsets.unknown,puVar2);
  SwiftUI::Alignment::get_center(capInsets);
  SwiftUI::_FrameLayout::_init((Alignment)0x4043000000000000);
  uStack_80 = (undefined2)uStack_48;
  local_88 = (undefined2)uStack_50;
  uStack_86 = (undefined6)((ulong)uStack_50 >> 0x10);
  uStack_90 = (undefined2)uStack_58;
  uStack_8e = (undefined6)((ulong)uStack_58 >> 0x10);
  local_98 = (undefined2)local_60;
  uStack_96 = (undefined6)((ulong)local_60 >> 0x10);
  uStack_a0 = (undefined2)uStack_68;
  uStack_9e = (undefined6)((ulong)uStack_68 >> 0x10);
  local_a8 = (undefined2)local_70;
  uStack_a6 = (undefined6)((ulong)local_70 >> 0x10);
  *(ulong *)((long)param_1 + 0x1a) = CONCAT26(uStack_a0,uStack_a6);
  *(ulong *)((long)param_1 + 0x12) = CONCAT26(local_a8,uStack_ae);
  *param_1 = IVar4.unknown;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 1;
  *(ulong *)((long)param_1 + 0x2a) = CONCAT26(uStack_90,uStack_96);
  *(ulong *)((long)param_1 + 0x22) = CONCAT26(local_98,uStack_9e);
  *(ulong *)((long)param_1 + 0x3a) = CONCAT26(uStack_80,uStack_86);
  *(ulong *)((long)param_1 + 0x32) = CONCAT26(local_88,uStack_8e);
  param_1[8] = uStack_48;
  return;
}

