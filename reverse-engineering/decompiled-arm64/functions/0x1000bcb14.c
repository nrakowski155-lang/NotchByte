// rea decompile_all
// name: FUN_1000bcb14
// address: 0x1000bcb14
// body: available
// range: 0x1000bcb14-0x1000bcbdb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000bcbd8 to 0x10059d8e8 _swift_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000bcb14(undefined8 *param_1)

{
  _swift_release(*param_1);
  _swift_release(param_1[1]);
  FUN_10001d6e4(param_1[2],param_1[3],*(undefined1 *)(param_1 + 4));
  FUN_10002e9c0(param_1[5],param_1[6],param_1[7],param_1[8],param_1[9],param_1[10],param_1[0xb],
                (ulong)*(uint6 *)(param_1 + 0xc),*(undefined1 *)((long)param_1 + 0x66));
  FUN_1000111f8(param_1[0xd],param_1[0xe],param_1[0xf],(ulong)*(uint7 *)(param_1 + 0x10),
                *(undefined1 *)((long)param_1 + 0x87));
  _swift_release(param_1[0x11]);
  FUN_1000087c0(param_1[0x13],param_1[0x14],*(undefined1 *)(param_1 + 0x15));
  FUN_1000087c0(param_1[0x16],param_1[0x17],*(undefined1 *)(param_1 + 0x18));
  FUN_1000087c0(param_1[0x19],param_1[0x1a],*(undefined1 *)(param_1 + 0x1b));
  FUN_1000654b4(param_1[0x1c],param_1[0x1d],*(undefined1 *)(param_1 + 0x1e));
  _swift_release(param_1[0x1f]);
  return;
}

