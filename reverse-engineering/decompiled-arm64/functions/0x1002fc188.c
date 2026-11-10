// rea decompile_all
// name: FUN_1002fc188
// address: 0x1002fc188
// body: available
// range: 0x1002fc188-0x1002fc21b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002fc188(long *param_1,undefined8 *param_2,undefined8 param_3)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined4 local_34;
  
  *param_2 = 0;
  plVar1 = param_1;
  FUN_1002fc05c(param_1,&local_34);
  if ((undefined8 *)*plVar1 == (undefined8 *)0x0) {
    puVar2 = (undefined8 *)0x18;
    FUN_1002fc430();
    if (puVar2 != (undefined8 *)0x0) {
      *(undefined4 *)(puVar2 + 2) = local_34;
      *puVar2 = param_3;
      puVar2[1] = 0;
      *plVar1 = (long)puVar2;
      *param_1 = *param_1 + 1;
      FUN_1002fc21c(param_1);
    }
  }
  else {
    *param_2 = *(undefined8 *)*plVar1;
    *(undefined8 *)*plVar1 = param_3;
  }
  return;
}

