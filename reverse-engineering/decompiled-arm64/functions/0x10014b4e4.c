// rea decompile_all
// name: FUN_10014b4e4
// address: 0x10014b4e4
// body: available
// range: 0x10014b4e4-0x10014b633 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10014b630 to 0x1000087c0 FUN_1000087c0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10014b4e4(undefined8 *param_1)

{
  _swift_release(*param_1);
  FUN_1000654b4(param_1[1],param_1[2],*(undefined1 *)(param_1 + 3));
  FUN_1000153a4(param_1[4],param_1[5],param_1[6],param_1[7],param_1[8],*(undefined1 *)(param_1 + 9),
                *(undefined1 *)((long)param_1 + 0x49));
  FUN_1000654b4(param_1[10],param_1[0xb],*(undefined1 *)(param_1 + 0xc));
  FUN_1000740e4(param_1[0xd],param_1[0xe],param_1[0xf],param_1[0x10],param_1[0x11],param_1[0x12],
                *(undefined1 *)(param_1 + 0x13));
  FUN_1000111f8(param_1[0x14],param_1[0x15],param_1[0x16],param_1[0x17],
                *(undefined1 *)(param_1 + 0x18));
  FUN_1000654b4(param_1[0x19],param_1[0x1a],*(undefined1 *)(param_1 + 0x1b));
  FUN_1000654b4(param_1[0x1c],param_1[0x1d],*(undefined1 *)(param_1 + 0x1e));
  _swift_release(param_1[0x1f]);
  FUN_10001d6e4(param_1[0x20],param_1[0x21],*(undefined1 *)(param_1 + 0x22));
  _swift_release(param_1[0x23]);
  FUN_10001d6e4(param_1[0x24],param_1[0x25],*(undefined1 *)(param_1 + 0x26));
  _swift_release(param_1[0x27]);
  FUN_10001d6e4(param_1[0x28],param_1[0x29],*(undefined1 *)(param_1 + 0x2a));
  FUN_10002e9c0(param_1[0x2c],param_1[0x2d],param_1[0x2e],param_1[0x2f],param_1[0x30],param_1[0x31],
                param_1[0x32],(ulong)*(uint6 *)(param_1 + 0x33),
                *(undefined1 *)((long)param_1 + 0x19e));
  _swift_release(param_1[0x34]);
  FUN_1000bafcc(param_1[0x36],param_1[0x37],*(undefined1 *)(param_1 + 0x38),
                *(undefined1 *)((long)param_1 + 0x1c1));
  FUN_1000087c0(param_1[0x39],param_1[0x3a],*(undefined1 *)(param_1 + 0x3b));
  FUN_1000087c0(param_1[0x3c],param_1[0x3d],*(undefined1 *)(param_1 + 0x3e));
  FUN_1000087c0(param_1[0x3f],param_1[0x40],*(undefined1 *)(param_1 + 0x41));
  FUN_10000a20c(param_1[0x42],*(undefined1 *)(param_1 + 0x43));
  FUN_1000087c0(param_1[0x44],param_1[0x45],*(undefined1 *)(param_1 + 0x46));
  return;
}

