// rea decompile_all
// name: FUN_1002c77a0
// address: 0x1002c77a0
// body: available
// range: 0x1002c77a0-0x1002c77e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1002c77a0(long *param_1,ulong *param_2,ulong *param_3,ulong param_4)

{
  bool bVar1;
  ulong uVar2;
  ulong uVar3;
  bool bVar4;
  ulong uVar5;
  ulong uVar6;
  bool bVar7;
  ulong uVar8;
  ulong uVar9;
  
  bVar7 = true;
  for (uVar9 = param_4 >> 1; uVar9 != 0; uVar9 = uVar9 - 1) {
    uVar8 = *param_2;
    uVar2 = param_2[1];
    uVar3 = param_3[1];
    bVar4 = !bVar7;
    uVar5 = ~*param_3;
    bVar1 = CARRY8(uVar8 + uVar5,(ulong)bVar7);
    uVar6 = ~uVar3;
    bVar7 = CARRY8(uVar2,uVar6) || CARRY8(uVar2 + uVar6,(ulong)(CARRY8(uVar8,uVar5) || bVar1));
    *param_1 = uVar8 - (*param_3 + (ulong)bVar4);
    param_1[1] = uVar2 - (uVar3 + (!CARRY8(uVar8,uVar5) && !bVar1));
    param_3 = param_3 + 2;
    param_2 = param_2 + 2;
    param_1 = param_1 + 2;
  }
  if ((param_4 & 1) != 0) {
    uVar8 = *param_2;
    bVar1 = !bVar7;
    uVar9 = ~*param_3;
    bVar7 = CARRY8(uVar8,uVar9) || CARRY8(uVar8 + uVar9,(ulong)bVar7);
    *param_1 = uVar8 - (*param_3 + (ulong)bVar1);
  }
  return !bVar7;
}

