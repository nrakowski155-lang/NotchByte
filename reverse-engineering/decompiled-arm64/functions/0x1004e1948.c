// rea decompile_all
// name: FUN_1004e1948
// address: 0x1004e1948
// body: available
// range: 0x1004e1948-0x1004e1b4b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004e1948(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  DateComponents DVar3;
  DateComponents DVar4;
  ulong uVar5;
  long extraout_x8;
  long lVar6;
  long extraout_x12;
  long unaff_x20;
  undefined1 *puVar7;
  undefined1 *puVar8;
  long lVar9;
  code *pcVar10;
  code *local_80;
  undefined1 auStack_78 [24];
  
  DVar3 = Foundation::DateComponents::typeMetadataAccessor();
  lVar9 = *(long *)(DVar3.unknown + -8);
  DVar4 = DVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  puVar7 = auStack_78 + (-8 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar2 = _TtC9SwiftDate9ISOParser::now_cmps;
  puVar8 = puVar7 + -extraout_x12;
  lVar6 = *(long *)(unaff_x20 + _TtC9SwiftDate9ISOParser::hyphens);
  if (lVar6 < 2) {
    if (lVar6 == 0) {
      FUN_1004e52e4(param_2);
      return;
    }
    if (lVar6 == 1) {
      FUN_1004e1b4c(param_1,param_2);
      return;
    }
  }
  else {
    if (lVar6 == 2) {
      FUN_1004e5824(param_2);
      return;
    }
    if (lVar6 == 3) {
      local_80 = *(code **)(lVar9 + 0x10);
      uVar5 = unaff_x20 + _TtC9SwiftDate9ISOParser::now_cmps;
      DVar4.unknown = puVar8;
      (*local_80)(puVar8,uVar5,DVar3.unknown);
      Foundation::DateComponents::_get_year(DVar4);
      pcVar10 = *(code **)(lVar9 + 8);
      (*pcVar10)(puVar8,DVar3.unknown);
      if ((uVar5 & 1) != 0) {
                    /* WARNING: Does not return */
        pcVar10 = (code *)SoftwareBreakpoint(1,0x1004e1b48);
        (*pcVar10)();
      }
      puVar1 = (undefined8 *)(unaff_x20 + _TtC9SwiftDate9ISOParser::date);
      _swift_beginAccess(puVar1,auStack_78,1,0);
      *puVar1 = DVar4.unknown;
      uVar5 = unaff_x20 + lVar2;
      DVar4.unknown = puVar7;
      (*local_80)(puVar7,uVar5,DVar3.unknown);
      Foundation::DateComponents::_get_month(DVar4);
      (*pcVar10)(puVar7,DVar3.unknown);
      if ((uVar5 & 1) == 0) {
        puVar1[1] = DVar4.unknown;
        puVar1[2] = *param_2;
        return;
      }
                    /* WARNING: Does not return */
      pcVar10 = (code *)SoftwareBreakpoint(1,0x1004e1b4c);
      (*pcVar10)();
    }
  }
  FUN_1004e46dc();
  _swift_allocError(&DAT_10073f5a0,DVar4.unknown,0,0);
  *DVar4.unknown = 3;
  _swift_willThrow();
  return;
}

