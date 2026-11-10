// rea decompile_all
// name: FUN_100321a48
// address: 0x100321a48
// body: available
// range: 0x100321a48-0x100321aeb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_100321a48(long *param_1,undefined8 param_2,long param_3)

{
  long *plVar1;
  undefined8 uVar2;
  long *plVar3;
  
  if (((*(uint *)(param_3 + 4) | 0x100) == 0x102) &&
     (plVar3 = param_1, FUN_100309a1c(), plVar3 != (long *)0x0)) {
    plVar3 = (long *)0x0;
    do {
      plVar1 = param_1;
      FUN_100309a68(param_1,plVar3);
      uVar2 = *(undefined8 *)(*plVar1 + 8);
      FUN_10029744c(uVar2,param_3);
      if ((int)uVar2 == 0) {
        uVar2 = *(undefined8 *)(*plVar1 + 0x18);
        FUN_100321724(uVar2,param_2);
        if ((int)uVar2 == 0) {
          return plVar1;
        }
      }
      plVar3 = (long *)((long)plVar3 + 1);
      plVar1 = param_1;
      FUN_100309a1c();
    } while (plVar3 < plVar1);
  }
  return (long *)0x0;
}

