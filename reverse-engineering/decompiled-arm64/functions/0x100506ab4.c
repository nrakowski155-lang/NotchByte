// rea decompile_all
// name: FUN_100506ab4
// address: 0x100506ab4
// body: available
// range: 0x100506ab4-0x100506ba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100506ab4(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long unaff_x20;
  code *pcVar4;
  undefined1 auStack_68 [24];
  
  _swift_allocObject();
  lVar1 = _TtC9SwiftDate10TimePeriod::start;
  lVar3 = 0;
  FUN_1004c74cc();
  pcVar4 = *(code **)(*(long *)(lVar3 + -8) + 0x38);
  (*pcVar4)(unaff_x20 + lVar1,1,1,lVar3);
  lVar2 = _TtC9SwiftDate10TimePeriod::end;
  (*pcVar4)(unaff_x20 + _TtC9SwiftDate10TimePeriod::end,1,1,lVar3);
  _swift_beginAccess(unaff_x20 + lVar1,auStack_68,0x21,0);
  FUN_1004fe260(param_1,unaff_x20 + lVar1);
  _swift_endAccess(auStack_68);
  _swift_beginAccess(unaff_x20 + lVar2,auStack_68,0x21,0);
  FUN_1004fe260(param_2,unaff_x20 + lVar2);
  _swift_endAccess(auStack_68);
  return unaff_x20;
}

