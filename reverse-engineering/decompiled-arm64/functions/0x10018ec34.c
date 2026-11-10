// rea decompile_all
// name: FUN_10018ec34
// address: 0x10018ec34
// body: available
// range: 0x10018ec34-0x10018ed0f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10018ed0c to 0x10001d6e4 FUN_10001d6e4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10018ec34(undefined8 *param_1)

{
  _swift_release(*param_1);
  _swift_release(param_1[2]);
  FUN_10000a20c(param_1[4],*(undefined1 *)(param_1 + 5));
  FUN_1000087c0(param_1[6],param_1[7],*(undefined1 *)(param_1 + 8));
  FUN_1000087c0(param_1[9],param_1[10],*(undefined1 *)(param_1 + 0xb));
  FUN_1000087c0(param_1[0xc],param_1[0xd],*(undefined1 *)(param_1 + 0xe));
  FUN_1000087c0(param_1[0xf],param_1[0x10],*(undefined1 *)(param_1 + 0x11));
  FUN_1000087c0(param_1[0x12],param_1[0x13],*(undefined1 *)(param_1 + 0x14));
  _swift_release(param_1[0x15]);
  FUN_1000087c0(param_1[0x17],param_1[0x18],*(undefined1 *)(param_1 + 0x19));
  FUN_10005b054(param_1[0x1a],param_1[0x1b],param_1[0x1c],param_1[0x1d],param_1[0x1e],param_1[0x1f],
                *(undefined1 *)(param_1 + 0x20));
  FUN_10002e9c0(param_1[0x21],param_1[0x22],param_1[0x23],param_1[0x24],param_1[0x25],param_1[0x26],
                param_1[0x27],(ulong)*(uint6 *)(param_1 + 0x28),
                *(undefined1 *)((long)param_1 + 0x146));
  _swift_release(param_1[0x29]);
  FUN_10001d6e4(param_1[0x2a],param_1[0x2b],*(undefined1 *)(param_1 + 0x2c));
  return;
}

