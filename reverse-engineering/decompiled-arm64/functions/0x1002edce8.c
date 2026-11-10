// rea decompile_all
// name: FUN_1002edce8
// address: 0x1002edce8
// body: available
// range: 0x1002edce8-0x1002edd7b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002edce8(long param_1,long param_2,long param_3,long param_4)

{
  undefined8 uVar1;
  
  if (((param_2 == 0 && *(long *)(param_1 + 0x30) == 0) ||
      (param_3 == 0 && *(long *)(param_1 + 0x38) == 0)) ||
     (param_4 == 0 && *(long *)(param_1 + 0x40) == 0)) {
    uVar1 = 0;
  }
  else {
    if (param_2 != 0) {
      FUN_1002c7db4();
      *(long *)(param_1 + 0x30) = param_2;
    }
    if (param_3 != 0) {
      FUN_1002c7db4(*(undefined8 *)(param_1 + 0x38));
      *(long *)(param_1 + 0x38) = param_3;
    }
    if (param_4 != 0) {
      FUN_1002c7db4(*(undefined8 *)(param_1 + 0x40));
      *(long *)(param_1 + 0x40) = param_4;
    }
    FUN_1002eea74(param_1);
    uVar1 = 1;
  }
  return uVar1;
}

