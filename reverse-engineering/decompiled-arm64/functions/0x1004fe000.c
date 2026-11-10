// rea decompile_all
// name: FUN_1004fe000
// address: 0x1004fe000
// body: available
// range: 0x1004fe000-0x1004fe0d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1004fe000(undefined *param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  long unaff_x20;
  undefined8 *puVar4;
  code *pcVar5;
  undefined1 auStack_68 [24];
  
  _swift_allocObject();
  puVar1 = PTR___swiftEmptyArrayStorage_1007028e8;
  puVar4 = (undefined8 *)(unaff_x20 + 0x10);
  *puVar4 = PTR___swiftEmptyArrayStorage_1007028e8;
  lVar2 = _TtC9SwiftDate15TimePeriodGroup::start;
  lVar3 = 0;
  FUN_1004c74cc();
  pcVar5 = *(code **)(*(long *)(lVar3 + -8) + 0x38);
  (*pcVar5)(unaff_x20 + lVar2,1,1,lVar3);
  (*pcVar5)(unaff_x20 + _TtC9SwiftDate15TimePeriodGroup::end,1,1,lVar3);
  if (param_1 != (undefined *)0x0) {
    puVar1 = param_1;
  }
  _swift_beginAccess(puVar4,auStack_68,1,0);
  *puVar4 = puVar1;
  return unaff_x20;
}

