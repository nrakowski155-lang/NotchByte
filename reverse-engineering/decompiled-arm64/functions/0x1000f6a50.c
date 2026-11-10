// rea decompile_all
// name: FUN_1000f6a50
// address: 0x1000f6a50
// body: available
// range: 0x1000f6a50-0x1000f6ad3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000f6a50(double *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  long local_70 [2];
  undefined8 local_60;
  
  uVar1 = *param_4;
  uVar2 = param_4[1];
  uVar4 = param_4[2];
  uVar3 = *(undefined1 *)(param_4 + 3);
  FUN_1000fa9f4();
  FUN_10049b258(local_70,uVar1,uVar2,uVar4,uVar3,&DAT_100713490,param_2);
  _swift_bridgeObjectRelease(local_60);
  *param_1 = (double)local_70[0];
  return;
}

