// rea decompile_all
// name: FUN_1002b8690
// address: 0x1002b8690
// body: available
// range: 0x1002b8690-0x1002b8723 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_1002b8690(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined8 local_40;
  long lStack_38;
  
  puVar1 = &local_40;
  if (-1 < param_3) {
    local_40 = *param_2;
    lStack_38 = param_3;
    FUN_1002b7cc8();
    if (puVar1 != (undefined8 *)0x0) {
      puVar2 = (undefined1 *)puVar1;
      FUN_1002db108();
      if ((puVar2 != (undefined1 *)0x0) &&
         (puVar3 = puVar2, FUN_1002db33c(puVar2,puVar1), (int)puVar3 != 0)) {
        if (param_1 != (undefined8 *)0x0) {
          FUN_1002db20c(*param_1);
          *param_1 = puVar2;
        }
        *param_2 = local_40;
        return puVar2;
      }
      FUN_1002db20c(puVar2);
    }
  }
  return (undefined1 *)0x0;
}

