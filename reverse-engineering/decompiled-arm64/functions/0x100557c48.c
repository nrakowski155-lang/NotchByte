// rea decompile_all
// name: FUN_100557c48
// address: 0x100557c48
// body: available
// range: 0x100557c48-0x100557cb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100557c80 to 0x10059d5d0 _swift_bridgeObjectRetain (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100557c48(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  
  if (DAT_10077e720 != -1) {
    _swift_once(&DAT_10077e720,FUN_100557bb8);
  }
  uVar3 = DAT_100780f69;
  uVar2 = DAT_100780f68;
  uVar1 = DAT_100780f60;
  *param_1 = DAT_100780f58;
  param_1[1] = uVar1;
  *(undefined1 *)(param_1 + 2) = uVar2;
  *(undefined1 *)((long)param_1 + 0x11) = uVar3;
  _swift_bridgeObjectRetain();
  return;
}

