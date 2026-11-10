// rea decompile_all
// name: FUN_10013274c
// address: 0x10013274c
// body: available
// range: 0x10013274c-0x100132a8b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10013274c(undefined8 *param_1,Text param_2,long param_3,undefined8 param_4,uint param_5,
                  undefined8 param_6)

{
  byte bVar1;
  LocalizedStringKey LVar2;
  Text TVar3;
  Font FVar4;
  Text TVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  char *pcVar8;
  Text TVar9;
  Text TVar10;
  Color CVar11;
  Text TVar12;
  Text TVar14;
  void *pvVar15;
  undefined8 uVar16;
  uint uVar17;
  undefined8 uVar18;
  ulong uVar19;
  void *pvVar20;
  undefined8 uVar21;
  ulong uVar22;
  String stringLiteral;
  String stringLiteral_00;
  undefined *local_90;
  long local_88;
  undefined8 local_80;
  ulong uStack_78;
  undefined8 uVar13;
  
  stringLiteral.bridgeObject = (void *)0xe600000000000000;
  stringLiteral.str = (char *)0x737574617453;
  uVar13 = 0xe600000000000000;
  LVar2 = SwiftUI::LocalizedStringKey::init(stringLiteral);
  param_5 = param_5 & 1;
  TVar3 = SwiftUI::Text::_init(LVar2);
  FVar4 = SwiftUI::Font::get_title2(TVar3.unknown);
  uVar19 = (ulong)(param_5 & 1);
  TVar14 = TVar3;
  uVar18 = uVar13;
  TVar5 = SwiftUI::Text::_font(FVar4.unknown);
  _swift_release(FVar4.unknown);
  FUN_10000e010(TVar3.unknown,uVar13,param_5 & 1);
  _swift_bridgeObjectRelease(param_6);
  CVar11.unknown = *(undefined **)(param_3 + 0x90);
  uVar13 = *(undefined8 *)(param_3 + 0x98);
  uVar21 = *(undefined8 *)(param_3 + 0xa0);
  bVar1 = *(byte *)(param_3 + 0xa8);
  uVar22 = (ulong)bVar1;
  puVar6 = &DAT_10075f058;
  FUN_1000025c4();
  puVar7 = &DAT_10075f060;
  FUN_10001e36c(&DAT_10075f060,&DAT_10075f058,FUN_10001e104);
  uVar16 = uVar21;
  FUN_10049b258(&local_90,CVar11.unknown,uVar13,uVar21,uVar22,puVar6,puVar7);
  uVar17 = (uint)uVar16;
  if (local_88 == 0) {
    pcVar8 = (char *)0x7473696765726e55;
    pvVar15 = (void *)0xec00000064657265;
  }
  else {
    uVar16 = local_80;
    uVar22 = uStack_78;
    FUN_10001e144(local_90,local_88,local_80,uStack_78);
    uVar17 = (uint)uVar16;
    pcVar8 = (char *)0x7265747369676552;
    pvVar15 = (void *)0xea00000000006465;
  }
  stringLiteral_00.bridgeObject = pvVar15;
  stringLiteral_00.str = pcVar8;
  LVar2 = SwiftUI::LocalizedStringKey::init(stringLiteral_00);
  uVar17 = uVar17 & 1;
  TVar9 = SwiftUI::Text::_init(LVar2);
  SwiftUI::Font::Weight::get_semibold((Weight)TVar9.unknown);
  uVar16 = 0;
  TVar3 = TVar9;
  pvVar20 = pvVar15;
  TVar10 = SwiftUI::Text::_fontWeight(param_2);
  FUN_10000e010(TVar9.unknown,pvVar15,uVar17 & 1);
  _swift_bridgeObjectRelease(uVar22);
  FUN_10049b258(&local_90,CVar11.unknown,uVar13,uVar21,bVar1,puVar6,puVar7);
  if (local_88 == 0) {
    CVar11 = SwiftUI::Color::get_red(CVar11);
  }
  else {
    FUN_10001e144(local_90,local_88,local_80,uStack_78);
    CVar11 = SwiftUI::Color::get_blue(local_90);
  }
  local_90 = CVar11.unknown;
  FUN_10002e6cc();
  uVar22 = (ulong)((uint)TVar3.unknown & 1);
  TVar9 = TVar10;
  uVar13 = uVar16;
  TVar12 = SwiftUI::Text::_foregroundStyle();
  FUN_10000e010(TVar10.unknown,uVar16,(uint)TVar3.unknown & 1);
  _swift_release(CVar11.unknown);
  _swift_bridgeObjectRelease(pvVar20);
  bVar1 = (byte)uVar18 & 1;
  local_90 = (undefined *)(CONCAT71(local_90._1_7_,(byte)uVar18) & 0xffffffffffffff01);
  uVar17 = (uint)uVar13 & 1;
  *param_1 = TVar5.unknown;
  param_1[1] = TVar14.unknown;
  *(byte *)(param_1 + 2) = bVar1;
  param_1[3] = uVar19;
  param_1[4] = TVar12.unknown;
  param_1[5] = TVar9.unknown;
  *(char *)(param_1 + 6) = (char)uVar17;
  param_1[7] = uVar22;
  FUN_10000e000(TVar5.unknown,TVar14.unknown);
  _swift_bridgeObjectRetain(uVar19);
  FUN_10000e000(TVar12.unknown,TVar9.unknown,uVar17);
  _swift_bridgeObjectRetain(uVar22);
  FUN_10000e010(TVar12.unknown,TVar9.unknown,uVar17);
  _swift_bridgeObjectRelease(uVar22);
  FUN_10000e010(TVar5.unknown,TVar14.unknown,bVar1);
  _swift_bridgeObjectRelease(uVar19);
  return;
}

