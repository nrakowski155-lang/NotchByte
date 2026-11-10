// rea decompile_all
// name: FUN_1000bb56c
// address: 0x1000bb56c
// body: available
// range: 0x1000bb56c-0x1000bb5d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000bb56c(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if (DAT_100759b88 != -1) {
    _swift_once(&DAT_100759b88,FUN_1000bb520);
  }
  uVar3 = _DAT_1007641e8;
  uVar2 = DAT_1007641e0;
  uVar1 = _DAT_1007641d0;
  param_1[1] = DAT_1007641d8;
  *param_1 = uVar1;
  param_1[3] = uVar3;
  param_1[2] = uVar2;
  uVar1 = _DAT_1007641f0;
  param_1[5] = CONCAT26(_DAT_1007641fe,uRam00000001007641f8);
  param_1[4] = uVar1;
  uVar1 = CONCAT62((undefined6)DAT_100764200,_DAT_1007641fe);
  *(undefined8 *)((long)param_1 + 0x36) = ram0x000100764206;
  *(undefined8 *)((long)param_1 + 0x2e) = uVar1;
  return;
}

