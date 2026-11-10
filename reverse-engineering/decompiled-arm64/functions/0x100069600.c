// rea decompile_all
// name: FUN_100069600
// address: 0x100069600
// body: available
// range: 0x100069600-0x100069837 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100069600(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,uint param_4,
                  undefined8 param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  LocalizedStringKey LVar4;
  Text TVar5;
  Text TVar6;
  Binding dynamicMember;
  undefined8 uVar7;
  undefined8 uVar8;
  String stringLiteral;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined1 local_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined1 local_e0;
  undefined4 local_d7;
  undefined3 uStack_d3;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 local_80;
  
  uVar7 = 0x80000001005a38b0;
  stringLiteral.bridgeObject = (void *)0x80000001005a38b0;
  stringLiteral.str = (char *)0xd000000000000016;
  LVar4 = SwiftUI::LocalizedStringKey::init(stringLiteral);
  param_4 = param_4 & 1;
  TVar5 = SwiftUI::Text::_init(LVar4);
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar8 = param_2[2];
  uVar3 = *(undefined1 *)(param_2 + 3);
  TVar6 = TVar5;
  FUN_10006a498();
  FUN_10049b4ac(&local_1b0,uVar1,uVar2,uVar8,uVar3,&DAT_100712620,TVar6.unknown);
  dynamicMember.unknown = &DAT_100614fb8;
  _swift_getKeyPath();
  uStack_c8 = uStack_1a8;
  local_d0 = local_1b0;
  uStack_b8 = uStack_198;
  uStack_c0 = uStack_1a0;
  uStack_a8 = uStack_188;
  local_b0 = local_190;
  uStack_98 = uStack_178;
  local_a0 = uStack_180;
  FUN_1000025c4(&DAT_100761810);
  SwiftUI::Binding::_get_subscript(dynamicMember);
  _swift_release(dynamicMember.unknown);
  uStack_168 = uStack_c8;
  local_170 = local_d0;
  uStack_158 = uStack_b8;
  uStack_160 = uStack_c0;
  uStack_148 = uStack_a8;
  local_150 = local_b0;
  uStack_138 = uStack_98;
  uStack_140 = local_a0;
  FUN_10006a5f0(&local_170);
  FUN_100114f74(&local_208,0,0x4035000000000000,0x3ff0000000000000,local_130,uStack_128,local_120,0,
                0,1,2);
  _swift_release(uStack_128);
  _swift_release(local_130);
  param_4 = param_4 & 1;
  uStack_108 = uStack_1e0;
  local_110 = local_1e8;
  uStack_f8 = uStack_1d0;
  uStack_100 = local_1d8;
  uStack_e8 = uStack_1c0;
  local_f0 = local_1c8;
  local_e0 = local_1b8;
  uStack_128 = uStack_200;
  local_130 = local_208;
  uStack_118 = uStack_1f0;
  local_120 = local_1f8;
  uStack_c8 = uStack_200;
  local_d0 = local_208;
  uStack_b8 = uStack_1f0;
  uStack_c0 = local_1f8;
  local_80 = local_1b8;
  uStack_98 = uStack_1d0;
  local_a0 = local_1d8;
  uStack_88 = uStack_1c0;
  uStack_90 = local_1c8;
  uStack_a8 = uStack_1e0;
  local_b0 = local_1e8;
  FUN_10000e000(TVar5.unknown,uVar7,param_4);
  _swift_bridgeObjectRetain(param_5);
  FUN_100043788(&local_130);
  FUN_100043870(&local_d0);
  FUN_10000e010(TVar5.unknown,uVar7,param_4);
  _swift_bridgeObjectRelease(param_5);
  *param_1 = TVar5.unknown;
  param_1[1] = uVar7;
  *(char *)(param_1 + 2) = (char)param_4;
  *(undefined4 *)((long)param_1 + 0x11) = local_d7;
  *(uint *)((long)param_1 + 0x14) = CONCAT31(uStack_d3,local_d7._3_1_);
  param_1[3] = param_5;
  param_1[9] = uStack_1e0;
  param_1[8] = local_1e8;
  param_1[0xb] = uStack_1d0;
  param_1[10] = local_1d8;
  param_1[0xd] = uStack_1c0;
  param_1[0xc] = local_1c8;
  *(undefined1 *)(param_1 + 0xe) = local_1b8;
  param_1[5] = uStack_200;
  param_1[4] = local_208;
  param_1[7] = uStack_1f0;
  param_1[6] = local_1f8;
  return;
}

