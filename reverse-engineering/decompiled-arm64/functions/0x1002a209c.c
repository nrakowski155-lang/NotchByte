// rea decompile_all
// name: FUN_1002a209c
// address: 0x1002a209c
// body: available
// range: 0x1002a209c-0x1002a2163 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002a2160 to 0x10032bf38 FUN_10032bf38 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1002a209c(long param_1,long *param_2)

{
  ulong uVar1;
  void *pvVar2;
  long lVar3;
  undefined4 local_30;
  undefined4 uStack_2c;
  void *local_28;
  
  if (*(char *)(param_1 + 8) == '\0') {
    if ((*(byte *)(param_1 + 0x28) & 1) != 0) {
      lVar3 = param_1;
      FUN_1002a26d8(param_1,&local_28,&local_30);
      if ((int)lVar3 == 0) {
        FUN_1002a26b0(param_1);
      }
      else {
        uVar1 = CONCAT44(uStack_2c,local_30);
        if (uVar1 >> 0x1f == 0) {
          if (param_2 != (long *)0x0) {
            pvVar2 = (void *)*param_2;
            if (pvVar2 == (void *)0x0) {
              *param_2 = (long)local_28;
              local_28 = (void *)0x0;
            }
            else {
              if (uVar1 == 0) {
                lVar3 = 0;
              }
              else {
                _memcpy(pvVar2,local_28,uVar1);
                lVar3 = CONCAT44(uStack_2c,local_30);
                pvVar2 = (void *)*param_2;
              }
              *param_2 = (long)pvVar2 + lVar3;
            }
          }
          FUN_1002fc508(local_28);
          return local_30;
        }
        FUN_1002fc508(local_28);
      }
      return 0xffffffff;
    }
  }
  else {
    FUN_10032bf10();
  }
                    /* WARNING: Subroutine does not return */
  FUN_10032bf38();
}

