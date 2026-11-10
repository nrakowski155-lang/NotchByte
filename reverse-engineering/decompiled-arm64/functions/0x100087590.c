// rea decompile_all
// name: FUN_100087590
// address: 0x100087590
// body: available
// range: 0x100087590-0x100087807 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined *
FUN_100087590(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             Date param_5,void *param_6)

{
  undefined8 uVar1;
  undefined *puVar2;
  int iVar3;
  char *pcVar4;
  void *pvVar5;
  TimeStyle TVar6;
  DateStyle DVar7;
  DateStyle DVar8;
  undefined *puVar9;
  UnitPoint UVar10;
  UnitPoint UVar11;
  char *pcVar12;
  long extraout_x8;
  long extraout_x8_00;
  ulong uVar13;
  undefined8 *unaff_x20;
  long lVar14;
  code *pcVar15;
  code *pcVar16;
  ulong uVar17;
  long lVar18;
  TimeStyle time;
  DateStyle date;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  String SVar22;
  String SVar23;
  String SVar24;
  String SVar25;
  void *local_90;
  char *pcStack_88;
  char *local_80;
  void *pvStack_78;
  
  TVar6 = Foundation::Date::FormatStyle::TimeStyle::typeMetadataAccessor();
  lVar18 = *(long *)(TVar6.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar18 + 0x40));
  time.unknown = (undefined *)((long)&local_90 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  DVar7 = Foundation::Date::FormatStyle::DateStyle::typeMetadataAccessor();
  lVar14 = *(long *)(DVar7.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar14 + 0x40));
  date.unknown = time.unknown + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  DVar8.unknown = (undefined *)0x0;
  FUN_1000874b4();
  DVar8 = Foundation::Date::FormatStyle::DateStyle::get_omitted(DVar8);
  Foundation::Date::FormatStyle::TimeStyle::get_shortened((TimeStyle)DVar8.unknown);
  SVar22 = Foundation::Date::formatted(date,time,param_5);
  local_90 = SVar22.bridgeObject;
  pcStack_88 = SVar22.str;
  pcVar16 = *(code **)(lVar18 + 8);
  (*pcVar16)(time.unknown,TVar6.unknown);
  pcVar15 = *(code **)(lVar14 + 8);
  DVar8.unknown = date.unknown;
  (*pcVar15)(date.unknown,DVar7.unknown);
  DVar8 = Foundation::Date::FormatStyle::DateStyle::get_omitted(DVar8);
  Foundation::Date::FormatStyle::TimeStyle::get_shortened((TimeStyle)DVar8.unknown);
  SVar22 = Foundation::Date::formatted(date,time,param_5);
  UVar11.unknown = SVar22.bridgeObject;
  (*pcVar16)(time.unknown,TVar6.unknown);
  (*pcVar15)(date.unknown,DVar7.unknown);
  puVar9 = &DAT_10075f138;
  FUN_1000025c4();
  lVar18 = 0;
  FUN_1000d572c();
  lVar14 = *(long *)(*(long *)(lVar18 + -8) + 0x48);
  uVar13 = (ulong)*(byte *)(*(long *)(lVar18 + -8) + 0x50);
  uVar17 = uVar13 + 0x20 & (uVar13 ^ 0xffffffffffffffff);
  pcVar12 = (char *)(uVar13 | 7);
  _swift_allocObject(puVar9,uVar17 + lVar14 * 2);
  uVar19 = 2;
  *(undefined8 *)(puVar9 + 0x18) = 4;
  *(undefined8 *)(puVar9 + 0x10) = 2;
  uVar1 = *unaff_x20;
  puVar2 = (undefined *)unaff_x20[1];
  UVar10.unknown = puVar2;
  _swift_bridgeObjectRetain();
  SwiftUI::UnitPoint::get_topLeading(UVar10);
  uVar21 = param_2;
  Foundation::UUID::init();
  uVar20._0_1_ = 'c';
  uVar20._1_1_ = 'a';
  uVar20._2_1_ = 'l';
  uVar20._3_1_ = 'e';
  uVar20._4_1_ = 'n';
  uVar20._5_1_ = 'd';
  uVar20._6_1_ = 'a';
  uVar20._7_1_ = 'r';
  pcVar4 = puVar9 + (long)*(int *)(lVar18 + 0x14) + uVar17;
  builtin_strncpy(puVar9 + (long)*(int *)(lVar18 + 0x14) + uVar17,"calendar",9);
  pcVar4[9] = '\0';
  pcVar4[10] = '\0';
  pcVar4[0xb] = '\0';
  pcVar4[0xc] = '\0';
  pcVar4[0xd] = '\0';
  pcVar4[0xe] = '\0';
  pcVar4[0xf] = -0x18;
  iVar3 = *(int *)(lVar18 + 0x18);
  *(undefined8 *)(puVar9 + (long)iVar3 + uVar17) = uVar1;
  *(undefined **)((long)(puVar9 + (long)iVar3 + uVar17) + 8) = puVar2;
  *(undefined8 *)(puVar9 + (long)*(int *)(lVar18 + 0x1c) + uVar17) = 0;
  iVar3 = *(int *)(lVar18 + 0x20);
  *(undefined8 *)(puVar9 + (long)iVar3 + uVar17) = uVar19;
  *(undefined8 *)((long)(puVar9 + (long)iVar3 + uVar17) + 8) = param_2;
  lVar14 = lVar14 + uVar17;
  local_80 = pcStack_88;
  pvStack_78 = local_90;
  SVar23.bridgeObject = (void *)0xe300000000000000;
  SVar23.str = (char *)0x202d20;
  SVar24.bridgeObject = param_6;
  SVar24.str = pcVar12;
  Swift::String::append(SVar23,SVar24);
  SVar25.bridgeObject = param_6;
  SVar25.str = pcVar12;
  Swift::String::append(SVar22,SVar25);
  _swift_bridgeObjectRelease();
  pvVar5 = pvStack_78;
  pcVar4 = local_80;
  SwiftUI::UnitPoint::get_topLeading(UVar11);
  Foundation::UUID::init();
  iVar3 = *(int *)(lVar18 + 0x14);
  *(undefined1 **)((long)(puVar9 + iVar3 + lVar14) + 8) = &DAT_e500000000000000;
  *(undefined8 *)(puVar9 + iVar3 + lVar14) = 0x6b636f6c63;
  iVar3 = *(int *)(lVar18 + 0x18);
  *(char **)(puVar9 + iVar3 + lVar14) = pcVar4;
  *(void **)((long)(puVar9 + iVar3 + lVar14) + 8) = pvVar5;
  *(undefined8 *)(puVar9 + *(int *)(lVar18 + 0x1c) + lVar14) = 0;
  iVar3 = *(int *)(lVar18 + 0x20);
  *(undefined8 *)(puVar9 + iVar3 + lVar14) = uVar20;
  *(undefined8 *)(puVar9 + iVar3 + lVar14 + 8) = uVar21;
  return puVar9;
}

