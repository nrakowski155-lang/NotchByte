// rea decompile_all
// name: FUN_1002d2230
// address: 0x1002d2230
// body: available
// range: 0x1002d2230-0x1002d22bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002d2230(long *param_1,undefined8 *param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  ulong *puVar4;
  ulong *puVar5;
  long *plVar6;
  ulong *puVar7;
  ulong *puVar8;
  
  plVar6 = param_1;
  FUN_1002c7ebc(param_1,(long)*(int *)(param_2 + 1));
  if ((int)plVar6 != 0) {
    iVar1 = *(int *)(param_2 + 1);
    if (iVar1 != 0) {
      puVar7 = (ulong *)*param_1;
      puVar8 = (ulong *)*param_2;
      lVar2 = (long)iVar1 + -1;
      puVar4 = puVar7;
      puVar5 = puVar8;
      for (lVar3 = lVar2; lVar3 != 0; lVar3 = lVar3 + -1) {
        *puVar4 = *puVar5 >> 1 | puVar5[1] << 0x3f;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      puVar7[lVar2] = puVar8[lVar2] >> 1;
    }
    *(int *)(param_1 + 1) = iVar1;
    *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
    FUN_1002c8554(param_1);
  }
  return;
}

