// rea decompile_all
// name: FUN_1000cfcc0
// address: 0x1000cfcc0
// body: available
// range: 0x1000cfcc0-0x1000cfd37 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000cfd00 to 0x10059d5d0 _swift_bridgeObjectRetain (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000cfcc0(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 uVar6;
  
  if (DAT_100759bb0 != -1) {
    _swift_once(&DAT_100759bb0,FUN_1000cfc84);
  }
  uVar6 = DAT_100764950;
  uVar5 = DAT_100764948;
  uVar4 = DAT_100764940;
  uVar3 = DAT_100764939;
  uVar2 = DAT_100764938;
  uVar1 = _DAT_100764928;
  param_1[1] = uRam0000000100764930;
  *param_1 = uVar1;
  *(undefined1 *)(param_1 + 2) = uVar2;
  *(undefined1 *)((long)param_1 + 0x11) = uVar3;
  param_1[3] = uVar4;
  param_1[4] = uVar5;
  *(undefined1 *)(param_1 + 5) = uVar6;
  _swift_bridgeObjectRetain();
  return;
}

