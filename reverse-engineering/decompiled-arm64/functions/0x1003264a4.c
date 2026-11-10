// rea decompile_all
// name: FUN_1003264a4
// address: 0x1003264a4
// body: available
// range: 0x1003264a4-0x10032658b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003264a4(long param_1,int param_2,void *param_3,size_t param_4)

{
  void *pvVar1;
  long lVar2;
  
  if (((param_3 != (void *)0x0) && (param_4 != 0)) &&
     (pvVar1 = _memchr(param_3,0,param_4), pvVar1 == (void *)0x0)) {
    if ((param_2 == 0) && (*(long *)(param_1 + 0x28) != 0)) {
      FUN_100309ae4(*(long *)(param_1 + 0x28),FUN_10032685c,thunk_FUN_1002fc508);
      *(undefined8 *)(param_1 + 0x28) = 0;
    }
    FUN_1002fca6c(param_3,param_4);
    if (param_3 != (void *)0x0) {
      lVar2 = *(long *)(param_1 + 0x28);
      if (lVar2 == 0) {
        FUN_100309a14();
        *(long *)(param_1 + 0x28) = lVar2;
        if (lVar2 == 0) {
          FUN_1002fc508(param_3);
          return;
        }
      }
      FUN_100309f78();
      if (lVar2 == 0) {
        FUN_1002fc508(param_3);
        lVar2 = *(long *)(param_1 + 0x28);
        FUN_100309a1c();
        if (lVar2 == 0) {
          FUN_100309ab4(*(undefined8 *)(param_1 + 0x28));
          *(undefined8 *)(param_1 + 0x28) = 0;
        }
      }
    }
  }
  return;
}

