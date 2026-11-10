// rea decompile_all
// name: FUN_1004e4a50
// address: 0x1004e4a50
// body: available
// range: 0x1004e4a50-0x1004e4c43 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004e4a50(long *param_1)

{
  long *plVar1;
  code *pcVar2;
  DateComponents DVar3;
  DateComponents DVar4;
  ulong uVar5;
  long extraout_x8;
  long unaff_x20;
  undefined *puVar6;
  long lVar7;
  long lVar8;
  undefined auStack_80 [8];
  undefined1 auStack_78 [24];
  
  DVar3 = Foundation::DateComponents::typeMetadataAccessor();
  lVar7 = *(long *)(DVar3.unknown + -8);
  DVar4 = DVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  puVar6 = auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  if (*(long *)(unaff_x20 + _TtC9SwiftDate9ISOParser::hyphens) == 0) {
    lVar8 = *param_1;
    plVar1 = (long *)(unaff_x20 + _TtC9SwiftDate9ISOParser::date);
    _swift_beginAccess(plVar1,auStack_78,1,0);
    plVar1[2] = lVar8 % 100;
    *param_1 = lVar8 / 100;
    plVar1[1] = (lVar8 / 100) % 100;
    uVar5 = unaff_x20 + _TtC9SwiftDate9ISOParser::now_cmps;
    DVar4.unknown = puVar6;
    (**(code **)(lVar7 + 0x10))(puVar6,uVar5,DVar3.unknown);
    Foundation::DateComponents::_get_year(DVar4);
    (**(code **)(lVar7 + 8))(puVar6,DVar3.unknown);
    if ((uVar5 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004e4c44);
      (*pcVar2)();
    }
    lVar7 = (long)DVar4.unknown - (long)DVar4.unknown % 100;
    if (SBORROW8((long)DVar4.unknown,(long)DVar4.unknown % 100)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004e4c3c);
      (*pcVar2)();
    }
    if (SCARRY8(lVar7,lVar8 / 10000)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004e4c40);
      (*pcVar2)();
    }
    *plVar1 = lVar7 + lVar8 / 10000;
  }
  else {
    FUN_1004e46dc();
    _swift_allocError(&DAT_10073f5a0,DVar4.unknown,0,0);
    *DVar4.unknown = 3;
    _swift_willThrow();
  }
  return;
}

