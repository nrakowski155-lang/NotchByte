// rea decompile_all
// name: FUN_100145780
// address: 0x100145780
// body: available
// range: 0x100145780-0x10014587b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100145878 to 0x10059d8e8 _swift_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100145780(undefined8 *param_1)

{
  _swift_release(*param_1);
  _swift_release(param_1[2]);
  _swift_release(param_1[4]);
  FUN_10001d6e4(param_1[5],param_1[6],*(undefined1 *)(param_1 + 7));
  _swift_release(param_1[8]);
  FUN_10001d6e4(param_1[9],param_1[10],*(undefined1 *)(param_1 + 0xb));
  _swift_release(param_1[0xc]);
  FUN_10001d6e4(param_1[0xd],param_1[0xe],*(undefined1 *)(param_1 + 0xf));
  FUN_10002e9c0(param_1[0x10],param_1[0x11],param_1[0x12],param_1[0x13],param_1[0x14],param_1[0x15],
                param_1[0x16],(ulong)*(uint6 *)(param_1 + 0x17),
                *(undefined1 *)((long)param_1 + 0xbe));
  _swift_release(param_1[0x18]);
  _swift_release(param_1[0x1a]);
  FUN_1000087c0(param_1[0x1c],param_1[0x1d],*(undefined1 *)(param_1 + 0x1e));
  FUN_1000087c0(param_1[0x1f],param_1[0x20],*(undefined1 *)(param_1 + 0x21));
  FUN_10000a20c(param_1[0x22],*(undefined1 *)(param_1 + 0x23));
  FUN_1000087c0(param_1[0x24],param_1[0x25],*(undefined1 *)(param_1 + 0x26));
  FUN_10000a20c(param_1[0x27],*(undefined1 *)(param_1 + 0x28));
  FUN_1000654b4(param_1[0x29],param_1[0x2a],*(undefined1 *)(param_1 + 0x2b));
  _swift_release(param_1[0x2d]);
  return;
}

