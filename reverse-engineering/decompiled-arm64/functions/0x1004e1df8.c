// rea decompile_all
// name: FUN_1004e1df8
// address: 0x1004e1df8
// body: available
// range: 0x1004e1df8-0x1004e1fd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004e1df8(undefined8 param_1,long *param_2)

{
  long lVar1;
  code *pcVar2;
  DateComponents DVar3;
  ulong uVar4;
  undefined1 *puVar5;
  DateComponents DVar6;
  long extraout_x8;
  long unaff_x20;
  undefined *puVar7;
  long lVar8;
  undefined auStack_70 [8];
  undefined1 auStack_68 [24];
  
  DVar3 = Foundation::DateComponents::typeMetadataAccessor();
  lVar8 = *(long *)(DVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  puVar7 = auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  if (*(char *)(unaff_x20 + _TtC9SwiftDate9ISOParser::options + 4) == '\x01') {
    puVar5 = DVar3.unknown;
    if (*(long *)(unaff_x20 + _TtC9SwiftDate9ISOParser::hyphens) == 1) {
      uVar4 = 0;
      FUN_1004e2448();
      if ((uVar4 & 0x1ffffffff) == 0x2d) {
        FUN_1004e25e4(1);
      }
      FUN_1004e25e4(1);
      puVar5 = (undefined1 *)0x0;
      FUN_1004e2448();
      if (((ulong)puVar5 & 0x1ffffffff) == 0x57) {
        uVar4 = unaff_x20 + _TtC9SwiftDate9ISOParser::now_cmps;
        DVar6.unknown = puVar7;
        (**(code **)(lVar8 + 0x10))(puVar7,uVar4,DVar3.unknown);
        Foundation::DateComponents::_get_year(DVar6);
        (**(code **)(lVar8 + 8))(puVar7,DVar3.unknown);
        lVar8 = _TtC9SwiftDate9ISOParser::date;
        if ((uVar4 & 1) != 0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x1004e1fd8);
          (*pcVar2)();
        }
        _swift_beginAccess(unaff_x20 + _TtC9SwiftDate9ISOParser::date,auStack_68,1,0);
        lVar1 = (long)DVar6.unknown - (long)DVar6.unknown % 10;
        if (!SBORROW8((long)DVar6.unknown,(long)DVar6.unknown % 10)) {
          if (!SCARRY8(lVar1,*param_2)) {
            *(long *)(unaff_x20 + lVar8) = lVar1 + *param_2;
            return;
          }
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x1004e1fd4);
          (*pcVar2)();
        }
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1004e1fd0);
        (*pcVar2)();
      }
    }
    FUN_1004e46dc();
    _swift_allocError(&DAT_10073f5a0,puVar5,0,0);
    *puVar5 = 3;
    _swift_willThrow();
  }
  else {
    FUN_1004e1948(param_1,param_2);
  }
  return;
}

