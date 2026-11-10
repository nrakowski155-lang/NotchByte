// rea decompile_all
// name: FUN_1002a324c
// address: 0x1002a324c
// body: available
// range: 0x1002a324c-0x1002a32db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002a324c(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined1 auStack_60 [48];
  
  iVar1 = (int)auStack_60;
  puVar3 = param_1;
  FUN_1002a2a6c(param_1,auStack_60,4);
  if ((((int)puVar3 == 0) || (FUN_1002a2ca0(auStack_60,param_2,param_3), iVar1 == 0)) ||
     (puVar3 = param_1, FUN_1002a2778(), (int)puVar3 == 0)) {
    puVar3 = param_1 + 2;
    if (*(char *)(param_1 + 1) != '\0') {
      puVar3 = (undefined8 *)*puVar3;
    }
    uVar2 = 0;
    *(byte *)(puVar3 + 3) = *(byte *)(puVar3 + 3) | 2;
    *param_1 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

