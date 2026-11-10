// rea decompile_all
// name: FUN_100112040
// address: 0x100112040
// body: available
// range: 0x100112040-0x100112183 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100112040(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  uint param_5)

{
  undefined8 uVar1;
  Binding dynamicMember;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined1 uStack_f8;
  undefined7 local_f7;
  undefined1 uStack_f0;
  undefined7 uStack_ef;
  undefined1 uStack_e8;
  undefined7 uStack_e7;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined1 local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined1 uStack_98;
  undefined7 uStack_97;
  undefined1 uStack_90;
  undefined8 uStack_8f;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_5f;
  
  uVar1 = param_2;
  FUN_1000e2570();
  FUN_10049b4ac(&local_b0,param_2,param_3,param_4,param_5 & 1,&DAT_10070d6a0,uVar1);
  dynamicMember.unknown = &DAT_10061e178;
  _swift_getKeyPath();
  uStack_108 = uStack_a8;
  local_110 = local_b0;
  uStack_f8 = uStack_98;
  uStack_100 = local_a0;
  uStack_ef = (undefined7)uStack_8f;
  uStack_e8 = (undefined1)((ulong)uStack_8f >> 0x38);
  local_f7 = uStack_97;
  uStack_f0 = uStack_90;
  FUN_1000025c4(&DAT_1007672d8);
  SwiftUI::Binding::_get_subscript(dynamicMember);
  _swift_release(dynamicMember.unknown);
  uStack_78 = uStack_108;
  local_80 = local_110;
  uStack_70 = uStack_100;
  uStack_5f = CONCAT17(uStack_e8,uStack_ef);
  FUN_100043870(&local_80);
  FUN_100114f74(&local_110,0x3ff0000000000000,0x404e000000000000,0x3ff0000000000000,local_128,
                uStack_120,local_118,0,0,1,2);
  _swift_release(uStack_120);
  _swift_release(local_128);
  param_1[5] = CONCAT71(uStack_e7,uStack_e8);
  param_1[4] = CONCAT71(uStack_ef,uStack_f0);
  param_1[7] = uStack_d8;
  param_1[6] = uStack_e0;
  param_1[9] = uStack_c8;
  param_1[8] = local_d0;
  *(undefined1 *)(param_1 + 10) = local_c0;
  param_1[1] = uStack_108;
  *param_1 = local_110;
  param_1[3] = CONCAT71(local_f7,uStack_f8);
  param_1[2] = uStack_100;
  return;
}

