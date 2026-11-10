// rea decompile_all
// name: FUN_1004d8570
// address: 0x1004d8570
// body: available
// range: 0x1004d8570-0x1004d88ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_1004d8570(ID param_1)

{
  undefined *puVar1;
  undefined1 *puVar2;
  ID self;
  code *pcVar3;
  TimeZone TVar4;
  Calendar CVar5;
  Calendar CVar6;
  TimeZone TVar7;
  NSTimeZone *pNVar8;
  NSCalendar *pNVar9;
  undefined1 *puVar10;
  NSLocale *pNVar11;
  long extraout_x8;
  long extraout_x8_00;
  long lVar12;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x12;
  undefined *puVar13;
  long lVar14;
  long lVar15;
  Locale LVar16;
  undefined *puVar17;
  undefined1 auStack_b0 [8];
  long local_a8;
  undefined *local_a0;
  long local_98;
  undefined *puStack_90;
  undefined1 *local_88;
  ID local_80;
  
  puVar13 = &DAT_10077a8b8;
  local_80 = param_1;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar13 + -8) + 0x40));
  local_88 = auStack_b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puStack_90 = (undefined *)Foundation::Locale::typeMetadataAccessor();
  local_98 = *(long *)(puStack_90 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_98 + 0x40));
  lVar12 = (long)(auStack_b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) -
           (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_a8 = lVar12;
  local_a0 = (undefined *)Foundation::Calendar::typeMetadataAccessor();
  lVar14 = *(long *)(local_a0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar14 + 0x40));
  puVar17 = (undefined *)(lVar12 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  TVar4 = Foundation::TimeZone::typeMetadataAccessor();
  lVar15 = *(long *)(TVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar15 + 0x40));
  lVar12 = (long)puVar17 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  CVar5.unknown = (undefined *)0x0;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(CVar5.unknown + -8) + 0x40));
  LVar16.unknown = (undefined *)(lVar12 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar13 = LVar16.unknown + -extraout_x12;
  if (DAT_10077a4f8 != -1) {
    _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
  }
  FUN_100009074();
  _swift_beginAccess();
  CVar6.unknown = CVar5.unknown;
  FUN_100009368(CVar5.unknown,puVar13,FUN_1004cc158);
  Foundation::Calendar::get_timeZone(CVar6);
  TVar7.unknown = puVar13;
  FUN_100014e90(puVar13,FUN_1004cc158);
  pNVar8 = Foundation::TimeZone::_bridgeToObjectiveC(TVar7);
  (**(code **)(lVar15 + 8))(lVar12,TVar4.unknown);
  self = local_80;
  _objc_msgSend(local_80,"setTimeZone:",pNVar8);
  FUN_100009368(CVar5.unknown,puVar13,FUN_1004cc158);
  puVar1 = local_a0;
  CVar6.unknown = puVar17;
  (**(code **)(lVar14 + 0x20))(puVar17,puVar13,local_a0);
  pNVar9 = Foundation::Calendar::_bridgeToObjectiveC(CVar6);
  (**(code **)(lVar14 + 8))(puVar17,puVar1);
  _objc_msgSend(self,"setCalendar:",pNVar9);
  FUN_100009368(CVar5.unknown,LVar16.unknown,FUN_1004cc158);
  puVar2 = local_88;
  Foundation::Calendar::_get_locale(CVar5);
  puVar13 = puStack_90;
  lVar14 = local_98;
  puVar10 = puVar2;
  (**(code **)(local_98 + 0x30))(puVar2,1,puStack_90);
  lVar12 = local_a8;
  if ((int)puVar10 != 1) {
    (**(code **)(lVar14 + 0x20))(local_a8,puVar2,puVar13);
    FUN_100014e90(LVar16.unknown,FUN_1004cc158);
    pNVar11 = Foundation::Locale::_bridgeToObjectiveC(LVar16);
    (**(code **)(lVar14 + 8))(lVar12,puVar13);
    _objc_msgSend(self,"setLocale:",pNVar11);
    return 0;
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1,0x1004d88ac);
  (*pcVar3)();
}

