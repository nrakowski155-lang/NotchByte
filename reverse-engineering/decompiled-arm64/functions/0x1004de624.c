// rea decompile_all
// name: FUN_1004de624
// address: 0x1004de624
// body: available
// range: 0x1004de624-0x1004de8b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_1004de624(ID param_1,undefined8 param_2,undefined *param_3,long param_4)

{
  ID self;
  Identifier IVar1;
  undefined7 extraout_var;
  TimeZone TVar2;
  long lVar3;
  Locale LVar4;
  Locale LVar5;
  NSLocale *pNVar6;
  Calendar CVar7;
  NSTimeZone *pNVar8;
  Calendar CVar9;
  NSCalendar *pNVar10;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long lVar11;
  long lVar12;
  long lVar13;
  TimeZone TVar14;
  String identifier;
  ID local_a0;
  long local_98;
  undefined8 uStack_90;
  undefined *local_88;
  long local_80;
  long lStack_78;
  long local_70;
  undefined *puStack_68;
  
  local_a0 = param_1;
  local_98 = param_4;
  uStack_90 = param_2;
  local_88 = param_3;
  IVar1 = Foundation::Calendar::Identifier::typeMetadataAccessor();
  lStack_78 = CONCAT71(extraout_var,IVar1.value);
  local_80 = *(long *)(lStack_78 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_80 + 0x40));
  CVar9.unknown = (undefined *)((long)&local_a0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  puStack_68 = (undefined *)Foundation::Calendar::typeMetadataAccessor();
  local_70 = *(long *)(puStack_68 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_70 + 0x40));
  lVar12 = (long)CVar9.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  TVar2 = Foundation::TimeZone::typeMetadataAccessor();
  lVar11 = *(long *)(TVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  lVar13 = lVar12 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  lVar3 = 0;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  TVar14.unknown = (undefined *)(lVar13 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0));
  LVar4 = Foundation::Locale::typeMetadataAccessor();
  lVar3 = *(long *)(LVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar3 + 0x40));
  identifier.bridgeObject = (void *)0xeb00000000584953;
  identifier.str = (char *)0x4f505f53555f6e65;
  LVar5 = Foundation::Locale::init(identifier);
  pNVar6 = Foundation::Locale::_bridgeToObjectiveC(LVar5);
  (**(code **)(lVar3 + 8))
            ((long)TVar14.unknown - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0),LVar4.unknown);
  self = local_a0;
  _objc_msgSend(local_a0,"setLocale:",pNVar6);
  CVar7.unknown = local_88;
  (**(code **)(local_98 + 0xe0))(TVar14.unknown);
  Foundation::Calendar::get_timeZone(CVar7);
  FUN_1004c73e0();
  pNVar8 = Foundation::TimeZone::_bridgeToObjectiveC(TVar14);
  (**(code **)(lVar11 + 8))(lVar13,TVar2.unknown);
  _objc_msgSend(self,"setTimeZone:",pNVar8);
  lVar11 = lStack_78;
  lVar3 = local_80;
  (**(code **)(local_80 + 0x68))
            (CVar9.unknown,
             *(undefined4 *)
              PTR___enum_case_for_Foundation_Calendar_Identifier_gregorian_Foundation_Calendar_Identifier_Type___>_Foundation_Calendar_Identifier_1006fd9f8
             ,lStack_78);
  Foundation::Calendar::_init();
  (**(code **)(lVar3 + 8))(CVar9.unknown,lVar11);
  pNVar10 = Foundation::Calendar::_bridgeToObjectiveC(CVar9);
  (**(code **)(local_70 + 8))(lVar12,puStack_68);
  _objc_msgSend(self,"setCalendar:",pNVar10);
  return 0;
}

