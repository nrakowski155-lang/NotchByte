// rea decompile_all
// name: FUN_1002a3368
// address: 0x1002a3368
// body: available
// range: 0x1002a3368-0x1002a3443 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002a3368(undefined8 param_1,undefined8 param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  ulong local_50;
  ulong local_48;
  undefined8 local_40;
  long local_38;
  
  uVar1 = param_1;
  FUN_1002a2778();
  if ((int)uVar1 != 0) {
    puVar2 = &local_40;
    local_40 = param_2;
    local_38 = param_3;
    FUN_1002a3444(puVar2,&local_48);
    if ((int)puVar2 != 0) {
      puVar2 = &local_40;
      FUN_1002a3444(puVar2,&local_50);
      if (((((int)puVar2 != 0) && (local_48 < 3)) && (local_50 < 0x28 || local_48 == 2)) &&
         ((local_50 < 0xffffffffffffffb0 &&
          (uVar1 = param_1, FUN_1002a2b20(param_1,local_50 + local_48 * 0x28), (int)uVar1 != 0)))) {
        while (local_38 != 0) {
          puVar2 = &local_40;
          FUN_1002a3444(puVar2,&local_48);
          if ((int)puVar2 == 0) {
            return;
          }
          uVar1 = param_1;
          FUN_1002a2b20(param_1,local_48);
          if ((int)uVar1 == 0) {
            return;
          }
        }
      }
    }
  }
  return;
}

