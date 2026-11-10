// rea decompile_all
// name: FUN_1000a75e0
// address: 0x1000a75e0
// body: available
// range: 0x1000a75e0-0x1000a78db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000a75e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,long param_6)

{
  long lVar1;
  LocalizedStringKey LVar2;
  Binding BVar3;
  undefined *puVar4;
  uint uVar5;
  long extraout_x8;
  long extraout_x8_00;
  undefined1 *puVar6;
  long lVar7;
  String stringLiteral;
  undefined1 auStack_260 [8];
  long local_258;
  undefined8 local_250;
  uint local_244;
  undefined8 local_240;
  Binding<bool> local_238;
  LocalizedStringKey LStack_230;
  long local_228;
  undefined *puStack_220;
  undefined *local_218;
  long local_210;
  undefined8 local_208;
  undefined8 *local_1f0;
  undefined1 *puStack_1e8;
  undefined1 local_1d1;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined1 local_178;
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
  undefined8 uStack_100;
  undefined8 uStack_f8;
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
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  uVar5 = (uint)param_5;
  puVar4 = &DAT_1007638b0;
  local_250 = param_2;
  local_244 = uVar5;
  local_210 = param_6;
  local_208 = param_1;
  FUN_1000025c4();
  local_218 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  puVar6 = auStack_260 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_10075f708;
  FUN_1000025c4();
  local_228 = *(long *)(puVar4 + -8);
  puStack_220 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_228 + 0x40));
  lVar7 = (long)puVar6 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar4 = (undefined *)0x80000001005a4fc0;
  stringLiteral.bridgeObject = (void *)0x80000001005a4fc0;
  stringLiteral.str = (char *)0xd00000000000001d;
  LVar2 = SwiftUI::LocalizedStringKey::init(stringLiteral);
  local_240 = param_5;
  local_238.unknown = puVar4;
  LStack_230 = LVar2;
  FUN_100035eec();
  FUN_10049b4ac(&local_170,param_2,param_3,param_4,uVar5 & 1,&DAT_100705658,LVar2.unknown);
  BVar3.unknown = &DAT_100617fc0;
  _swift_getKeyPath();
  uStack_a8 = uStack_168;
  local_b0 = local_170;
  uStack_98 = uStack_158;
  uStack_a0 = uStack_160;
  uStack_88 = uStack_148;
  local_90 = local_150;
  uStack_78 = uStack_138;
  uStack_80 = uStack_140;
  FUN_1000025c4(&DAT_1007638c0);
  SwiftUI::Binding::_get_subscript(BVar3);
  _swift_release(BVar3.unknown);
  uStack_128 = uStack_a8;
  local_130 = local_b0;
  uStack_118 = uStack_98;
  uStack_120 = uStack_a0;
  uStack_108 = uStack_88;
  local_110 = local_90;
  uStack_f8 = uStack_78;
  uStack_100 = uStack_80;
  FUN_1000a7a4c(&local_130);
  local_258 = lVar7;
  (extension_SwiftUI)::SwiftUI::Toggle::_init(LStack_230,local_238);
  FUN_10049b4ac(&local_f0,local_250,param_3,param_4,local_244 & 1,&DAT_100705658,LVar2.unknown);
  BVar3.unknown = &DAT_100617fc0;
  _swift_getKeyPath();
  uStack_1c8 = uStack_e8;
  local_1d0 = local_f0;
  uStack_1b8 = uStack_d8;
  local_1c0 = local_e0;
  uStack_1a8 = uStack_c8;
  local_1b0 = local_d0;
  uStack_198 = uStack_b8;
  uStack_1a0 = uStack_c0;
  SwiftUI::Binding::_get_subscript(BVar3);
  _swift_release(BVar3.unknown);
  uStack_a8 = uStack_1c8;
  local_b0 = local_1d0;
  uStack_98 = uStack_1b8;
  uStack_a0 = local_1c0;
  uStack_88 = uStack_1a8;
  local_90 = local_1b0;
  uStack_78 = uStack_198;
  uStack_80 = uStack_1a0;
  FUN_1000a7a4c(&local_b0);
  puVar4 = puStack_220;
  lVar1 = local_228;
  local_1d1 = *(undefined1 *)(local_210 + 0x20);
  local_1d0 = local_188;
  uStack_1c8 = uStack_180;
  local_1c0 = CONCAT71(local_1c0._1_7_,local_178);
  (**(code **)(local_228 + 0x10))(puVar6,lVar7,puStack_220);
  puVar6[*(int *)(local_218 + 0x24)] = 0;
  puStack_1e8 = &local_1d1;
  local_1f0 = &local_1d0;
  FUN_1000025c4(&DAT_10075e4b8);
  FUN_1000a79ac();
  FUN_100009b40(&DAT_10075e4d0,&DAT_10075e4b8,
                PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
  (extension_SwiftUI)::SwiftUI::View::_contextMenu();
  FUN_1000a7b60(puVar6);
  _swift_release(uStack_180);
  _swift_release(local_188);
  (**(code **)(lVar1 + 8))(local_258,puVar4);
  return;
}

