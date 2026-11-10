// rea decompile_all
// name: FUN_10031c280
// address: 0x10031c280
// body: available
// range: 0x10031c280-0x10031c2e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_10031c280(undefined8 param_1,int *param_2)

{
  long lVar1;
  void *pvVar2;
  
  if ((param_2 == (int *)0x0) || (*param_2 == 0)) {
    pvVar2 = (void *)0x0;
  }
  else {
    pvVar2 = (void *)((long)*param_2 + 1);
    FUN_1002fc430();
    if (pvVar2 != (void *)0x0) {
      if (*param_2 == 0) {
        lVar1 = 0;
      }
      else {
        _memcpy(pvVar2,*(void **)(param_2 + 2),(long)*param_2);
        lVar1 = (long)*param_2;
      }
      *(undefined1 *)((long)pvVar2 + lVar1) = 0;
    }
  }
  return pvVar2;
}

