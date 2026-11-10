// rea decompile_all
// name: FUN_1004e3910
// address: 0x1004e3910
// body: available
// range: 0x1004e3910-0x1004e39f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004e39f0 to 0x10059d618 _swift_deallocClassInstance (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004e3910(void)

{
  long lVar1;
  Calendar CVar2;
  DateComponents DVar3;
  long unaff_x20;
  
  lVar1 = _TtC9SwiftDate9ISOParser::srcCalendar;
  CVar2 = Foundation::Calendar::typeMetadataAccessor();
  (**(code **)(*(long *)(CVar2.unknown + -8) + 8))(unaff_x20 + lVar1,CVar2.unknown);
  FUN_100014e90(unaff_x20 + _TtC9SwiftDate9ISOParser::date,FUN_1004e3b08);
  _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x20 + _TtC9SwiftDate9ISOParser::string + 8));
  lVar1 = _TtC9SwiftDate9ISOParser::now_cmps;
  DVar3 = Foundation::DateComponents::typeMetadataAccessor();
  (**(code **)(*(long *)(DVar3.unknown + -8) + 8))(unaff_x20 + lVar1,DVar3.unknown);
  FUN_10024dacc(unaff_x20 + _TtC9SwiftDate9ISOParser::date_components,&DAT_10077ace8);
  FUN_10024dacc(unaff_x20 + _TtC9SwiftDate9ISOParser::parsedDate,&DAT_10077a7f8);
  FUN_10024dacc(unaff_x20 + _TtC9SwiftDate9ISOParser::parsedTimeZone,&DAT_10077a878);
  _swift_deallocClassInstance();
  return;
}

