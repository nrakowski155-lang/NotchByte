// rea decompile_all
// name: FUN_10037042c
// address: 0x10037042c
// body: available
// range: 0x10037042c-0x10037048f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10037048c to 0x10059d5b8 _swift_bridgeObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10037042c(long param_1)

{
  FUN_100341928(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10),
                *(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x20),
                *(undefined8 *)(param_1 + 0x28),*(undefined1 *)(param_1 + 0x30));
  _swift_unknownObjectRelease(*(undefined8 *)(param_1 + 0x38));
  _swift_unknownObjectRelease(*(undefined8 *)(param_1 + 0x58));
  _swift_bridgeObjectRelease(*(undefined8 *)(param_1 + 0x78));
  _swift_unknownObjectRelease(*(undefined8 *)(param_1 + 0x80));
  _swift_unknownObjectRelease(*(undefined8 *)(param_1 + 0xa0));
  _swift_unknownObjectRelease(*(undefined8 *)(param_1 + 0xc0));
  _swift_bridgeObjectRelease(*(undefined8 *)(param_1 + 0xe0));
  return;
}

