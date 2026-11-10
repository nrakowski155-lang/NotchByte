// rea decompile_all
// name: FUN_1002f8fb0
// address: 0x1002f8fb0
// body: available
// range: 0x1002f8fb0-0x1002f901f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002f901c to 0x1002f9e14 FUN_1002f9e14 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002f8fb0(ushort *param_1)

{
  ushort *puVar1;
  bool bVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  uint uVar6;
  
  FUN_1002f92f8();
  uVar3 = 0;
  lVar4 = 2;
  uVar6 = (uint)*param_1;
  do {
    puVar1 = (ushort *)((long)param_1 + lVar4);
    uVar3 = uVar3 + *puVar1 * uVar6;
    lVar4 = lVar4 + 2;
    uVar6 = (uint)*puVar1;
  } while (lVar4 != 0x578);
  uVar5 = 0;
  do {
    param_1[uVar5] = param_1[uVar5] * (-((ushort)(uVar3 >> 0xf) & 1) | 1);
    bVar2 = uVar5 < 699;
    uVar5 = uVar5 + 2;
  } while (bVar2);
  FUN_1002f9e14(param_1);
  return;
}

