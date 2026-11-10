// rea decompile_all
// name: FUN_10056e46c
// address: 0x10056e46c
// body: available
// range: 0x10056e46c-0x10056e66b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10056e46c(undefined8 *param_1,undefined8 param_2,ulong param_3,undefined8 param_4,
                  undefined8 param_5,undefined *param_6)

{
  Alignment AVar1;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined *puStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined1 local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined *puStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined1 local_110;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined *puStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined1 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 local_58;
  
  if ((param_3 & 1) == 0) {
    local_160 = CONCAT71(local_160._1_7_,1);
    local_b0 = 1;
    local_100 = param_4;
    uStack_f8 = param_2;
    local_f0 = param_5;
    puStack_e8 = param_6;
    _swift_bridgeObjectRetain(param_4);
    _swift_retain(param_6);
  }
  else {
    _swift_bridgeObjectRetain(param_4);
    AVar1.unknown = param_6;
    _swift_retain();
    SwiftUI::Alignment::get_center(AVar1);
    SwiftUI::_FrameLayout::_init((Alignment)0x0);
    uStack_190 = uStack_a0;
    local_198 = local_a8;
    uStack_180 = uStack_90;
    local_188 = local_98;
    uStack_170 = uStack_80;
    local_178 = local_88;
    uStack_128 = uStack_90;
    local_130 = local_98;
    uStack_118 = uStack_80;
    uStack_120 = local_88;
    uStack_138 = uStack_a0;
    local_140 = local_a8;
    local_1b8 = param_4;
    uStack_1b0 = param_2;
    local_1a8 = param_5;
    puStack_1a0 = param_6;
    local_160 = param_4;
    uStack_158 = param_2;
    local_150 = param_5;
    puStack_148 = param_6;
    FUN_100570120(&local_1b8);
    FUN_100570154(&local_160);
    uStack_d8 = uStack_190;
    local_e0 = local_198;
    uStack_c8 = uStack_180;
    local_d0 = local_188;
    uStack_b8 = uStack_170;
    local_c0 = local_178;
    uStack_f8 = uStack_1b0;
    local_100 = local_1b8;
    puStack_e8 = puStack_1a0;
    local_f0 = local_1a8;
    local_168 = 0;
    local_b0 = 0;
  }
  FUN_1001be828(&DAT_1007819b0);
  FUN_1004a2c80(&DAT_1007819a8,&DAT_1007819b0,FUN_10056ff50,
                PTR___protocol_witness_table_for_SwiftUI__FrameLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ff678
               );
  FUN_10056ffd8();
  (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)0x0);
  uStack_138 = uStack_80;
  local_140 = local_88;
  uStack_128 = uStack_70;
  local_130 = local_78;
  uStack_118 = uStack_60;
  uStack_120 = local_68;
  param_1[5] = uStack_80;
  param_1[4] = local_88;
  param_1[7] = uStack_70;
  param_1[6] = local_78;
  param_1[9] = uStack_60;
  param_1[8] = local_68;
  uStack_158 = uStack_a0;
  local_160 = local_a8;
  puStack_148 = (undefined *)uStack_90;
  local_150 = local_98;
  param_1[1] = uStack_a0;
  *param_1 = local_a8;
  param_1[3] = uStack_90;
  param_1[2] = local_98;
  local_110 = local_58;
  *(undefined1 *)(param_1 + 10) = local_58;
  uStack_f8 = uStack_a0;
  local_100 = local_a8;
  puStack_e8 = (undefined *)uStack_90;
  local_f0 = local_98;
  local_b0 = local_58;
  uStack_c8 = uStack_70;
  local_d0 = local_78;
  uStack_b8 = uStack_60;
  local_c0 = local_68;
  uStack_d8 = uStack_80;
  local_e0 = local_88;
  FUN_1005700a8(&local_160,FUN_10056fe14);
  FUN_1005700a8(&local_100,FUN_1005700fc);
  return;
}

