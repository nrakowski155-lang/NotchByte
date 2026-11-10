// rea decompile_all
// name: FUN_1000370c8
// address: 0x1000370c8
// body: available
// range: 0x1000370c8-0x100037103 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000370c8(undefined8 *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  undefined1 uVar5;
  
  uVar5 = DAT_10075fee0;
  uVar4 = DAT_10075fed8;
  uVar3 = DAT_10075fed2;
  uVar2 = DAT_10075fed1;
  uVar1 = DAT_10075fed0;
  *param_1 = DAT_10075fec8;
  *(undefined1 *)(param_1 + 1) = uVar1;
  *(undefined1 *)((long)param_1 + 9) = uVar2;
  *(undefined1 *)((long)param_1 + 10) = uVar3;
  param_1[2] = uVar4;
  *(undefined1 *)(param_1 + 3) = uVar5;
  return;
}

