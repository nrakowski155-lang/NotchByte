// rea decompile_all
// name: FUN_1002c8d90
// address: 0x1002c8d90
// body: available
// range: 0x1002c8d90-0x1002c8e3b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1002c8d90(long *param_1,long *param_2)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong *puVar7;
  ulong *puVar8;
  long lVar9;
  
  uVar1 = *(uint *)(param_1 + 1);
  lVar4 = (long)(int)uVar1;
  uVar2 = *(uint *)(param_2 + 1);
  lVar6 = (long)(int)uVar2;
  if ((int)uVar1 < (int)uVar2) {
    uVar3 = 0;
    lVar9 = lVar6 - lVar4;
    puVar7 = (ulong *)(*param_2 + lVar4 * 8);
    do {
      uVar3 = *puVar7 | uVar3;
      lVar9 = lVar9 + -1;
      puVar7 = puVar7 + 1;
    } while (lVar9 != 0);
  }
  else {
    uVar3 = 0;
  }
  if ((int)uVar2 < (int)uVar1) {
    lVar4 = lVar4 - lVar6;
    puVar7 = (ulong *)(*param_1 + lVar6 * 8);
    do {
      uVar3 = *puVar7 | uVar3;
      lVar4 = lVar4 + -1;
      puVar7 = puVar7 + 1;
    } while (lVar4 != 0);
  }
  if ((int)uVar2 <= (int)uVar1) {
    uVar1 = uVar2;
  }
  uVar5 = (ulong)uVar1;
  if (0 < (int)uVar1) {
    puVar7 = (ulong *)*param_1;
    puVar8 = (ulong *)*param_2;
    do {
      uVar3 = *puVar8 ^ *puVar7 | uVar3;
      uVar5 = uVar5 - 1;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    } while (uVar5 != 0);
  }
  return uVar3 == 0 && (int)param_2[2] == (int)param_1[2];
}

