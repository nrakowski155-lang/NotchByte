// rea decompile_all
// name: FUN_1003b9ea0
// address: 0x1003b9ea0
// body: available
// range: 0x1003b9ea0-0x1003b9f17 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003b9f14 to 0x10059d624 _swift_deallocObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003b9ea0(void)

{
  long unaff_x20;
  
  if (4 < *(ulong *)(unaff_x20 + 0x78)) {
    FUN_1003a2a78(*(undefined8 *)(unaff_x20 + 0x18),*(undefined8 *)(unaff_x20 + 0x20),
                  *(undefined8 *)(unaff_x20 + 0x28),*(undefined8 *)(unaff_x20 + 0x30),
                  *(undefined1 *)(unaff_x20 + 0x38));
    _swift_unknownObjectRelease(*(undefined8 *)(unaff_x20 + 0x78));
    _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x20 + 0x98));
    _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x20 + 0xa0));
    _swift_unknownObjectRelease(*(undefined8 *)(unaff_x20 + 0xa8));
    _swift_unknownObjectRelease(*(undefined8 *)(unaff_x20 + 200));
    _swift_unknownObjectRelease(*(undefined8 *)(unaff_x20 + 0xe8));
    _swift_unknownObjectRelease(*(undefined8 *)(unaff_x20 + 0x108));
    _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x20 + 0x130));
  }
  _swift_deallocObject();
  return;
}

