// rea decompile_all
// name: FUN_1004d43c4
// address: 0x1004d43c4
// body: available
// range: 0x1004d43c4-0x1004d4597 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004d4478 to 0x1004d8ee0 FUN_1004d8ee0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

String FUN_1004d43c4(void *param_1,undefined8 param_2,char param_3)

{
  Date DVar1;
  Date DVar2;
  ID self;
  NSDate *pNVar3;
  ulong uVar4;
  long extraout_x12;
  char *unaff_x20;
  undefined1 *puVar5;
  long lVar6;
  long lVar7;
  code *pcVar8;
  ulong uVar9;
  long lVar10;
  String SVar11;
  
  DVar1 = Foundation::Date::typeMetadataAccessor();
  lVar10 = *(long *)(DVar1.unknown + -8);
  lVar6 = *(long *)(lVar10 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar5 = &stack0xffffffffffffffa0 + -(lVar6 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar7 = (long)puVar5 - extraout_x12;
  if (param_3 != -1) {
    FUN_1004d8ee0();
    SVar11.bridgeObject = param_1;
    SVar11.str = unaff_x20;
    return SVar11;
  }
  pcVar8 = *(code **)(lVar10 + 0x10);
  (*pcVar8)(lVar7);
  (*pcVar8)(puVar5,lVar7,DVar1.unknown);
  uVar4 = (ulong)*(byte *)(lVar10 + 0x50);
  uVar9 = uVar4 + 0x10 & (uVar4 ^ 0xffffffffffffffff);
  DVar2.unknown = &DAT_10073f138;
  _swift_allocObject(&DAT_10073f138,uVar9 + lVar6,uVar4 | 7);
  (**(code **)(lVar10 + 0x20))(DVar2.unknown + uVar9,puVar5,DVar1.unknown);
  self = 0xd00000000000001a;
  FUN_1004d3974(0xd00000000000001a,0x80000001005c3d70,thunk_FUN_1004db2e8,DVar2.unknown);
  _swift_release();
  pNVar3 = Foundation::Date::_bridgeToObjectiveC(DVar2);
  _objc_msgSend(self,"stringFromDate:",pNVar3);
  SVar11 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  (**(code **)(lVar10 + 8))(lVar7,DVar1.unknown);
  return SVar11;
}

