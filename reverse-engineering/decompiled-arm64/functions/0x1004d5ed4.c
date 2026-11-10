// rea decompile_all
// name: thunk_FUN_1004d5ed8
// address: 0x1004d5ed4
// body: available
// range: 0x1004d5ed4-0x1004d5ed7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

String thunk_FUN_1004d5ed8(void)

{
  Date DVar1;
  Date DVar2;
  ID self;
  NSDate *pNVar3;
  ulong uVar4;
  long extraout_x12;
  long lVar5;
  long lVar6;
  undefined1 *puVar7;
  long lVar8;
  code *pcVar9;
  ulong uVar10;
  String SVar11;
  
  DVar1 = Foundation::Date::typeMetadataAccessor();
  lVar8 = *(long *)(DVar1.unknown + -8);
  lVar6 = *(long *)(lVar8 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar7 = &stack0xffffffffffffffb0 + -(lVar6 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar5 = (long)puVar7 - extraout_x12;
  pcVar9 = *(code **)(lVar8 + 0x10);
  (*pcVar9)(lVar5);
  (*pcVar9)(puVar7,lVar5,DVar1.unknown);
  uVar4 = (ulong)*(byte *)(lVar8 + 0x50);
  uVar10 = uVar4 + 0x10 & (uVar4 ^ 0xffffffffffffffff);
  DVar2.unknown = &DAT_10073f0c0;
  _swift_allocObject(&DAT_10073f0c0,uVar10 + lVar6,uVar4 | 7);
  (**(code **)(lVar8 + 0x20))(DVar2.unknown + uVar10,puVar7,DVar1.unknown);
  self = 0xd00000000000001a;
  FUN_1004d3974(0xd00000000000001a,0x80000001005c3d30,thunk_FUN_1004db2e8,DVar2.unknown);
  _swift_release();
  pNVar3 = Foundation::Date::_bridgeToObjectiveC(DVar2);
  _objc_msgSend(self,"stringFromDate:",pNVar3);
  SVar11 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  (**(code **)(lVar8 + 8))(lVar5,DVar1.unknown);
  return SVar11;
}

