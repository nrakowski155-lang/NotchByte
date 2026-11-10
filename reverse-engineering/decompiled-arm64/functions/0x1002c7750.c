// rea decompile_all
// name: FUN_1002c7750
// address: 0x1002c7750
// body: available
// range: 0x1002c7750-0x1002c7797 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1002c7750(long *param_1,ulong *param_2,ulong *param_3,ulong param_4)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  bool bVar5;
  bool bVar6;
  ulong uVar7;
  ulong uVar8;
  
  bVar5 = false;
  for (uVar8 = param_4 >> 1; uVar8 != 0; uVar8 = uVar8 - 1) {
    uVar1 = *param_2;
    uVar3 = param_2[1];
    uVar2 = *param_3;
    uVar4 = param_3[1];
    bVar6 = CARRY8(uVar1,uVar2) || CARRY8(uVar1 + uVar2,(ulong)bVar5);
    uVar7 = (ulong)bVar5;
    bVar5 = CARRY8(uVar3,uVar4) || CARRY8(uVar3 + uVar4,(ulong)bVar6);
    *param_1 = uVar1 + uVar2 + uVar7;
    param_1[1] = uVar3 + uVar4 + (ulong)bVar6;
    param_3 = param_3 + 2;
    param_2 = param_2 + 2;
    param_1 = param_1 + 2;
  }
  bVar6 = bVar5;
  if ((param_4 & 1) != 0) {
    uVar8 = *param_2;
    uVar7 = *param_3;
    bVar6 = CARRY8(uVar8,uVar7) || CARRY8(uVar8 + uVar7,(ulong)bVar5);
    *param_1 = uVar8 + uVar7 + (ulong)bVar5;
  }
  return bVar6;
}

