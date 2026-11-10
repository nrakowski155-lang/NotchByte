// rea decompile_all
// name: FUN_1004e5144
// address: 0x1004e5144
// body: available
// range: 0x1004e5144-0x1004e52e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004e5144(long *param_1)

{
  long *plVar1;
  long lVar2;
  code *pcVar3;
  DateComponents DVar4;
  DateComponents DVar5;
  ulong uVar6;
  long extraout_x8;
  long lVar7;
  long unaff_x20;
  undefined *puVar8;
  long lVar9;
  undefined auStack_70 [8];
  undefined1 auStack_68 [24];
  
  DVar4 = Foundation::DateComponents::typeMetadataAccessor();
  lVar9 = *(long *)(DVar4.unknown + -8);
  DVar5 = DVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  puVar8 = auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  if (*(long *)(unaff_x20 + _TtC9SwiftDate9ISOParser::hyphens) == 0) {
    uVar6 = unaff_x20 + _TtC9SwiftDate9ISOParser::now_cmps;
    DVar5.unknown = puVar8;
    (**(code **)(lVar9 + 0x10))(puVar8,uVar6,DVar4.unknown);
    Foundation::DateComponents::_get_year(DVar5);
    (**(code **)(lVar9 + 8))(puVar8,DVar4.unknown);
    if ((uVar6 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1004e52e4);
      (*pcVar3)();
    }
    plVar1 = (long *)(unaff_x20 + _TtC9SwiftDate9ISOParser::date);
    _swift_beginAccess(plVar1,auStack_68,1,0);
    lVar9 = (long)DVar5.unknown - (long)DVar5.unknown % 100;
    if (SBORROW8((long)DVar5.unknown,(long)DVar5.unknown % 100)) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1004e52dc);
      (*pcVar3)();
    }
    lVar7 = *param_1;
    lVar2 = lVar7 / 1000;
    if (SCARRY8(lVar9,lVar2)) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1004e52e0);
      (*pcVar3)();
    }
    *plVar1 = lVar9 + lVar2;
    plVar1[2] = lVar7 % 1000;
    *(undefined1 *)(plVar1 + 0xb) = 2;
  }
  else {
    FUN_1004e46dc();
    _swift_allocError(&DAT_10073f5a0,DVar5.unknown,0,0);
    *DVar5.unknown = 3;
    _swift_willThrow();
  }
  return;
}

