// rea decompile_all
// name: FUN_1000e0ab4
// address: 0x1000e0ab4
// body: available
// range: 0x1000e0ab4-0x1000e0cd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000e0ab4(undefined8 *param_1)

{
  Design DVar1;
  undefined *puVar2;
  Image IVar3;
  undefined7 extraout_var;
  Font FVar4;
  HorizontalAlignment HVar5;
  HorizontalAlignment HVar6;
  long extraout_x8;
  long lVar7;
  String systemName;
  undefined7 uStack_210;
  undefined1 local_209;
  undefined7 uStack_208;
  undefined1 uStack_201;
  undefined7 uStack_200;
  undefined8 local_1c9;
  undefined *local_1c0;
  undefined8 uStack_1b8;
  undefined1 uStack_1b0;
  undefined7 uStack_1af;
  undefined1 uStack_1a8;
  undefined7 uStack_1a7;
  undefined1 local_1a0;
  undefined7 uStack_19f;
  undefined1 uStack_198;
  undefined7 uStack_197;
  undefined1 uStack_190;
  undefined7 uStack_18f;
  undefined1 uStack_188;
  undefined7 uStack_187;
  undefined8 local_180;
  undefined *local_170;
  undefined8 uStack_168;
  undefined *local_120;
  undefined8 uStack_118;
  undefined1 local_110;
  undefined1 uStack_108;
  undefined7 uStack_107;
  undefined1 uStack_100;
  undefined7 local_ff;
  undefined8 uStack_c8;
  undefined *local_c0;
  undefined8 uStack_b8;
  undefined1 local_b0;
  undefined7 uStack_af;
  undefined1 uStack_a8;
  undefined7 uStack_a7;
  undefined1 local_a0;
  undefined7 uStack_9f;
  undefined1 uStack_98;
  undefined7 uStack_97;
  undefined1 uStack_90;
  undefined7 local_8f;
  undefined1 uStack_88;
  undefined7 uStack_87;
  undefined1 uStack_80;
  undefined7 uStack_7f;
  undefined8 uStack_68;
  
  puVar2 = &DAT_10075e588;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar7 = (long)&uStack_210 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  systemName.bridgeObject = (void *)0xe90000000000006c;
  systemName.str = (char *)0x6c69662e64726962;
  IVar3 = SwiftUI::Image::init(systemName);
  DVar1 = SwiftUI::Font::Design::typeMetadataAccessor();
  (**(code **)(*(long *)(CONCAT71(extraout_var,DVar1.value) + -8) + 0x38))
            (lVar7,1,1,CONCAT71(extraout_var,DVar1.value));
  FVar4 = SwiftUI::Font::_system((CGFloat)0x0,(Font)0x1);
  FUN_100021718(lVar7);
  HVar5.unknown = &DAT_10061b3d8;
  _swift_getKeyPath();
  HVar6 = SwiftUI::HorizontalAlignment::get_center(HVar5);
  local_120 = (undefined *)CONCAT71(local_120._1_7_,1);
  FUN_1000e0cd8(&local_c0);
  uStack_198 = uStack_98;
  uStack_197 = uStack_97;
  local_1a0 = local_a0;
  uStack_19f = uStack_9f;
  uStack_188 = uStack_88;
  uStack_187 = uStack_87;
  uStack_190 = uStack_90;
  uStack_18f = local_8f;
  local_180 = CONCAT71(uStack_7f,uStack_80);
  uStack_1a8 = uStack_a8;
  uStack_1a7 = uStack_a7;
  uStack_1b0 = local_b0;
  uStack_1af = uStack_af;
  uStack_1b8 = uStack_b8;
  local_1c0 = local_c0;
  uStack_168 = uStack_b8;
  local_170 = local_c0;
  FUN_1000e1008(&local_1c0);
  FUN_1000e1078(&local_170);
  uStack_201 = (undefined1)uStack_1b8;
  uStack_200 = (undefined7)((ulong)uStack_1b8 >> 8);
  local_209 = SUB81(local_1c0,0);
  uStack_208 = (undefined7)((ulong)local_1c0 >> 8);
  local_1c9 = local_180;
  uStack_118 = 0;
  local_110 = local_120._0_1_;
  uStack_107 = uStack_208;
  uStack_100 = uStack_201;
  uStack_108 = local_209;
  uStack_c8 = local_180;
  local_ff = uStack_200;
  param_1[6] = local_1c0;
  param_1[5] = CONCAT71(uStack_210,local_120._0_1_);
  param_1[4] = 0;
  param_1[3] = HVar6.unknown;
  param_1[0xe] = local_180;
  param_1[0xd] = CONCAT71(uStack_187,uStack_188);
  param_1[0xc] = CONCAT71(uStack_18f,uStack_190);
  param_1[0xb] = CONCAT71(uStack_197,uStack_198);
  param_1[10] = CONCAT71(uStack_19f,local_1a0);
  param_1[9] = CONCAT71(uStack_1a7,uStack_1a8);
  param_1[8] = CONCAT71(uStack_1af,uStack_1b0);
  param_1[7] = uStack_1b8;
  *param_1 = IVar3.unknown;
  param_1[1] = HVar5.unknown;
  param_1[2] = FVar4.unknown;
  uStack_b8 = 0;
  local_b0 = local_120._0_1_;
  uStack_a7 = uStack_208;
  local_a0 = uStack_201;
  uStack_a8 = local_209;
  uStack_68 = local_180;
  uStack_9f = uStack_200;
  local_120 = HVar6.unknown;
  local_c0 = HVar6.unknown;
  _swift_retain(IVar3.unknown);
  _swift_retain(HVar5.unknown);
  _swift_retain(FVar4.unknown);
  FUN_1000e10e8(&local_120);
  FUN_1000e1158(&local_c0);
  _swift_release(FVar4.unknown);
  _swift_release(HVar5.unknown);
  _swift_release(IVar3.unknown);
  return;
}

