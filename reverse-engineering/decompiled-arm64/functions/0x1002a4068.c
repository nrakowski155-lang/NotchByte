// rea decompile_all
// name: FUN_1002a4068
// address: 0x1002a4068
// body: available
// range: 0x1002a4068-0x1002a4107 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002a4068(undefined8 param_1,ulong *param_2)

{
  ulong uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long local_30;
  long local_28;
  
  iVar2 = (int)&local_30;
  FUN_1002a3ecc(param_1,&local_30,2,1);
  if ((((int)param_1 != 0) && (FUN_1002a4108(), iVar2 != 0)) && (*param_2 = 0, local_28 != 0)) {
    uVar3 = 0;
    lVar4 = 0;
    do {
      *param_2 = uVar3 << 8;
      uVar1 = (ulong)*(byte *)(local_30 + lVar4) | uVar3 << 8;
      *param_2 = uVar1;
      if (local_28 + -1 == lVar4) {
        return;
      }
      uVar5 = uVar3 >> 0x30;
      uVar3 = uVar1;
      lVar4 = lVar4 + 1;
    } while (uVar5 == 0);
  }
  return;
}

