// rea decompile_all
// name: FUN_1004d825c
// address: 0x1004d825c
// body: available
// range: 0x1004d825c-0x1004d856f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_1004d825c(ID param_1,long param_2)

{
  long lVar1;
  ID self;
  undefined1 *puVar2;
  code *pcVar3;
  undefined *puVar4;
  TimeZone TVar5;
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
  long lVar13;
  long lVar14;
  undefined *puVar15;
  Locale LVar16;
  undefined *puVar17;
  long lVar18;
  undefined1 auStack_a0 [8];
  long local_98;
  long local_90;
  long local_88;
  ID local_80;
  undefined *local_78;
  undefined *local_70;
  undefined1 *local_68;
  
  puVar4 = &DAT_10077a8b8;
  local_80 = param_1;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  local_68 = auStack_a0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_70 = (undefined *)Foundation::Locale::typeMetadataAccessor();
  local_90 = *(long *)(local_70 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_90 + 0x40));
  lVar12 = (long)(auStack_a0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) -
           (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_98 = lVar12;
  local_78 = (undefined *)Foundation::Calendar::typeMetadataAccessor();
  local_88 = *(long *)(local_78 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_88 + 0x40));
  puVar17 = (undefined *)(lVar12 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  TVar5 = Foundation::TimeZone::typeMetadataAccessor();
  lVar14 = *(long *)(TVar5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar14 + 0x40));
  lVar18 = (long)puVar17 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  lVar12 = 0;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar12 + -8) + 0x40));
  LVar16.unknown = (undefined *)(lVar18 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar15 = LVar16.unknown + -extraout_x12;
  lVar12 = 0;
  FUN_1004c74cc();
  lVar13 = (long)*(int *)(lVar12 + 0x14);
  CVar6.unknown = (undefined *)(param_2 + lVar13);
  FUN_100009368(CVar6.unknown,puVar15,FUN_1004cc158);
  Foundation::Calendar::get_timeZone(CVar6);
  TVar7.unknown = puVar15;
  FUN_100014e90(puVar15,FUN_1004cc158);
  pNVar8 = Foundation::TimeZone::_bridgeToObjectiveC(TVar7);
  lVar1 = local_90;
  (**(code **)(lVar14 + 8))(lVar18,TVar5.unknown);
  self = local_80;
  _objc_msgSend(local_80,"setTimeZone:",pNVar8);
  FUN_100009368(param_2 + lVar13,puVar15,FUN_1004cc158);
  puVar4 = local_78;
  lVar12 = local_88;
  CVar6.unknown = puVar17;
  (**(code **)(local_88 + 0x20))(puVar17,puVar15,local_78);
  pNVar9 = Foundation::Calendar::_bridgeToObjectiveC(CVar6);
  (**(code **)(lVar12 + 8))(puVar17,puVar4);
  _objc_msgSend(self,"setCalendar:",pNVar9);
  puVar2 = local_68;
  puVar4 = local_70;
  CVar6.unknown = (undefined *)(param_2 + lVar13);
  FUN_100009368(CVar6.unknown,LVar16.unknown,FUN_1004cc158);
  Foundation::Calendar::_get_locale(CVar6);
  puVar10 = puVar2;
  (**(code **)(lVar1 + 0x30))(puVar2,1,puVar4);
  lVar12 = local_98;
  if ((int)puVar10 != 1) {
    (**(code **)(lVar1 + 0x20))(local_98,puVar2,puVar4);
    FUN_100014e90(LVar16.unknown,FUN_1004cc158);
    pNVar11 = Foundation::Locale::_bridgeToObjectiveC(LVar16);
    (**(code **)(lVar1 + 8))(lVar12,puVar4);
    _objc_msgSend(self,"setLocale:",pNVar11);
    return 0;
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1,0x1004d8570);
  (*pcVar3)();
}

