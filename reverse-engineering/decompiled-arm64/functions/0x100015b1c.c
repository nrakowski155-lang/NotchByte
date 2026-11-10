// rea decompile_all
// name: FUN_100015b1c
// address: 0x100015b1c
// body: available
// range: 0x100015b1c-0x100015bbb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100015b1c(long param_1,undefined8 param_2,int param_3,long param_4)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  
  if (param_3 == 0xfe) {
    *(char *)(param_1 + 0x39) = -(char)param_2;
    return;
  }
  puVar2 = &DAT_10075ecd0;
  FUN_1000025c4();
  lVar3 = *(long *)(puVar2 + -8);
  if (*(int *)(lVar3 + 0x54) == param_3) {
    iVar1 = *(int *)(param_4 + 0x1c);
  }
  else {
    puVar2 = &DAT_10075ece0;
    FUN_1000025c4();
    lVar3 = *(long *)(puVar2 + -8);
    iVar1 = *(int *)(param_4 + 0x20);
  }
                    /* WARNING: Could not recover jumptable at 0x000100015bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar3 + 0x38))(param_1 + iVar1,param_2,param_2,puVar2);
  return;
}

