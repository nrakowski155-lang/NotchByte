// rea decompile_all
// name: FUN_1002b54e0
// address: 0x1002b54e0
// body: available
// range: 0x1002b54e0-0x1002b5557 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_1002b54e0(undefined8 *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  
  puVar2 = param_1;
  FUN_1002d7760();
  if (puVar2 != (undefined8 *)0x0) {
    lVar4 = param_1[2];
    puVar3 = puVar2;
    FUN_1002b5558(puVar2,*param_1);
    if ((int)puVar3 != 0) {
      puVar3 = puVar2 + 1;
      FUN_1002b5558(puVar3,param_1[1]);
      iVar1 = (int)puVar3;
      if ((iVar1 != 0) && (lVar4 != 0)) {
        puVar3 = puVar2 + 2;
        FUN_1002b5558(puVar3,param_1[2]);
        iVar1 = (int)puVar3;
      }
      if (iVar1 != 0) {
        return puVar2;
      }
    }
    FUN_1002d779c(puVar2);
  }
  return (undefined8 *)0x0;
}

