// rea decompile_all
// name: FUN_10030a3fc
// address: 0x10030a3fc
// body: available
// range: 0x10030a3fc-0x10030a45b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10030a458 to 0x10059cf1c _abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10030a3fc(ulong param_1)

{
  int iVar1;
  void *pvVar2;
  undefined8 uVar3;
  
  iVar1 = _pthread_once((pthread_once_t *)&DAT_100772728,FUN_10030a45c);
  if (iVar1 == 0) {
    if (DAT_1007ad3f8 == 0) {
      uVar3 = 0;
    }
    else {
      pvVar2 = _pthread_getspecific(DAT_1007ad400);
      uVar3 = 0;
      if (pvVar2 != (void *)0x0) {
        uVar3 = *(undefined8 *)((long)pvVar2 + (param_1 & 0xffffffff) * 8);
      }
    }
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  _abort();
}

