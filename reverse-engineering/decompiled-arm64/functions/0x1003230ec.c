// rea decompile_all
// name: FUN_1003230ec
// address: 0x1003230ec
// body: available
// range: 0x1003230ec-0x1003231b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003230ec(long *param_1)

{
  long lVar1;
  long *plVar2;
  undefined8 local_28;
  
  if ((param_1 != (long *)0x0) && (*param_1 != 0)) {
    lVar1 = 0xac;
    FUN_1002fd1c0();
    if ((lVar1 == 0) ||
       (plVar2 = param_1, FUN_100323344(param_1,lVar1,0xffffffff), (int)plVar2 == -1)) {
      lVar1 = 0xab;
      FUN_1002fd1c0();
      if (lVar1 == 0) {
        return;
      }
      plVar2 = param_1;
      FUN_100323344(param_1,lVar1,0xffffffff);
      if ((int)plVar2 == -1) {
        return;
      }
    }
    FUN_1003231fc(param_1,plVar2);
    FUN_1003216c4();
    if ((param_1 != (long *)0x0) && ((int)*param_1 == 0x10)) {
      local_28 = *(undefined8 *)((int *)param_1[1] + 2);
      FUN_10029ae54(0,&local_28,(long)*(int *)param_1[1],&DAT_10072f018);
    }
  }
  return;
}

