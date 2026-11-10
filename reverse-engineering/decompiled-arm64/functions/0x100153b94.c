// rea decompile_all
// name: FUN_100153b94
// address: 0x100153b94
// body: available
// range: 0x100153b94-0x100153d47 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100153b94(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  String systemName;
  ResizingMode RVar1;
  State SVar2;
  undefined7 extraout_var;
  Image IVar4;
  Image IVar5;
  Set SVar6;
  EdgeInsets EVar7;
  Color CVar8;
  undefined *puVar9;
  long extraout_x8;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined1 auStack_b0 [8];
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined1 local_90;
  undefined1 auStack_8f [15];
  undefined *puVar3;
  
  RVar1 = SwiftUI::Image::ResizingMode::typeMetadataAccessor();
  puVar3 = (undefined *)CONCAT71(extraout_var,RVar1.value);
  lVar10 = *(long *)(puVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  SVar6.unknown = auStack_b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  SVar2.unfulfilled = 0xd8;
  local_a8 = param_2;
  uStack_a0 = param_3;
  local_98 = param_4;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue(SVar2);
  systemName._1_15_ = auStack_8f;
  systemName.str._0_1_ = local_90;
  IVar4 = SwiftUI::Image::init(systemName);
  IVar5.unknown = puVar3;
  (**(code **)(lVar10 + 0x68))
            (SVar6.unknown,
             *(undefined4 *)
              PTR___enum_case_for_SwiftUI_Image_ResizingMode_stretch_SwiftUI_Image_ResizingMode_Type___>_SwiftUI_Image_ResizingMode_100700980
            );
  uVar12 = 0;
  uVar13 = 0;
  uVar14 = 0;
  IVar5 = SwiftUI::Image::resizable(SVar6.unknown,(ResizingMode)(__int8)IVar4.unknown,IVar5);
  _swift_release(IVar4.unknown);
  (**(code **)(lVar10 + 8))(SVar6.unknown,puVar3);
  SVar6 = SwiftUI::Edge::Set::get_all(SVar6);
  uVar11 = 0x4014000000000000;
  EVar7 = SwiftUI::EdgeInsets::init(SVar6.unknown);
  local_a8 = CONCAT71(local_a8._1_7_,1);
  local_90 = 0;
  CVar8 = SwiftUI::Color::get_white(EVar7.unknown);
  puVar3 = &DAT_100621678;
  _swift_getKeyPath();
  puVar9 = &DAT_1007138a0;
  _swift_allocObject(&DAT_1007138a0,0x28,7);
  *(undefined8 *)(puVar9 + 0x10) = param_2;
  *(undefined8 *)(puVar9 + 0x18) = param_3;
  *(undefined8 *)(puVar9 + 0x20) = param_4;
  *param_1 = IVar5.unknown;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 1;
  *(char *)(param_1 + 3) = (char)SVar6.unknown;
  param_1[4] = uVar11;
  param_1[5] = uVar12;
  param_1[6] = uVar13;
  param_1[7] = uVar14;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[9] = puVar3;
  param_1[10] = CVar8.unknown;
  param_1[0xb] = FUN_100153e90;
  param_1[0xc] = puVar9;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  _swift_retain(param_4);
  _swift_bridgeObjectRetain(param_3);
  return;
}

