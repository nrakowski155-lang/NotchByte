// rea decompile_all
// name: FUN_1001b4284
// address: 0x1001b4284
// body: available
// range: 0x1001b4284-0x1001b4317 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001b4314 to 0x10059d624 _swift_deallocObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001b4284(void)

{
  Date DVar1;
  long unaff_x20;
  long lVar2;
  code *pcVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  
  DVar1 = Foundation::Date::typeMetadataAccessor();
  lVar2 = *(long *)(DVar1.unknown + -8);
  uVar4 = (ulong)*(byte *)(lVar2 + 0x50);
  uVar5 = uVar4 + 0x28 & (uVar4 ^ 0xffffffffffffffff);
  lVar6 = *(long *)(lVar2 + 0x40);
  _swift_unknownObjectRelease(*(undefined8 *)(unaff_x20 + 0x10));
  _swift_release(*(undefined8 *)(unaff_x20 + 0x20));
  pcVar3 = *(code **)(lVar2 + 8);
  (*pcVar3)(unaff_x20 + uVar5,DVar1.unknown);
  (*pcVar3)(unaff_x20 + (lVar6 + uVar4 + uVar5 & (uVar4 ^ 0xffffffffffffffff)),DVar1.unknown);
  _swift_deallocObject();
  return;
}

