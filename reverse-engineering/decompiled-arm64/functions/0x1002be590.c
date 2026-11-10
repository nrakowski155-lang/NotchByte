// rea decompile_all
// name: FUN_1002be590
// address: 0x1002be590
// body: available
// range: 0x1002be590-0x1002be5ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1002be590(long param_1,long param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar3 = *(undefined8 *)(param_1 + 8);
  uVar4 = *(undefined8 *)(param_2 + 8);
  uVar1 = uVar4;
  FUN_1002db590();
  FUN_1002db598(uVar3);
  FUN_1002db598(uVar4);
  FUN_1002da13c(uVar1,uVar3,uVar4,0);
  uVar2 = 0;
  if ((int)uVar1 != 1) {
    uVar2 = 0xfffffffe;
  }
  if ((int)uVar1 == 0) {
    uVar2 = 1;
  }
  return uVar2;
}

