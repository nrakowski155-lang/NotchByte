// rea decompile_all
// name: FUN_1000c56e4
// address: 0x1000c56e4
// body: available
// range: 0x1000c56e4-0x1000c5907 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_1000c56e4(undefined8 *param_1,undefined *param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,long param_6,long param_7,char *param_8,void *param_9)

{
  char *pcVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  bool bVar4;
  ID IVar5;
  undefined8 uVar6;
  Set SVar7;
  undefined *puVar8;
  ID self;
  MatchedGeometryProperties MVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  String SVar12;
  String SVar13;
  String SVar14;
  String SVar15;
  undefined *local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined1 local_78;
  
  local_b8 = *(undefined **)(param_6 + 0x10);
  uStack_b0 = *(undefined8 *)(param_6 + 0x18);
  SVar12 = *(String *)(param_6 + 0x20);
  _swift_bridgeObjectRetain();
  SVar13.bridgeObject = param_9;
  SVar13.str = param_8;
  Swift::String::append(SVar12,SVar13);
  uVar11 = uStack_b0;
  puVar8 = local_b8;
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
  local_b8 = puVar8;
  uStack_b0 = uVar11;
  _swift_bridgeObjectRetain(uVar11);
  SVar12.bridgeObject = puVar2;
  SVar12.str = pcVar1;
  SVar14.bridgeObject = param_9;
  SVar14.str = param_8;
  Swift::String::append(SVar12,SVar14);
  _swift_bridgeObjectRelease(uVar11);
  _swift_bridgeObjectRelease(puVar2);
  uVar11 = uStack_b0;
  puVar8 = local_b8;
  _objc_msgSend(self,"size");
  uVar6 = 0;
  local_b8 = param_2;
  uStack_b0 = param_3;
  FUN_100002820(0);
  SVar12 = Swift::String::_init(&local_b8,uVar6);
  local_b8 = puVar8;
  uStack_b0 = uVar11;
  _swift_bridgeObjectRetain(uVar11);
  SVar15.bridgeObject = param_9;
  SVar15.str = param_8;
  Swift::String::append(SVar12,SVar15);
  _swift_bridgeObjectRelease(uVar11);
  _swift_bridgeObjectRelease(SVar12.bridgeObject);
  SVar7.unknown = local_b8;
  FUN_1000ff65c(&local_b8,*(undefined8 *)(param_7 + 8),local_b8,uStack_b0,self);
  SVar7 = SwiftUI::Edge::Set::get_all(SVar7);
  uVar10 = 0x4018000000000000;
  SwiftUI::EdgeInsets::init((CGFloat)SVar7.unknown);
  local_78 = 0;
  MVar9.unknown = *(undefined **)(param_7 + 0x10);
  uVar3 = *(undefined1 *)(param_7 + 0x18);
  uVar11 = uVar10;
  uVar6 = param_3;
  FUN_10000a1a8(MVar9.unknown,uVar3);
  puVar8 = MVar9.unknown;
  FUN_100188fe4(MVar9.unknown,uVar3);
  FUN_10000a20c(MVar9.unknown,uVar3);
  MVar9 = SwiftUI::MatchedGeometryProperties::get_frame(MVar9);
  SwiftUI::UnitPoint::get_center((UnitPoint)MVar9.unknown);
  param_1[1] = uStack_b0;
  *param_1 = local_b8;
  param_1[3] = uStack_a0;
  param_1[2] = local_a8;
  param_1[5] = uStack_90;
  param_1[4] = local_98;
  param_1[7] = uStack_80;
  param_1[6] = local_88;
  *(char *)(param_1 + 8) = (char)SVar7.unknown;
  param_1[9] = uVar10;
  param_1[10] = param_3;
  param_1[0xb] = param_4;
  param_1[0xc] = param_5;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0xe] = 0x6f632d6d75626c61;
  param_1[0xf] = 0xeb00000000726576;
  param_1[0x10] = puVar8;
  *(int *)(param_1 + 0x11) = (int)MVar9.unknown;
  param_1[0x12] = uVar11;
  param_1[0x13] = uVar6;
  *(undefined1 *)(param_1 + 0x14) = 1;
  return;
}

