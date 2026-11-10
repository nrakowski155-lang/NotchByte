// rea decompile_all
// name: FUN_1004d316c
// address: 0x1004d316c
// body: available
// range: 0x1004d316c-0x1004d32bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double FUN_1004d316c(void)

{
  TimeZone TVar1;
  Calendar CVar2;
  code *pcVar3;
  long extraout_x8;
  long extraout_x8_00;
  Date unaff_x20;
  long lVar4;
  long lVar5;
  double dVar6;
  undefined1 auStack_80 [32];
  
  TVar1 = Foundation::TimeZone::typeMetadataAccessor();
  lVar5 = *(long *)(TVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar5 + 0x40));
  CVar2.unknown = (undefined *)0x0;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(CVar2.unknown + -8) + 0x40));
  lVar4 = (long)(auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) -
          (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  if (DAT_10077a4f8 != -1) {
    _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
  }
  FUN_100009074();
  _swift_beginAccess();
  pcVar3 = FUN_1004cc158;
  FUN_100009368(CVar2.unknown,lVar4,FUN_1004cc158);
  Foundation::Calendar::get_timeZone(CVar2);
  FUN_100014e90(lVar4);
  dVar6 = Foundation::TimeZone::daylightSavingTimeOffset(unaff_x20,(TimeZone)pcVar3);
  (**(code **)(lVar5 + 8))(auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),TVar1.unknown);
  return dVar6;
}

