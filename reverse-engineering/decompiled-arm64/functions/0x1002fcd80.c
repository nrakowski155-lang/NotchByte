// rea decompile_all
// name: FUN_1002fcd80
// address: 0x1002fcd80
// body: available
// range: 0x1002fcd80-0x1002fce4f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002fce4c to 0x10059cf1c _abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_1002fcd80(void *param_1)

{
  int iVar1;
  long lVar2;
  ushort *puVar3;
  int *piVar4;
  
  iVar1 = 0;
  if ((param_1 != (void *)0x0) && (iVar1 = *(int *)((long)param_1 + 0x10), iVar1 == 0)) {
    FUN_10030a36c(&DAT_100772590);
    if ((DAT_1007ad3d0 == 0) ||
       (lVar2 = DAT_1007ad3d0, FUN_1002fc024(DAT_1007ad3d0,param_1,FUN_1002fd740,FUN_1002fd74c),
       lVar2 == 0)) {
      FUN_10030a3a4(&DAT_100772590);
      puVar3 = _bsearch(param_1,&DAT_100667890,0x371,2,(int *)FUN_1002fce50);
      if (puVar3 == (ushort *)0x0) {
        return 0;
      }
      if (0x3c3 < *puVar3 - 1) {
                    /* WARNING: Subroutine does not return */
        _abort();
      }
      piVar4 = (int *)(&DAT_100722d10 + (ulong)(*puVar3 - 1) * 0x28);
    }
    else {
      FUN_10030a3a4(&DAT_100772590);
      piVar4 = (int *)(lVar2 + 0x10);
    }
    iVar1 = *piVar4;
  }
  return iVar1;
}

