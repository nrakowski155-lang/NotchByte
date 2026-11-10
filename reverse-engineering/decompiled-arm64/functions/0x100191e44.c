// rea decompile_all
// name: FUN_100191e44
// address: 0x100191e44
// body: available
// range: 0x100191e44-0x100191f5b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100191e44(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,Alignment param_6,undefined1 param_7)

{
  Set SVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  SVar1.unknown = &DAT_100715410;
  uVar3 = param_3;
  _swift_allocObject(&DAT_100715410,0x29,7);
  *(undefined8 *)(SVar1.unknown + 0x10) = param_2;
  *(undefined8 *)(SVar1.unknown + 0x18) = param_3;
  *(undefined **)(SVar1.unknown + 0x20) = param_6.unknown;
  SVar1.unknown[0x28] = param_7;
  _swift_retain();
  SwiftUI::Alignment::get_leading(param_6);
  FUN_1000c4318(&local_d0,0,1,0,1,0x7ff0000000000000,0,0,1,0,1);
  _swift_release();
  SVar1 = SwiftUI::Edge::Set::get_horizontal(SVar1);
  uVar2 = 0x4018000000000000;
  SwiftUI::EdgeInsets::init((CGFloat)SVar1.unknown);
  param_1[9] = uStack_88;
  param_1[8] = local_90;
  param_1[0xb] = uStack_78;
  param_1[10] = uStack_80;
  param_1[0xd] = uStack_68;
  param_1[0xc] = local_70;
  param_1[0xf] = uStack_58;
  param_1[0xe] = uStack_60;
  param_1[1] = uStack_c8;
  *param_1 = local_d0;
  param_1[3] = uStack_b8;
  param_1[2] = uStack_c0;
  param_1[5] = uStack_a8;
  param_1[4] = local_b0;
  param_1[7] = uStack_98;
  param_1[6] = uStack_a0;
  *(char *)(param_1 + 0x10) = (char)SVar1.unknown;
  param_1[0x11] = uVar2;
  param_1[0x12] = uVar3;
  param_1[0x13] = param_4;
  param_1[0x14] = param_5;
  *(undefined1 *)(param_1 + 0x15) = 0;
  return;
}

