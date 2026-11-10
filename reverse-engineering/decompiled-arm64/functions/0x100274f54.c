// rea decompile_all
// name: FUN_100274f54
// address: 0x100274f54
// body: available
// range: 0x100274f54-0x100275017 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_100274f54(ulong *param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  
  iVar2 = (int)param_2;
  if (iVar2 == 0x7fffffff) {
    uVar3 = *param_1;
    if (0xfffffffe < uVar3) {
      uVar3 = 0xffffffff;
    }
    return (ulong)((int)uVar3 + 1);
  }
  lVar1 = 0;
  FUN_100237754();
  lVar4 = *(long *)(lVar1 + -8);
  if (*(int *)(lVar4 + 0x54) == iVar2) {
    lVar5 = (long)*(int *)(param_3 + 0x18);
  }
  else {
    lVar1 = 0;
    FUN_10023a918();
    lVar4 = *(long *)(lVar1 + -8);
    if (*(int *)(lVar4 + 0x54) == iVar2) {
      lVar5 = (long)*(int *)(param_3 + 0x20);
    }
    else {
      lVar1 = 0;
      FUN_100236cb4();
      lVar4 = *(long *)(lVar1 + -8);
      lVar5 = (long)*(int *)(param_3 + 0x24);
    }
  }
  uVar3 = (long)param_1 + lVar5;
                    /* WARNING: Could not recover jumptable at 0x000100275014. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar4 + 0x30))(uVar3,param_2,lVar1);
  return uVar3;
}

