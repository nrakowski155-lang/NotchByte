// rea decompile_all
// name: FUN_1002f9020
// address: 0x1002f9020
// body: available
// range: 0x1002f9020-0x1002f90c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002f9020(ulong *param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  ulong *puVar3;
  ulong *puVar4;
  ulong *puVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  
  lVar6 = 0;
  uVar7 = 0;
  uVar8 = 0;
  uVar9 = 0;
  puVar4 = param_1 + 0xb;
  do {
    uVar1 = ((uint)(((int)((uint)*(ushort *)(param_2 + lVar6) << 0x13) >> 0x13) * 0x5555) >> 0x10) *
            -3 + ((int)((uint)*(ushort *)(param_2 + lVar6) << 0x13) >> 0x13);
    uVar1 = (uVar1 & (int)(short)uVar1 >> 1) - 1 & uVar1;
    uVar2 = uVar1 & 2;
    uVar9 = uVar9 >> 1 | (ulong)(uVar2 >> 1) << 0x3f;
    uVar8 = uVar8 >> 1 | (ulong)uVar1 << 0x3f | (ulong)uVar2 << 0x3e;
    uVar7 = uVar7 + 1;
    puVar3 = param_1;
    puVar5 = puVar4;
    if (uVar7 == 0x40) {
      uVar7 = 0;
      puVar3 = param_1 + 1;
      *param_1 = uVar9;
      puVar5 = puVar4 + 1;
      *puVar4 = uVar8;
      uVar9 = 0;
      uVar8 = 0;
    }
    lVar6 = lVar6 + 2;
    param_1 = puVar3;
    puVar4 = puVar5;
  } while (lVar6 != 0x57a);
  *puVar3 = uVar9 >> (-(ulong)uVar7 & 0x3f);
  *puVar5 = uVar8 >> (-(ulong)uVar7 & 0x3f);
  return;
}

