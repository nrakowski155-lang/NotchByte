// rea decompile_all
// name: FUN_100090c28
// address: 0x100090c28
// body: available
// range: 0x100090c28-0x100090d4b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100090c28(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  Binding dynamicMember;
  undefined8 uVar4;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_aa;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_5a;
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar4 = param_2[2];
  uVar3 = *(undefined1 *)(param_2 + 3);
  FUN_100094058();
  FUN_10049b4ac(&local_f0,uVar1,uVar2,uVar4,uVar3,&DAT_100715fd0,param_2);
  dynamicMember.unknown = &DAT_100617228;
  _swift_getKeyPath();
  FUN_1000025c4(&DAT_100762e00);
  SwiftUI::Binding::_get_subscript(dynamicMember);
  _swift_release(dynamicMember.unknown);
  uStack_78 = uStack_c8;
  local_80 = uStack_d0;
  uStack_70 = local_c0;
  uStack_5a = uStack_aa;
  uStack_98 = uStack_e8;
  local_a0 = local_f0;
  uStack_88 = uStack_d8;
  uStack_90 = local_e0;
  FUN_100043870(&local_a0);
  *param_1 = local_108;
  param_1[1] = uStack_100;
  param_1[2] = local_f8;
  param_1[4] = 0x4040000000000000;
  param_1[3] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 1;
  param_1[9] = 0x4069000000000000;
  param_1[8] = 0x3ff0000000000000;
  *(undefined1 *)(param_1 + 10) = 2;
  return;
}

