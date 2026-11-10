// rea decompile_all
// name: FUN_10050e984
// address: 0x10050e984
// body: available
// range: 0x10050e984-0x10050e9eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10050e984(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if (DAT_10077ba58 != -1) {
    _swift_once(&DAT_10077ba58,FUN_10050e910);
  }
  uVar3 = uRam0000000100784568;
  uVar2 = _DAT_100784560;
  uVar1 = _DAT_100784550;
  param_1[5] = uRam0000000100784558;
  param_1[4] = uVar1;
  param_1[7] = uVar3;
  param_1[6] = uVar2;
  uVar1 = DAT_100784570;
  param_1[9] = DAT_100784578;
  param_1[8] = uVar1;
  uVar3 = uRam0000000100784548;
  uVar2 = _DAT_100784540;
  uVar1 = DAT_100784530;
  param_1[1] = DAT_100784538;
  *param_1 = uVar1;
  param_1[3] = uVar3;
  param_1[2] = uVar2;
  return;
}

