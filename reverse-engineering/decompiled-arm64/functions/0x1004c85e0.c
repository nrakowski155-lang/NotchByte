// rea decompile_all
// name: FUN_1004c85e0
// address: 0x1004c85e0
// body: available
// range: 0x1004c85e0-0x1004c89e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined1  [16] FUN_1004c85e0(void)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  Calendar CVar3;
  TimeZone TVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  Locale LVar7;
  void *pvVar8;
  NSDate *pNVar9;
  ID self;
  NSString *pNVar10;
  char *pcVar11;
  void *pvVar12;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  long unaff_x20;
  Date DVar13;
  ID IVar14;
  undefined1 *puVar15;
  long lVar16;
  code *pcVar17;
  String SVar18;
  String SVar19;
  String SVar20;
  String SVar21;
  String SVar22;
  String SVar23;
  String SVar24;
  String SVar25;
  undefined1 auStack_e0 [8];
  undefined1 auStack_d8 [24];
  undefined *local_c0;
  undefined **ppuStack_b8;
  undefined1 auStack_b0 [24];
  undefined *local_98;
  undefined **ppuStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined *local_70;
  undefined **ppuStack_68;
  
  puVar2 = &DAT_10077a878;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  puVar15 = auStack_e0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar2 = &DAT_10077a888;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  IVar14 = (long)puVar15 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  DVar13.unknown = (undefined *)(IVar14 - extraout_x12);
  local_70 = (undefined *)Foundation::Calendar::typeMetadataAccessor();
  ppuStack_68 = &PTR_PTR_10073f790;
  CVar3.unknown = (undefined *)&local_88;
  FUN_10003c408();
  Foundation::Calendar::get_autoupdatingCurrent(CVar3);
  TVar4 = Foundation::TimeZone::typeMetadataAccessor();
  ppuStack_90 = &PTR_PTR_10073fcf0;
  puVar5 = auStack_b0;
  local_98 = TVar4.unknown;
  FUN_10003c408(puVar5);
  Foundation::TimeZone::_init();
  lVar16 = *(long *)(TVar4.unknown + -8);
  puVar6 = puVar15;
  (**(code **)(lVar16 + 0x30))(puVar15,1,TVar4.unknown);
  if ((int)puVar6 == 1) {
                    /* WARNING: Does not return */
    pcVar17 = (code *)SoftwareBreakpoint(1,0x1004c89e8);
    (*pcVar17)();
  }
  (**(code **)(lVar16 + 0x20))(puVar5,puVar15,TVar4.unknown);
  local_c0 = (undefined *)Foundation::Locale::typeMetadataAccessor();
  ppuStack_b8 = &PTR_PTR_10073fa38;
  LVar7.unknown = auStack_d8;
  FUN_10003c408();
  Foundation::Locale::get_autoupdatingCurrent(LVar7);
  FUN_1004ca46c(DVar13.unknown,&local_88,auStack_b0,auStack_d8);
  pvVar8 = (void *)0x0;
  FUN_1004cc158();
  pcVar17 = *(code **)(*(long *)((long)pvVar8 + -8) + 0x38);
  pvVar12 = pvVar8;
  (*pcVar17)(DVar13.unknown,0,1);
  puVar2 = DVar13.unknown;
  FUN_1004ed14c(DVar13.unknown,0,0);
  FUN_10024dacc(DVar13.unknown,&DAT_10077a888);
  pNVar9 = Foundation::Date::_bridgeToObjectiveC(DVar13);
  _objc_msgSend((ID)puVar2,"stringFromDate:",pNVar9);
  SVar18 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  lVar16 = 0;
  FUN_1004c74cc();
  self = *(ID *)(unaff_x20 + *(int *)(lVar16 + 0x18));
  if (self == 0) {
    FUN_100009368(unaff_x20 + *(int *)(lVar16 + 0x14),IVar14,FUN_1004cc158);
    (*pcVar17)(IVar14,0,1);
    self = IVar14;
    FUN_1004ed14c(IVar14,0,0);
    FUN_10024dacc(IVar14,&DAT_10077a888);
    pvVar12 = pvVar8;
  }
  pNVar10 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _objc_msgSend(self,"setDateFormat:",pNVar10);
  pNVar9 = Foundation::Date::_bridgeToObjectiveC((Date)0x0);
  _objc_msgSend(self,"stringFromDate:");
  SVar19 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  local_88 = 0;
  local_80 = 0xe000000000000000;
  Swift::_StringGuts::grow(0x28,(_StringGuts)SVar19.bridgeObject);
  _swift_bridgeObjectRelease(local_80);
  local_88 = 0x7461645f7362617b;
  local_80 = 0xeb00000000273d65;
  SVar21.bridgeObject = pvVar12;
  SVar21.str = (char *)pNVar9;
  Swift::String::append(SVar18,SVar21);
  _swift_bridgeObjectRelease(SVar18.bridgeObject);
  SVar18.bridgeObject = (void *)0xed0000273d657461;
  SVar18.str = (char *)0x645f706572202c27;
  SVar22.bridgeObject = pvVar12;
  SVar22.str = (char *)pNVar9;
  Swift::String::append(SVar18,SVar22);
  SVar23.bridgeObject = pvVar12;
  SVar23.str = (char *)pNVar9;
  Swift::String::append(SVar19,SVar23);
  _swift_bridgeObjectRelease(SVar19.bridgeObject);
  pcVar11 = (char *)0x6f69676572202c27;
  pvVar8 = (void *)0xea00000000003d6e;
  SVar19.bridgeObject = (void *)0xea00000000003d6e;
  SVar19.str = (char *)0x6f69676572202c27;
  SVar24.bridgeObject = pvVar12;
  SVar24.str = (char *)pNVar9;
  Swift::String::append(SVar19,SVar24);
  FUN_1004ca6c8((long)*(int *)(lVar16 + 0x14));
  SVar20.bridgeObject = pvVar8;
  SVar20.str = pcVar11;
  SVar25.bridgeObject = pvVar12;
  SVar25.str = (char *)pNVar9;
  Swift::String::append(SVar20,SVar25);
  _swift_bridgeObjectRelease(pvVar8);
  auVar1._8_8_ = local_80;
  auVar1._0_8_ = local_88;
  return auVar1;
}

