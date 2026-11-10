// rea decompile_all
// name: FUN_1002ed9f8
// address: 0x1002ed9f8
// body: available
// range: 0x1002ed9f8-0x1002edabb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1002ed9f8(long param_1)

{
  undefined4 uVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  
  plVar2 = (long *)0x180;
  FUN_1002fc488();
  if (plVar2 != (long *)0x0) {
    if (param_1 == 0) {
      param_1 = *plVar2;
    }
    else {
      FUN_1002ba4ec();
      *plVar2 = param_1;
    }
    if (param_1 == 0) {
      lVar3 = 0;
      FUN_1002f0010();
      *plVar2 = lVar3;
    }
    FUN_1002ba520();
    uVar1 = *(undefined4 *)(*plVar2 + 0x48);
    *(undefined4 *)(plVar2 + 10) = 1;
    *(undefined4 *)((long)plVar2 + 0x54) = uVar1;
    FUN_10030a34c(plVar2 + 0xb);
    FUN_1002c26e0(plVar2 + 9);
    if ((*(code **)(*plVar2 + 0x10) != (code *)0x0) &&
       (plVar4 = plVar2, (**(code **)(*plVar2 + 0x10))(), (int)plVar4 == 0)) {
      FUN_1002c26e8(&DAT_100772490,plVar2,plVar2 + 9);
      _pthread_rwlock_destroy((pthread_rwlock_t *)(plVar2 + 0xb));
      FUN_1002ba538(*plVar2);
      FUN_1002fc508(plVar2);
      plVar2 = (long *)0x0;
    }
  }
  return plVar2;
}

