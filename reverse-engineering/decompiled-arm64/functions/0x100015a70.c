// rea decompile_all
// name: FUN_100015a70
// address: 0x100015a70
// body: available
// range: 0x100015a70-0x100015b0f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_100015a70(long param_1,undefined8 param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  
  if ((int)param_2 == 0xfe) {
    uVar1 = 0;
    if (1 < *(byte *)(param_1 + 0x39)) {
      uVar1 = (*(byte *)(param_1 + 0x39) ^ 0xff) + 1;
    }
    return (ulong)uVar1;
  }
  puVar3 = &DAT_10075ecd0;
  FUN_1000025c4();
  lVar5 = *(long *)(puVar3 + -8);
  if (*(int *)(lVar5 + 0x54) == (int)param_2) {
    iVar2 = *(int *)(param_3 + 0x1c);
  }
  else {
    puVar3 = &DAT_10075ece0;
    FUN_1000025c4();
    lVar5 = *(long *)(puVar3 + -8);
    iVar2 = *(int *)(param_3 + 0x20);
  }
  uVar4 = param_1 + iVar2;
                    /* WARNING: Could not recover jumptable at 0x000100015b0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar5 + 0x30))(uVar4,param_2,puVar3);
  return uVar4;
}

