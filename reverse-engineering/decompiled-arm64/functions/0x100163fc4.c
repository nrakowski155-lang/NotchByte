// rea decompile_all
// name: FUN_100163fc4
// address: 0x100163fc4
// body: available
// range: 0x100163fc4-0x1001642cb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100163fc4(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined *puVar5;
  LocalizedStringKey LVar6;
  undefined8 uVar7;
  Binding dynamicMember;
  Text TVar8;
  undefined *puVar9;
  Binding<bool> isOn;
  undefined8 uVar10;
  uint uVar11;
  long extraout_x8;
  long extraout_x8_00;
  long lVar12;
  long extraout_x12;
  code *pcVar13;
  undefined1 *puVar14;
  String stringLiteral;
  undefined8 uStack_240;
  undefined2 auStack_238 [4];
  undefined1 auStack_230 [8];
  undefined8 local_228;
  uint local_21c;
  undefined8 local_218;
  undefined8 uStack_210;
  long local_208;
  long local_200;
  long local_1f8;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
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
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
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
  undefined8 local_80;
  
  local_21c = (uint)param_6;
  puVar5 = &DAT_10076a1d0;
  local_228 = param_3;
  local_218 = param_4;
  uStack_210 = param_5;
  local_1f8 = param_1;
  FUN_1000025c4();
  uVar11 = (uint)param_5;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  puVar14 = auStack_230 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar5 = &DAT_10075f708;
  FUN_1000025c4();
  local_200 = *(long *)(puVar5 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_200 + 0x40));
  lVar12 = (long)puVar14 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_208 = lVar12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar12 = lVar12 - extraout_x12;
  isOn.unknown = (undefined *)0xe000000000000000;
  LVar6 = SwiftUI::LocalizedStringKey::init((String)(ZEXT816(0xe000000000000000) << 0x40));
  uVar7 = 0;
  FUN_10014eb74(0);
  uVar10 = uVar7;
  FUN_10014395c();
  FUN_10049b4ac(puVar14,local_228,local_218,uStack_210,local_21c & 1,uVar7,uVar10);
  dynamicMember.unknown = &DAT_1006227a8;
  _swift_getKeyPath();
  SwiftUI::Binding::_get_subscript(dynamicMember);
  _swift_release(dynamicMember.unknown);
  FUN_100009a38(puVar14,&DAT_10076a1d0);
  uVar11 = uVar11 & 1;
  (extension_SwiftUI)::SwiftUI::Toggle::_init(LVar6,isOn);
  uVar10 = 0x80000001005a8450;
  stringLiteral.bridgeObject = (void *)0x80000001005a8450;
  stringLiteral.str = (char *)0xd000000000000060;
  LVar6 = SwiftUI::LocalizedStringKey::init(stringLiteral);
  *(undefined2 *)(lVar12 + -8) = 0x100;
  *(undefined8 *)(lVar12 + -0x10) = 0;
  uVar11 = uVar11 & 1;
  TVar8 = SwiftUI::Text::_init(LVar6);
  FUN_10008e174(&local_1e8,param_2);
  FUN_10000e010(TVar8.unknown,uVar10,uVar11 & 1);
  _swift_bridgeObjectRelease(param_6);
  lVar3 = local_200;
  lVar2 = local_208;
  pcVar13 = *(code **)(local_200 + 0x10);
  (*pcVar13)(local_208,lVar12,puVar5);
  lVar4 = local_1f8;
  (*pcVar13)(local_1f8,lVar2,puVar5);
  puVar9 = &DAT_10076a330;
  FUN_1000025c4();
  puVar1 = (undefined8 *)(lVar4 + *(int *)(puVar9 + 0x30));
  uStack_128 = uStack_1a0;
  local_130 = local_1a8;
  uStack_118 = uStack_190;
  uStack_120 = local_198;
  uStack_108 = uStack_180;
  local_110 = local_188;
  local_100 = local_178;
  uStack_168 = uStack_1e0;
  local_170 = local_1e8;
  uStack_158 = uStack_1d0;
  uStack_160 = local_1d8;
  uStack_148 = uStack_1c0;
  local_150 = local_1c8;
  uStack_138 = uStack_1b0;
  uStack_140 = local_1b8;
  puVar1[5] = uStack_1c0;
  puVar1[4] = local_1c8;
  puVar1[7] = uStack_1b0;
  puVar1[6] = local_1b8;
  puVar1[1] = uStack_1e0;
  *puVar1 = local_1e8;
  puVar1[3] = uStack_1d0;
  puVar1[2] = local_1d8;
  puVar1[0xe] = local_178;
  puVar1[0xb] = uStack_190;
  puVar1[10] = local_198;
  puVar1[0xd] = uStack_180;
  puVar1[0xc] = local_188;
  puVar1[9] = uStack_1a0;
  puVar1[8] = local_1a8;
  FUN_1000437bc(&local_170);
  pcVar13 = *(code **)(lVar3 + 8);
  (*pcVar13)(lVar12,puVar5);
  uStack_a8 = uStack_1a0;
  local_b0 = local_1a8;
  uStack_98 = uStack_190;
  uStack_a0 = local_198;
  uStack_88 = uStack_180;
  local_90 = local_188;
  local_80 = local_178;
  uStack_e8 = uStack_1e0;
  local_f0 = local_1e8;
  uStack_d8 = uStack_1d0;
  local_e0 = local_1d8;
  uStack_c8 = uStack_1c0;
  local_d0 = local_1c8;
  uStack_b8 = uStack_1b0;
  uStack_c0 = local_1b8;
  FUN_1000438a0(&local_f0);
  (*pcVar13)(lVar2,puVar5);
  return;
}

