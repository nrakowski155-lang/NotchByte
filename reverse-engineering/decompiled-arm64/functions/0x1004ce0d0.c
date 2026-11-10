// rea decompile_all
// name: FUN_1004ce0d0
// address: 0x1004ce0d0
// body: available
// range: 0x1004ce0d0-0x1004ce39f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

String FUN_1004ce0d0(void)

{
  int iVar1;
  code *pcVar2;
  undefined *puVar3;
  long lVar4;
  DateComponents DVar5;
  Set<Component> SVar6;
  Calendar CVar7;
  ID self;
  NSNumber *pNVar8;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x12;
  Date unaff_x20;
  ID IVar9;
  long lVar10;
  long lVar11;
  DateComponents DVar12;
  long lVar13;
  String SVar14;
  long local_80;
  long local_78;
  undefined *puStack_70;
  undefined *local_68;
  
  puVar3 = &DAT_10077a8b8;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar4 = (long)&local_80 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_80 = lVar4;
  puStack_70 = (undefined *)Foundation::Locale::typeMetadataAccessor();
  local_78 = *(long *)(puStack_70 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_78 + 0x40));
  IVar9 = lVar4 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  lVar4 = 0;
  FUN_1004cc158();
  pcVar2 = FUN_1004cc158;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar4 + -8) + 0x40));
  lVar11 = IVar9 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  DVar12.unknown = (undefined *)(lVar11 - extraout_x12);
  DVar5 = Foundation::DateComponents::typeMetadataAccessor();
  lVar10 = *(long *)(DVar5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  lVar13 = (long)DVar12.unknown - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  lVar4 = 0;
  FUN_1004c74cc();
  iVar1 = *(int *)(lVar4 + 0x14);
  SVar6.unknown = unaff_x20.unknown + iVar1;
  FUN_100009368(SVar6.unknown,DVar12.unknown);
  FUN_1004e83d0();
  Foundation::Calendar::dateComponents(SVar6,unaff_x20,(Calendar)pcVar2);
  _swift_bridgeObjectRelease(SVar6.unknown);
  CVar7 = Foundation::Calendar::typeMetadataAccessor();
  (**(code **)(*(long *)(CVar7.unknown + -8) + 8))();
  Foundation::DateComponents::_get_day(DVar12);
  (**(code **)(lVar10 + 8))(lVar13,DVar5.unknown);
  if (((ulong)CVar7.unknown & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1004ce39c);
    (*pcVar2)();
  }
  CVar7.unknown = unaff_x20.unknown + iVar1;
  FUN_100009368(CVar7.unknown,lVar11,FUN_1004cc158);
  lVar4 = local_80;
  Foundation::Calendar::_get_locale(CVar7);
  puVar3 = puStack_70;
  lVar10 = local_78;
  lVar13 = lVar4;
  (**(code **)(local_78 + 0x30))(lVar4,1,puStack_70);
  if ((int)lVar13 != 1) {
    (**(code **)(lVar10 + 0x20))(IVar9,lVar4,puVar3);
    FUN_100014e90(lVar11,FUN_1004cc158);
    self = IVar9;
    FUN_1004d8ba4();
    (**(code **)(lVar10 + 8))(IVar9,puVar3);
    pNVar8 = (extension_Foundation)::__int64::_bridgeToObjectiveC();
    IVar9 = _objc_msgSend(self,"stringFromNumber:",pNVar8);
    if (IVar9 == 0) {
      local_68 = DVar12.unknown;
      SVar14 = Swift::CustomStringConvertible::get_description();
    }
    else {
      SVar14 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
    }
    return SVar14;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x1004ce3a0);
  (*pcVar2)();
}

