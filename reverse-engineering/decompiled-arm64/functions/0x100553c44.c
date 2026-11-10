// rea decompile_all
// name: FUN_100553c44
// address: 0x100553c44
// body: available
// range: 0x100553c44-0x100553cbb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100553c44(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar5 = param_1[1];
  uVar1 = param_1[3];
  uVar2 = param_1[4];
  uVar6 = param_1[5];
  uVar3 = *(undefined1 *)((long)param_1 + 0x32);
  uVar4 = *(undefined2 *)(param_1 + 6);
  _swift_retain(*param_1);
  _swift_retain(uVar5);
  _swift_bridgeObjectRetain(uVar1);
  FUN_100553cbc(uVar2,uVar6,uVar4,uVar3);
  return param_1;
}

