// rea decompile_all
// name: FUN_1004d88ac
// address: 0x1004d88ac
// body: available
// range: 0x1004d88ac-0x1004d8ba3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_1004d88ac(ID param_1,undefined8 param_2,Calendar param_3,long param_4)

{
  ID self;
  code *pcVar1;
  undefined *puVar2;
  TimeZone TVar3;
  long lVar4;
  Calendar CVar5;
  NSTimeZone *pNVar6;
  NSCalendar *pNVar7;
  NSLocale *pNVar8;
  long extraout_x8;
  long extraout_x8_00;
  long lVar9;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x12;
  long lVar10;
  long lVar11;
  Locale LVar12;
  TimeZone TVar13;
  long local_a0;
  code *local_98;
  long local_90;
  undefined *puStack_88;
  ID local_80;
  long local_78;
  long local_70;
  undefined *local_68;
  
  puVar2 = &DAT_10077a8b8;
  local_80 = param_1;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar9 = (long)&local_a0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_78 = lVar9;
  local_68 = (undefined *)Foundation::Locale::typeMetadataAccessor();
  local_70 = *(long *)(local_68 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_70 + 0x40));
  lVar9 = lVar9 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_a0 = lVar9;
  puStack_88 = (undefined *)Foundation::Calendar::typeMetadataAccessor();
  local_90 = *(long *)(puStack_88 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_90 + 0x40));
  lVar9 = lVar9 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  TVar3 = Foundation::TimeZone::typeMetadataAccessor();
  lVar10 = *(long *)(TVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  lVar11 = lVar9 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  lVar4 = 0;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar4 + -8) + 0x40));
  LVar12.unknown = (undefined *)(lVar11 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  TVar13.unknown = LVar12.unknown + -extraout_x12;
  local_98 = *(code **)(param_4 + 0xe0);
  CVar5.unknown = param_3.unknown;
  (*local_98)(TVar13.unknown,param_3.unknown,param_4);
  Foundation::Calendar::get_timeZone(CVar5);
  FUN_100014e90(TVar13.unknown,FUN_1004cc158);
  pNVar6 = Foundation::TimeZone::_bridgeToObjectiveC(TVar13);
  self = local_80;
  (**(code **)(lVar10 + 8))(lVar11,TVar3.unknown);
  _objc_msgSend(self,"setTimeZone:",pNVar6);
  CVar5.unknown = param_3.unknown;
  (**(code **)(param_4 + 0xe8))(lVar9,param_3.unknown,param_4);
  pNVar7 = Foundation::Calendar::_bridgeToObjectiveC(CVar5);
  lVar10 = local_78;
  (**(code **)(local_90 + 8))(lVar9,puStack_88);
  _objc_msgSend(self,"setCalendar:",pNVar7);
  lVar9 = local_70;
  (*local_98)(LVar12.unknown,param_3.unknown,param_4);
  puVar2 = local_68;
  Foundation::Calendar::_get_locale(param_3);
  lVar11 = lVar10;
  (**(code **)(lVar9 + 0x30))(lVar10,1,puVar2);
  lVar4 = local_a0;
  if ((int)lVar11 != 1) {
    (**(code **)(lVar9 + 0x20))(local_a0,lVar10,puVar2);
    FUN_100014e90(LVar12.unknown,FUN_1004cc158);
    pNVar8 = Foundation::Locale::_bridgeToObjectiveC(LVar12);
    (**(code **)(lVar9 + 8))(lVar4,puVar2);
    _objc_msgSend(self,"setLocale:",pNVar8);
    return 0;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1004d8ba4);
  (*pcVar1)();
}

