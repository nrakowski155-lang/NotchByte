// rea decompile_all
// name: FUN_100166cfc
// address: 0x100166cfc
// body: available
// range: 0x100166cfc-0x100166e13 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100166cfc(undefined8 *param_1,HorizontalAlignment param_2)

{
  undefined1 uVar1;
  undefined8 uVar2;
  HorizontalAlignment HVar3;
  undefined *local_160;
  undefined8 uStack_158;
  undefined1 local_150;
  undefined7 uStack_14f;
  undefined *local_148;
  undefined8 local_140;
  undefined1 uStack_138;
  undefined7 uStack_137;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined1 uStack_118;
  undefined7 uStack_117;
  undefined1 local_110;
  undefined7 uStack_10f;
  undefined1 local_108;
  undefined *local_100;
  undefined8 uStack_f8;
  undefined1 local_f0;
  undefined *local_e8;
  undefined8 uStack_e0;
  undefined1 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined1 local_b8;
  undefined8 local_b0;
  undefined1 local_a8;
  undefined *local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined *local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 uStack_58;
  undefined7 local_57;
  undefined1 uStack_50;
  undefined8 uStack_4f;
  
  uVar1 = *param_2.unknown;
  HVar3 = SwiftUI::HorizontalAlignment::get_leading(param_2);
  FUN_100166e14(&local_a0,uVar1);
  local_b0 = uStack_68;
  uStack_58 = (undefined1)local_70;
  uStack_c8 = local_80;
  local_d0 = local_88;
  uStack_e0 = uStack_98;
  uStack_158 = 0;
  local_150 = 1;
  local_148 = local_a0;
  local_140 = uStack_98;
  uStack_138 = (undefined1)local_90;
  local_130 = local_88;
  uStack_128 = local_80;
  local_120 = uStack_78;
  uStack_118 = (undefined1)local_70;
  local_110 = (undefined1)uStack_68;
  uStack_10f = (undefined7)((ulong)uStack_68 >> 8);
  uStack_98 = 0;
  local_88 = local_a0;
  uVar2 = CONCAT71(uStack_137,(undefined1)local_90);
  uStack_4f = CONCAT17(uVar1,uStack_10f);
  uStack_50 = local_110;
  uStack_68 = local_80;
  local_70 = local_d0;
  local_57 = uStack_117;
  uStack_60 = uStack_78;
  local_80 = uStack_e0;
  uStack_f8 = 0;
  local_f0 = 1;
  local_e8 = local_a0;
  local_d8 = (undefined1)local_90;
  local_c0 = uStack_78;
  local_b8 = uStack_58;
  local_160 = HVar3.unknown;
  local_108 = uVar1;
  local_100 = HVar3.unknown;
  local_a8 = uVar1;
  local_a0 = HVar3.unknown;
  local_90 = CONCAT71(uStack_14f,1);
  uStack_78 = uVar2;
  FUN_1000e10e8(&local_160);
  FUN_1000e1158(&local_100);
  param_1[5] = uStack_78;
  param_1[4] = local_80;
  param_1[7] = uStack_68;
  param_1[6] = local_70;
  param_1[9] = CONCAT71(local_57,uStack_58);
  param_1[8] = uStack_60;
  *(undefined8 *)((long)param_1 + 0x51) = uStack_4f;
  *(ulong *)((long)param_1 + 0x49) = CONCAT17(uStack_50,local_57);
  param_1[1] = uStack_98;
  *param_1 = local_a0;
  param_1[3] = local_88;
  param_1[2] = local_90;
  *(undefined1 *)((long)param_1 + 0x59) = uVar1;
  return;
}

