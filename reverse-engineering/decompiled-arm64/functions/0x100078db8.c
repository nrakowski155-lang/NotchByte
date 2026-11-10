// rea decompile_all
// name: FUN_100078db8
// address: 0x100078db8
// body: available
// range: 0x100078db8-0x100079037 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_100078db8(undefined8 *param_1,undefined *param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,long param_6,undefined8 param_7,char *param_8,void *param_9)

{
  char *pcVar1;
  undefined1 *puVar2;
  undefined *puVar3;
  bool bVar4;
  ID IVar5;
  undefined8 uVar6;
  Set SVar7;
  ID self;
  undefined8 uVar8;
  String SVar9;
  String SVar10;
  String SVar11;
  String SVar12;
  undefined *local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined *local_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined4 local_1a0;
  undefined4 uStack_19c;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined1 local_188;
  undefined7 uStack_187;
  undefined1 uStack_180;
  undefined7 uStack_17f;
  undefined1 uStack_178;
  undefined *local_170;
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
  undefined1 uStack_118;
  undefined7 local_117;
  undefined1 uStack_110;
  undefined7 uStack_10f;
  undefined1 uStack_108;
  uint7 uStack_107;
  undefined *local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined1 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined1 local_98;
  undefined1 local_88;
  undefined4 local_87;
  undefined1 uStack_84;
  undefined3 uStack_83;
  
  local_170 = *(undefined **)(param_6 + 0x10);
  uStack_168 = *(undefined8 *)(param_6 + 0x18);
  SVar9 = *(String *)(param_6 + 0x20);
  _swift_bridgeObjectRetain();
  SVar10.bridgeObject = param_9;
  SVar10.str = param_8;
  Swift::String::append(SVar9,SVar10);
  uVar8 = uStack_168;
  puVar3 = local_170;
  self = *(ID *)(param_6 + 0x70);
  IVar5 = _objc_msgSend(self,"isValid");
  bVar4 = (int)IVar5 == 0;
  pcVar1 = (char *)0x65757274;
  if (bVar4) {
    pcVar1 = (char *)0x65736c6166;
  }
  puVar2 = (undefined1 *)0xe400000000000000;
  if (bVar4) {
    puVar2 = &DAT_e500000000000000;
  }
  local_170 = puVar3;
  uStack_168 = uVar8;
  _swift_bridgeObjectRetain(uVar8);
  SVar9.bridgeObject = puVar2;
  SVar9.str = pcVar1;
  SVar11.bridgeObject = param_9;
  SVar11.str = param_8;
  Swift::String::append(SVar9,SVar11);
  _swift_bridgeObjectRelease(uVar8);
  _swift_bridgeObjectRelease(puVar2);
  uVar8 = uStack_168;
  puVar3 = local_170;
  _objc_msgSend(self,"size");
  uVar6 = 0;
  local_170 = param_2;
  uStack_168 = param_3;
  FUN_100002820(0);
  SVar9 = Swift::String::_init(&local_170,uVar6);
  local_170 = puVar3;
  uStack_168 = uVar8;
  _swift_bridgeObjectRetain(uVar8);
  SVar12.bridgeObject = param_9;
  SVar12.str = param_8;
  Swift::String::append(SVar9,SVar12);
  _swift_bridgeObjectRelease(uVar8);
  _swift_bridgeObjectRelease(SVar9.bridgeObject);
  SVar7.unknown = local_170;
  FUN_1000ff65c(&local_220,0x4020000000000000,local_170,uStack_168,self);
  SVar7 = SwiftUI::Edge::Set::get_all(SVar7);
  uVar8 = 0x4008000000000000;
  SwiftUI::EdgeInsets::init((CGFloat)SVar7.unknown);
  local_88 = 0;
  if (DAT_100759b18 != -1) {
    _swift_once(&DAT_100759b18,FUN_10004ec04);
  }
  uVar6 = DAT_100782aa0;
  uStack_1d8 = uStack_218;
  local_1e0 = local_220;
  uStack_1c8 = uStack_208;
  uStack_1d0 = uStack_210;
  uStack_1b8 = uStack_1f8;
  local_1c0 = local_200;
  uStack_1a8 = uStack_1e8;
  uStack_1b0 = uStack_1f0;
  local_1a0 = CONCAT31((int3)local_87,(char)SVar7.unknown);
  uStack_19c = CONCAT31(uStack_83,uStack_84);
  local_188 = (undefined1)param_4;
  uStack_187 = (undefined7)((ulong)param_4 >> 8);
  uStack_180 = (undefined1)param_5;
  uStack_17f = (undefined7)((ulong)param_5 >> 8);
  uStack_178 = 0;
  local_130 = CONCAT44(uStack_19c,local_1a0);
  uStack_168 = uStack_218;
  local_170 = local_220;
  uStack_158 = uStack_208;
  uStack_160 = uStack_210;
  uStack_148 = uStack_1f8;
  local_150 = local_200;
  uStack_138 = uStack_1e8;
  uStack_140 = uStack_1f0;
  uStack_10f = uStack_17f;
  uStack_108 = 0;
  local_117 = uStack_187;
  uStack_110 = uStack_180;
  param_1[1] = uStack_218;
  *param_1 = local_220;
  param_1[3] = uStack_208;
  param_1[2] = uStack_210;
  param_1[0xb] = param_4;
  param_1[10] = param_3;
  param_1[0xd] = (ulong)uStack_107 << 8;
  param_1[0xc] = param_5;
  param_1[7] = uStack_1e8;
  param_1[6] = uStack_1f0;
  param_1[9] = uVar8;
  param_1[8] = local_130;
  param_1[5] = uStack_1f8;
  param_1[4] = local_200;
  param_1[0xe] = uVar6;
  uStack_198 = uVar8;
  uStack_190 = param_3;
  uStack_128 = uVar8;
  uStack_120 = param_3;
  uStack_118 = local_188;
  FUN_10007911c(&local_1e0);
  uStack_f8 = uStack_218;
  local_100 = local_220;
  uStack_e8 = uStack_208;
  uStack_f0 = uStack_210;
  uStack_d8 = uStack_1f8;
  local_e0 = local_200;
  uStack_c8 = uStack_1e8;
  uStack_d0 = uStack_1f0;
  local_98 = 0;
  local_c0 = (char)SVar7.unknown;
  local_b8 = uVar8;
  uStack_b0 = param_3;
  local_a8 = param_4;
  uStack_a0 = param_5;
  _swift_retain(uVar6);
  FUN_10007917c(&local_100);
  return;
}

