// rea decompile_all
// name: FUN_1000f2300
// address: 0x1000f2300
// body: available
// range: 0x1000f2300-0x1000f243b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000f2300(void *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,long param_7)

{
  undefined1 uVar1;
  Binding dynamicMember;
  Set SVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 local_248;
  undefined7 uStack_247;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  
  uVar5 = *(undefined8 *)(param_7 + 0xe0);
  uVar4 = *(undefined8 *)(param_7 + 0xe8);
  uVar3 = *(undefined8 *)(param_7 + 0xf0);
  uVar1 = *(undefined1 *)(param_7 + 0xf8);
  FUN_100035eec();
  FUN_10049b4ac(&local_230,uVar5,uVar4,uVar3,uVar1,&DAT_100705658,param_6);
  dynamicMember.unknown = &DAT_10061c5e8;
  _swift_getKeyPath();
  uStack_1a8 = uStack_228;
  local_1b0 = local_230;
  uStack_198 = uStack_218;
  uStack_1a0 = uStack_220;
  uStack_188 = uStack_208;
  local_190 = local_210;
  uStack_178 = uStack_1f8;
  uStack_180 = uStack_200;
  FUN_1000025c4(&DAT_1007638c0);
  SwiftUI::Binding::_get_subscript(dynamicMember);
  _swift_release(dynamicMember.unknown);
  uStack_1e8 = uStack_1a8;
  local_1f0 = local_1b0;
  uStack_1d8 = uStack_198;
  uStack_1e0 = uStack_1a0;
  uStack_1c8 = uStack_188;
  local_1d0 = local_190;
  uStack_1b8 = uStack_178;
  local_1c0 = uStack_180;
  uVar5 = uStack_180;
  FUN_1000a7a4c(&local_1f0);
  SVar2.unknown = (undefined *)CONCAT71(uStack_247,local_248);
  FUN_10012daa0(&local_1b0,SVar2.unknown,uStack_240,local_238);
  SVar2 = SwiftUI::Edge::Set::get_horizontal(SVar2);
  uVar4 = 0x4033000000000000;
  SwiftUI::EdgeInsets::init((CGFloat)SVar2.unknown);
  _memcpy(param_1,&local_1b0,0x138);
  *(char *)((long)param_1 + 0x138) = (char)SVar2.unknown;
  *(undefined8 *)((long)param_1 + 0x140) = uVar4;
  *(undefined8 *)((long)param_1 + 0x148) = uVar5;
  *(undefined8 *)((long)param_1 + 0x150) = param_4;
  *(undefined8 *)((long)param_1 + 0x158) = param_5;
  *(undefined1 *)((long)param_1 + 0x160) = 0;
  return;
}

