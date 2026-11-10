// rea decompile_all
// name: FUN_1002d1ee0
// address: 0x1002d1ee0
// body: available
// range: 0x1002d1ee0-0x1002d1f93 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002d1ee0(long *param_1,long *param_2)

{
  long *plVar1;
  int iVar2;
  ulong *puVar3;
  ulong *puVar4;
  ulong uVar5;
  ulong *puVar6;
  ulong uVar7;
  
  if (param_1 == param_2) {
    plVar1 = param_1;
    FUN_1002c7ebc(param_1,(long)(int)param_2[1] + 1);
    if ((int)plVar1 == 0) {
      return;
    }
    iVar2 = (int)param_2[1];
  }
  else {
    *(int *)(param_1 + 2) = (int)param_2[2];
    plVar1 = param_1;
    FUN_1002c7ebc(param_1,(long)(int)param_2[1] + 1);
    if ((int)plVar1 == 0) {
      return;
    }
    iVar2 = (int)param_2[1];
    *(int *)(param_1 + 1) = iVar2;
  }
  if (0 < iVar2) {
    uVar5 = 0;
    puVar3 = (ulong *)*param_1;
    puVar6 = (ulong *)*param_2;
    do {
      uVar7 = *puVar6;
      puVar4 = puVar3 + 1;
      *puVar3 = uVar5 | uVar7 << 1;
      uVar5 = uVar7 >> 0x3f;
      iVar2 = iVar2 + -1;
      puVar3 = puVar4;
      puVar6 = puVar6 + 1;
    } while (iVar2 != 0);
    if ((long)uVar7 < 0) {
      *puVar4 = 1;
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    }
  }
  return;
}

