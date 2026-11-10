// rea decompile_all
// name: FUN_10031ffa8
// address: 0x10031ffa8
// body: available
// range: 0x10031ffa8-0x1003200bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10031ffa8(long *param_1,int *param_2)

{
  void *pvVar1;
  code *pcVar2;
  long lVar3;
  void *pvVar4;
  size_t sVar5;
  
  if (param_2[1] != 0x16) {
    return 1;
  }
  pvVar4 = *(void **)(param_2 + 2);
  if (((pvVar4 != (void *)0x0) && (sVar5 = (size_t)*param_2, *param_2 != 0)) &&
     (pvVar1 = _memchr(pvVar4,0,sVar5), pvVar1 == (void *)0x0)) {
    if (*param_1 == 0) {
      pcVar2 = FUN_100320ac0;
      FUN_1003099b8();
      *param_1 = (long)pcVar2;
      if (pcVar2 == (code *)0x0) {
        pvVar4 = (void *)0x0;
        goto LAB_100320094;
      }
      pvVar4 = *(void **)(param_2 + 2);
      sVar5 = (size_t)*param_2;
    }
    FUN_1002fca6c(pvVar4,sVar5);
    if (pvVar4 == (void *)0x0) {
LAB_100320094:
      FUN_1002fc508(pvVar4);
      FUN_100309ae4(*param_1,FUN_100320af8,thunk_FUN_1002fc508);
      *param_1 = 0;
      return 0;
    }
    FUN_10030a014(*param_1,FUN_100320acc);
    lVar3 = *param_1;
    FUN_100309dd4(lVar3,0,pvVar4,FUN_100320acc);
    if ((int)lVar3 == 0) {
      lVar3 = *param_1;
      FUN_100309f78(lVar3,pvVar4);
      if (lVar3 == 0) goto LAB_100320094;
    }
    else {
      FUN_1002fc508(pvVar4);
    }
  }
  return 1;
}

