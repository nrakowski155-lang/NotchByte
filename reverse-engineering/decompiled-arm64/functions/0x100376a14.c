// rea decompile_all
// name: FUN_100376a14
// address: 0x100376a14
// body: available
// range: 0x100376a14-0x100376c0f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100376aa4) */
/* WARNING: Removing unreachable block (ram,0x000100376bbc) */
/* WARNING: Removing unreachable block (ram,0x000100376ae8) */

void FUN_100376a14(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (DAT_100772cf0 != -1) {
    _swift_once(&DAT_100772cf0,FUN_1003caa98);
  }
  uVar4 = DAT_100783768;
  uVar3 = DAT_100783760;
  uVar2 = DAT_100783758;
  uVar1 = DAT_100783750;
  _swift_unknownObjectRetain(DAT_100783750);
  _swift_bridgeObjectRetain(param_3);
  *param_1 = uVar1;
  param_1[2] = uVar3;
  param_1[1] = uVar2;
  param_1[4] = param_2;
  param_1[3] = uVar4;
  param_1[6] = 0;
  param_1[5] = param_3;
  *(undefined8 *)((long)param_1 + 0x39) = 0x100000000000000;
  *(undefined8 *)((long)param_1 + 0x31) = 0;
  *(undefined1 *)((long)param_1 + 0x41) = 0;
  return;
}

