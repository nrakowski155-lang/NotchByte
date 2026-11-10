// rea decompile_all
// name: thunk_FUN_1004d6184
// address: 0x1004d6180
// body: available
// range: 0x1004d6180-0x1004d6183 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

String thunk_FUN_1004d6184(ulong param_1)

{
  char *pcVar1;
  Date DVar2;
  ID self;
  Date DVar3;
  NSDate *pNVar4;
  ulong uVar5;
  long extraout_x12;
  long lVar6;
  undefined1 *puVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  code *pcVar11;
  String SVar12;
  
  DVar2 = Foundation::Date::typeMetadataAccessor();
  lVar10 = *(long *)(DVar2.unknown + -8);
  lVar8 = *(long *)(lVar10 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar7 = &stack0xffffffffffffffa0 + -(lVar8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar6 = (long)puVar7 - extraout_x12;
  pcVar11 = *(code **)(lVar10 + 0x10);
  (*pcVar11)(lVar6);
  (*pcVar11)(puVar7,lVar6,DVar2.unknown);
  uVar5 = (ulong)*(byte *)(lVar10 + 0x50);
  uVar9 = uVar5 + 0x10 & (uVar5 ^ 0xffffffffffffffff);
  if ((param_1 & 1) == 0) {
    pcVar1 = "EEE, d MMM yyyy HH:mm:ss ZZZ";
    DVar3.unknown = &DAT_10073ef30;
    _swift_allocObject(&DAT_10073ef30,uVar9 + lVar8,uVar5 | 7);
    (**(code **)(lVar10 + 0x20))(DVar3.unknown + uVar9,puVar7,DVar2.unknown);
    pcVar11 = thunk_FUN_1004db2e8;
    self = 0xd00000000000001c;
  }
  else {
    pcVar1 = "d MMM yyyy HH:mm:ss ZZZ";
    DVar3.unknown = &DAT_10073ef58;
    _swift_allocObject(&DAT_10073ef58,uVar9 + lVar8,uVar5 | 7);
    (**(code **)(lVar10 + 0x20))(DVar3.unknown + uVar9,puVar7,DVar2.unknown);
    pcVar11 = thunk_FUN_1004db2e8;
    self = 0xd000000000000017;
  }
  FUN_1004d3974(self,(ulong)(pcVar1 + -0x20) | 0x8000000000000000,pcVar11,DVar3.unknown);
  _swift_release();
  pNVar4 = Foundation::Date::_bridgeToObjectiveC(DVar3);
  _objc_msgSend(self,"stringFromDate:",pNVar4);
  SVar12 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  (**(code **)(lVar10 + 8))(lVar6,DVar2.unknown);
  return SVar12;
}

