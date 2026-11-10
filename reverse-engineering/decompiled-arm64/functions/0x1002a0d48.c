// rea decompile_all
// name: FUN_1002a0d48
// address: 0x1002a0d48
// body: available
// range: 0x1002a0d48-0x1002a0e2b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002a0e28 to 0x10032be70 FUN_10032be70 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002a0d48(long param_1,void *param_2,ulong param_3)

{
  void *pvVar1;
  size_t sVar2;
  long lVar3;
  long lVar4;
  
  if (param_3 != 0) {
    lVar4 = *(long *)(param_1 + 0xd0);
    lVar3 = 0x80;
    sVar2 = 0x80U - lVar4;
    if (param_3 <= 0x80U - lVar4) {
      sVar2 = param_3;
    }
    pvVar1 = (void *)(param_1 + 0x50);
    if (lVar4 != 0x80) {
      _memcpy((void *)((long)pvVar1 + lVar4),param_2,sVar2);
      lVar3 = *(long *)(param_1 + 0xd0);
    }
    *(size_t *)(param_1 + 0xd0) = lVar3 + sVar2;
    param_3 = param_3 - sVar2;
    if (param_3 != 0) {
      if (lVar3 + sVar2 != 0x80) {
                    /* WARNING: Subroutine does not return */
        FUN_10032be70();
      }
      param_2 = (void *)((long)param_2 + sVar2);
      FUN_1002a0e2c(param_1,pvVar1,0x80,0);
      *(undefined8 *)(param_1 + 0xd0) = 0;
      for (; 0x80 < param_3; param_3 = param_3 - 0x80) {
        FUN_1002a0e2c(param_1,param_2,0x80,0);
        param_2 = (void *)((long)param_2 + 0x80);
      }
      _memcpy(pvVar1,param_2,param_3);
      *(ulong *)(param_1 + 0xd0) = param_3;
    }
  }
  return;
}

