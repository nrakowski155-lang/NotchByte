// rea decompile_all
// name: FUN_100073834
// address: 0x100073834
// body: available
// range: 0x100073834-0x100073a4b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100073834(undefined8 *param_1)

{
  undefined8 uVar1;
  Date DVar2;
  undefined8 uVar3;
  undefined *puVar4;
  long extraout_x8;
  long lVar5;
  undefined1 auStack_200 [8];
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined1 local_190;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined1 local_150;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined1 local_110;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  
  DVar2 = Foundation::Date::typeMetadataAccessor();
  lVar5 = *(long *)(DVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar5 + 0x40));
  uStack_138 = param_1[0xb];
  local_140 = param_1[10];
  uStack_128 = param_1[0xd];
  uStack_130 = param_1[0xc];
  uStack_118 = param_1[0xf];
  local_120 = param_1[0xe];
  local_110 = *(undefined1 *)(param_1 + 0x10);
  FUN_10005b688(&local_140,FUN_10007401c);
  FUN_1001883f0(&local_180);
  FUN_10005b688(&local_140,FUN_1000740e4);
  uStack_f8 = uStack_178;
  local_100 = local_180;
  local_e8 = uStack_168;
  uStack_f0 = local_170;
  uStack_d8 = uStack_158;
  local_e0 = uStack_160;
  FUN_100074b38(&local_100);
  uVar3 = local_e8;
  uStack_178 = param_1[0xb];
  local_180 = param_1[10];
  uStack_168 = param_1[0xd];
  local_170 = param_1[0xc];
  uStack_158 = param_1[0xf];
  uStack_160 = param_1[0xe];
  local_150 = *(undefined1 *)(param_1 + 0x10);
  FUN_10005b688(&local_180,FUN_10007401c);
  FUN_1001883f0(&local_1c0);
  FUN_10005b688(&local_180,FUN_1000740e4);
  uStack_c8 = uStack_1b8;
  local_d0 = local_1c0;
  uStack_b8 = uStack_1a8;
  uStack_c0 = uStack_1b0;
  uStack_a8 = uStack_198;
  local_b0 = local_1a0;
  FUN_100074b38(&local_d0);
  uVar1 = local_b0;
  Foundation::Date::init();
  FUN_1001a4448(uVar3,uVar1,auStack_200 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0));
  (**(code **)(lVar5 + 8))(auStack_200 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),DVar2.unknown);
  local_1c0 = param_1[6];
  uStack_1b8 = param_1[7];
  puVar4 = &DAT_100761e38;
  local_a0 = uVar3;
  FUN_1000025c4(&DAT_100761e38);
  SwiftUI::State::set_wrappedValue((State *)&local_1c0,&local_a0,puVar4);
  uStack_1b8 = param_1[0xb];
  local_1c0 = param_1[10];
  uStack_1a8 = param_1[0xd];
  uStack_1b0 = param_1[0xc];
  uStack_198 = param_1[0xf];
  local_1a0 = param_1[0xe];
  local_190 = *(undefined1 *)(param_1 + 0x10);
  FUN_10005b688(&local_1c0,FUN_10007401c);
  FUN_1001883f0(&local_1f0);
  FUN_10005b688(&local_1c0,FUN_1000740e4);
  uStack_98 = uStack_1e8;
  local_a0 = local_1f0;
  local_88 = uStack_1d8;
  uStack_90 = uStack_1e0;
  uStack_78 = uStack_1c8;
  local_80 = local_1d0;
  FUN_100074b38(&local_a0);
  uStack_1e8 = param_1[1];
  local_1f0 = *param_1;
  local_1f8 = local_88;
  puVar4 = &DAT_100761e40;
  FUN_1000025c4(&DAT_100761e40);
  SwiftUI::State::set_wrappedValue((State *)&local_1f0,&local_1f8,puVar4);
  return;
}

