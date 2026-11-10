// rea decompile_all
// name: thunk_FUN_1004cddcc
// address: 0x1004cddc8
// body: available
// range: 0x1004cddc8-0x1004cddcb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

String thunk_FUN_1004cddcc(void)

{
  code *pcVar1;
  undefined *puVar2;
  Calendar CVar3;
  DateComponents DVar4;
  Set<Component> SVar5;
  Calendar CVar6;
  ID self;
  NSNumber *pNVar7;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x12;
  long lVar8;
  Date unaff_x20;
  long lVar9;
  ID IVar10;
  long lVar11;
  DateComponents DVar12;
  long lVar13;
  String SVar14;
  long lStack_90;
  undefined *puStack_88;
  undefined *puStack_80;
  
  puVar2 = &DAT_10077a8b8;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar9 = (long)&lStack_90 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puStack_88 = (undefined *)Foundation::Locale::typeMetadataAccessor();
  lStack_90 = *(long *)(puStack_88 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lStack_90 + 0x40));
  IVar10 = lVar9 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  CVar3.unknown = (undefined *)0x0;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(CVar3.unknown + -8) + 0x40));
  lVar11 = IVar10 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  DVar12.unknown = (undefined *)(lVar11 - extraout_x12);
  DVar4 = Foundation::DateComponents::typeMetadataAccessor();
  lVar8 = *(long *)(DVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  lVar13 = (long)DVar12.unknown - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  if (DAT_10077a4f8 != -1) {
    _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
  }
  FUN_100009074(CVar3.unknown,&DAT_1007844a8);
  _swift_beginAccess();
  pcVar1 = FUN_1004cc158;
  SVar5.unknown = CVar3.unknown;
  FUN_100009368(CVar3.unknown,DVar12.unknown);
  FUN_1004e83d0();
  Foundation::Calendar::dateComponents(SVar5,unaff_x20,(Calendar)pcVar1);
  _swift_bridgeObjectRelease(SVar5.unknown);
  CVar6 = Foundation::Calendar::typeMetadataAccessor();
  (**(code **)(*(long *)(CVar6.unknown + -8) + 8))();
  Foundation::DateComponents::_get_day(DVar12);
  (**(code **)(lVar8 + 8))(lVar13,DVar4.unknown);
  if (((ulong)CVar6.unknown & 1) == 0) {
    FUN_100009368(CVar3.unknown,lVar11,FUN_1004cc158);
    Foundation::Calendar::_get_locale(CVar3);
    puVar2 = puStack_88;
    lVar8 = lStack_90;
    lVar13 = lVar9;
    (**(code **)(lStack_90 + 0x30))(lVar9,1,puStack_88);
    if ((int)lVar13 != 1) {
      (**(code **)(lVar8 + 0x20))(IVar10,lVar9,puVar2);
      FUN_100014e90(lVar11,FUN_1004cc158);
      self = IVar10;
      FUN_1004d8ba4();
      (**(code **)(lVar8 + 8))(IVar10,puVar2);
      pNVar7 = (extension_Foundation)::__int64::_bridgeToObjectiveC();
      IVar10 = _objc_msgSend(self,"stringFromNumber:",pNVar7);
      if (IVar10 == 0) {
        puStack_80 = DVar12.unknown;
        SVar14 = Swift::CustomStringConvertible::get_description();
      }
      else {
        SVar14 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
      }
      return SVar14;
    }
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1004ce0d0);
    (*pcVar1)();
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1004ce0cc);
  (*pcVar1)();
}

