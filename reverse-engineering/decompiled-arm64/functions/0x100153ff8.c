// rea decompile_all
// name: FUN_100153ff8
// address: 0x100153ff8
// body: available
// range: 0x100153ff8-0x10015407f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10015407c to 0x10005b054 FUN_10005b054 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100153ff8(long param_1)

{
  _swift_release(*(undefined8 *)(param_1 + 0x18));
  FUN_1000654b4(*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x30),
                *(undefined1 *)(param_1 + 0x38));
  FUN_1000111f8(*(undefined8 *)(param_1 + 0x40),*(undefined8 *)(param_1 + 0x48),
                *(undefined8 *)(param_1 + 0x50),(ulong)*(uint7 *)(param_1 + 0x58),
                *(undefined1 *)(param_1 + 0x5f));
  FUN_1000654b4(*(undefined8 *)(param_1 + 0x60),*(undefined8 *)(param_1 + 0x68),
                *(undefined1 *)(param_1 + 0x70));
  FUN_10000a20c(*(undefined8 *)(param_1 + 0x78),*(undefined1 *)(param_1 + 0x80));
  FUN_1000087c0(*(undefined8 *)(param_1 + 0x88),*(undefined8 *)(param_1 + 0x90),
                *(undefined1 *)(param_1 + 0x98));
  FUN_10005b054(*(undefined8 *)(param_1 + 0xa0),*(undefined8 *)(param_1 + 0xa8),
                *(undefined8 *)(param_1 + 0xb0),*(undefined8 *)(param_1 + 0xb8),
                *(undefined8 *)(param_1 + 0xc0),*(undefined8 *)(param_1 + 200),
                *(undefined1 *)(param_1 + 0xd0));
  return;
}

