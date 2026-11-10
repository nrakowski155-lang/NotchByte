// rea decompile_all
// name: FUN_10029a75c
// address: 0x10029a75c
// body: available
// range: 0x10029a75c-0x10029a893 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_10029a75c(undefined8 param_1,int *param_2)

{
  undefined8 uVar1;
  int iVar2;
  ulong uVar3;
  char local_52;
  char local_51;
  
  if (param_2 != (int *)0x0) {
    if (*param_2 == 0) {
      FUN_10029e9f8(param_1,"0",1);
      if ((int)param_1 != 1) {
        return -1;
      }
      return 1;
    }
    if (0 < *param_2) {
      uVar3 = 0;
      iVar2 = 0;
      while( true ) {
        if ((uVar3 != 0) && ((int)(uVar3 / 0x23) * 0x23 == (int)uVar3)) {
          uVar1 = param_1;
          FUN_10029e9f8(param_1,"\\\n",2);
          if ((int)uVar1 != 2) {
            return -1;
          }
          iVar2 = iVar2 + 2;
        }
        local_52 = "0123456789ABCDEF"[*(byte *)(*(long *)(param_2 + 2) + uVar3) >> 4];
        local_51 = "0123456789ABCDEF"[(ulong)*(byte *)(*(long *)(param_2 + 2) + uVar3) & 0xf];
        uVar1 = param_1;
        FUN_10029e9f8(param_1,&local_52,2);
        if ((int)uVar1 != 2) break;
        iVar2 = iVar2 + 2;
        uVar3 = uVar3 + 1;
        if ((long)*param_2 <= (long)uVar3) {
          return iVar2;
        }
      }
      return -1;
    }
  }
  return 0;
}

