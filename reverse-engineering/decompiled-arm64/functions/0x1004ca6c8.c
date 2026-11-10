// rea decompile_all
// name: FUN_1004ca6c8
// address: 0x1004ca6c8
// body: available
// range: 0x1004ca6c8-0x1004ca97b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1004ca6c8(undefined8 param_1,_StringGuts param_2,char *param_3,void *param_4)

{
  undefined1 auVar1 [16];
  code *pcVar2;
  Identifier IVar3;
  Identifier IVar4;
  undefined *puVar5;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  Calendar CVar7;
  TimeZone TVar8;
  undefined1 *puVar9;
  Locale LVar10;
  char *pcVar11;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  undefined1 *puVar12;
  undefined1 *puVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  String SVar17;
  String SVar18;
  String SVar19;
  String SVar20;
  String SVar21;
  String SVar22;
  String SVar23;
  String SVar24;
  String SVar25;
  String SVar26;
  undefined1 auStack_90 [8];
  long local_88;
  undefined *puStack_80;
  char *local_78;
  undefined8 local_70;
  undefined *local_68;
  char *pcVar6;
  
  puVar5 = &DAT_10077a8b8;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  puVar12 = auStack_90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_78 = (char *)Foundation::Locale::typeMetadataAccessor();
  lVar15 = *(long *)(local_78 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar15 + 0x40));
  puVar13 = puVar12 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puStack_80 = (undefined *)Foundation::TimeZone::typeMetadataAccessor();
  local_88 = *(long *)(puStack_80 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_88 + 0x40));
  lVar16 = (long)puVar13 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  IVar3 = Foundation::Calendar::Identifier::typeMetadataAccessor();
  lVar14 = *(long *)(CONCAT71(extraout_var,IVar3.value) + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar14 + 0x40));
  local_70 = 0;
  local_68 = (undefined *)0xe000000000000000;
  Swift::_StringGuts::grow(0x2b,param_2);
  CVar7.unknown = local_68;
  _swift_bridgeObjectRelease();
  local_70 = 0x61646e656c61637b;
  local_68 = (undefined *)0xeb00000000273d72;
  IVar4 = Foundation::Calendar::get_identifier(CVar7);
  pcVar6 = (char *)CONCAT71(extraout_var_00,IVar4.value);
  FUN_1004eae7c();
  SVar18.bridgeObject = param_2.unknown;
  SVar18.str = pcVar6;
  SVar21.bridgeObject = param_4;
  SVar21.str = param_3;
  Swift::String::append(SVar18,SVar21);
  _swift_bridgeObjectRelease(param_2.unknown);
  (**(code **)(lVar14 + 8))
            (lVar16 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0),
             CONCAT71(extraout_var,IVar3.value));
  CVar7.unknown = (undefined *)0x7a656d6974202c27;
  SVar17.bridgeObject = (void *)0xed0000273d656e6f;
  SVar17.str = (char *)0x7a656d6974202c27;
  SVar22.bridgeObject = param_4;
  SVar22.str = param_3;
  Swift::String::append(SVar17,SVar22);
  pcVar6 = local_78;
  TVar8 = Foundation::Calendar::get_timeZone(CVar7);
  SVar18 = Foundation::TimeZone::get_identifier(TVar8);
  (**(code **)(local_88 + 8))(lVar16,puStack_80);
  SVar23.bridgeObject = param_4;
  SVar23.str = param_3;
  Swift::String::append(SVar18,SVar23);
  _swift_bridgeObjectRelease(SVar18.bridgeObject);
  CVar7.unknown = (undefined *)0x6c61636f6c202c27;
  SVar19.bridgeObject = (void *)0xeb00000000273d65;
  SVar19.str = (char *)0x6c61636f6c202c27;
  SVar24.bridgeObject = param_4;
  SVar24.str = param_3;
  Swift::String::append(SVar19,SVar24);
  Foundation::Calendar::_get_locale(CVar7);
  puVar9 = puVar12;
  (**(code **)(lVar15 + 0x30))(puVar12,1,pcVar6);
  if ((int)puVar9 != 1) {
    LVar10.unknown = puVar13;
    pcVar11 = pcVar6;
    (**(code **)(lVar15 + 0x20))(puVar13,puVar12);
    SVar18 = Foundation::Locale::get_identifier(LVar10);
    (**(code **)(lVar15 + 8))(puVar13,pcVar6);
    SVar25.bridgeObject = param_4;
    SVar25.str = pcVar11;
    Swift::String::append(SVar18,SVar25);
    _swift_bridgeObjectRelease(SVar18.bridgeObject);
    SVar20.bridgeObject = (void *)0xe200000000000000;
    SVar20.str = (char *)0x7d27;
    SVar26.bridgeObject = param_4;
    SVar26.str = pcVar11;
    Swift::String::append(SVar20,SVar26);
    auVar1._8_8_ = local_68;
    auVar1._0_8_ = local_70;
    return auVar1;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x1004ca97c);
  (*pcVar2)();
}

