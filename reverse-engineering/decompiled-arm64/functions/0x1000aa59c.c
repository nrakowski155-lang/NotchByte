// rea decompile_all
// name: FUN_1000aa59c
// address: 0x1000aa59c
// body: available
// range: 0x1000aa59c-0x1000aa84b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined *
FUN_1000aa59c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             Date param_5,void *param_6)

{
  int iVar1;
  char *pcVar2;
  void *pvVar3;
  TimeStyle TVar4;
  DateStyle DVar5;
  DateStyle DVar6;
  undefined *puVar7;
  ID IVar8;
  UnitPoint UVar9;
  char *pcVar10;
  long extraout_x8;
  long extraout_x8_00;
  ulong uVar11;
  long lVar12;
  code *pcVar13;
  ulong uVar14;
  ID *unaff_x20;
  code *pcVar15;
  long lVar16;
  TimeStyle time;
  DateStyle date;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  String SVar20;
  String SVar21;
  String SVar22;
  String SVar23;
  void *local_90;
  char *pcStack_88;
  char *local_80;
  void *pvStack_78;
  
  TVar4 = Foundation::Date::FormatStyle::TimeStyle::typeMetadataAccessor();
  lVar12 = *(long *)(TVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  time.unknown = (undefined *)((long)&local_90 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  DVar5 = Foundation::Date::FormatStyle::DateStyle::typeMetadataAccessor();
  lVar16 = *(long *)(DVar5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
  date.unknown = time.unknown + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  DVar6.unknown = (undefined *)0x0;
  FUN_1000aa4ac();
  DVar6 = Foundation::Date::FormatStyle::DateStyle::get_omitted(DVar6);
  Foundation::Date::FormatStyle::TimeStyle::get_shortened((TimeStyle)DVar6.unknown);
  SVar20 = Foundation::Date::formatted(date,time,param_5);
  local_90 = SVar20.bridgeObject;
  pcStack_88 = SVar20.str;
  pcVar13 = *(code **)(lVar12 + 8);
  (*pcVar13)(time.unknown,TVar4.unknown);
  pcVar15 = *(code **)(lVar16 + 8);
  DVar6.unknown = date.unknown;
  (*pcVar15)(date.unknown,DVar5.unknown);
  DVar6 = Foundation::Date::FormatStyle::DateStyle::get_omitted(DVar6);
  Foundation::Date::FormatStyle::TimeStyle::get_shortened((TimeStyle)DVar6.unknown);
  SVar20 = Foundation::Date::formatted(date,time,param_5);
  UVar9.unknown = SVar20.bridgeObject;
  (*pcVar13)(time.unknown,TVar4.unknown);
  (*pcVar15)(date.unknown,DVar5.unknown);
  puVar7 = &DAT_10075f138;
  FUN_1000025c4();
  lVar16 = 0;
  FUN_1000d572c();
  lVar12 = *(long *)(*(long *)(lVar16 + -8) + 0x48);
  uVar11 = (ulong)*(byte *)(*(long *)(lVar16 + -8) + 0x50);
  uVar14 = uVar11 + 0x20 & (uVar11 ^ 0xffffffffffffffff);
  pcVar10 = (char *)(uVar11 | 7);
  _swift_allocObject(puVar7,uVar14 + lVar12 * 2);
  uVar17 = 2;
  *(undefined8 *)(puVar7 + 0x18) = 4;
  *(undefined8 *)(puVar7 + 0x10) = 2;
  if ((*unaff_x20 == 0) || (IVar8 = _objc_msgSend(*unaff_x20,"title"), IVar8 == 0)) {
    SVar21 = (String)(ZEXT816(0xe000000000000000) << 0x40);
  }
  else {
    SVar21 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  }
  SwiftUI::UnitPoint::get_topTrailing((UnitPoint)0x0);
  uVar19 = param_2;
  Foundation::UUID::init();
  uVar18._0_1_ = 'c';
  uVar18._1_1_ = 'a';
  uVar18._2_1_ = 'l';
  uVar18._3_1_ = 'e';
  uVar18._4_1_ = 'n';
  uVar18._5_1_ = 'd';
  uVar18._6_1_ = 'a';
  uVar18._7_1_ = 'r';
  pcVar2 = puVar7 + (long)*(int *)(lVar16 + 0x14) + uVar14;
  builtin_strncpy(puVar7 + (long)*(int *)(lVar16 + 0x14) + uVar14,"calendar",9);
  pcVar2[9] = '\0';
  pcVar2[10] = '\0';
  pcVar2[0xb] = '\0';
  pcVar2[0xc] = '\0';
  pcVar2[0xd] = '\0';
  pcVar2[0xe] = '\0';
  pcVar2[0xf] = -0x18;
  *(String *)(puVar7 + (long)*(int *)(lVar16 + 0x18) + uVar14) = SVar21;
  *(undefined8 *)(puVar7 + (long)*(int *)(lVar16 + 0x1c) + uVar14) = 0;
  iVar1 = *(int *)(lVar16 + 0x20);
  *(undefined8 *)(puVar7 + (long)iVar1 + uVar14) = uVar17;
  *(undefined8 *)((long)(puVar7 + (long)iVar1 + uVar14) + 8) = param_2;
  lVar12 = lVar12 + uVar14;
  local_80 = pcStack_88;
  pvStack_78 = local_90;
  SVar21.bridgeObject = (void *)0xe300000000000000;
  SVar21.str = (char *)0x202d20;
  SVar22.bridgeObject = param_6;
  SVar22.str = pcVar10;
  Swift::String::append(SVar21,SVar22);
  SVar23.bridgeObject = param_6;
  SVar23.str = pcVar10;
  Swift::String::append(SVar20,SVar23);
  _swift_bridgeObjectRelease();
  pvVar3 = pvStack_78;
  pcVar10 = local_80;
  SwiftUI::UnitPoint::get_topTrailing(UVar9);
  Foundation::UUID::init();
  iVar1 = *(int *)(lVar16 + 0x14);
  *(undefined1 **)((long)(puVar7 + iVar1 + lVar12) + 8) = &DAT_e500000000000000;
  *(undefined8 *)(puVar7 + iVar1 + lVar12) = 0x6b636f6c63;
  iVar1 = *(int *)(lVar16 + 0x18);
  *(char **)(puVar7 + iVar1 + lVar12) = pcVar10;
  *(void **)((long)(puVar7 + iVar1 + lVar12) + 8) = pvVar3;
  *(undefined8 *)(puVar7 + *(int *)(lVar16 + 0x1c) + lVar12) = 0;
  iVar1 = *(int *)(lVar16 + 0x20);
  *(undefined8 *)(puVar7 + iVar1 + lVar12) = uVar18;
  *(undefined8 *)(puVar7 + iVar1 + lVar12 + 8) = uVar19;
  return puVar7;
}

