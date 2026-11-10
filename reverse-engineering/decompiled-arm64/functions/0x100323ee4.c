// rea decompile_all
// name: FUN_100323ee4
// address: 0x100323ee4
// body: available
// range: 0x100323ee4-0x100323f9b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_100323ee4(long *param_1,undefined8 param_2,int param_3,undefined4 *param_4)

{
  long *plVar1;
  long lVar2;
  undefined4 uVar3;
  long *plVar4;
  
  if (((param_1 != (long *)0x0) && (plVar4 = (long *)*param_1, plVar4 != (long *)0x0)) ||
     (plVar4 = param_1, FUN_100329820(), plVar4 != (long *)0x0)) {
    plVar1 = plVar4;
    FUN_100323f9c(plVar4,param_2);
    if ((int)plVar1 != 0) {
      uVar3 = 0xff;
      if (param_3 == 0) {
        uVar3 = 0xffffffff;
      }
      *(undefined4 *)(plVar4 + 1) = uVar3;
      lVar2 = plVar4[2];
      FUN_1002987a8(lVar2,*(undefined8 *)(param_4 + 2),*param_4);
      if ((int)lVar2 != 0) {
        if (param_1 == (long *)0x0) {
          return plVar4;
        }
        if (*param_1 == 0) {
          *param_1 = (long)plVar4;
          return plVar4;
        }
        return plVar4;
      }
    }
    if ((param_1 == (long *)0x0) || (plVar4 != (long *)*param_1)) {
      FUN_10032982c(plVar4);
    }
  }
  return (long *)0x0;
}

