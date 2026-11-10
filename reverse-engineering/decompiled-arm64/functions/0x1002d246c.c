// rea decompile_all
// name: FUN_1002d246c
// address: 0x1002d246c
// body: available
// range: 0x1002d246c-0x1002d258f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_1002d246c(long *param_1)

{
  uint uVar1;
  ulong *puVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  
  if (0 < (int)*(uint *)(param_1 + 1)) {
    lVar3 = 0;
    uVar1 = 0;
    uVar5 = 0;
    puVar2 = (ulong *)*param_1;
    do {
      uVar6 = *puVar2;
      uVar7 = (uVar6 << 0x20) - 1 & (uVar6 << 0x20 ^ 0xffffffffffffffff);
      uVar8 = (long)uVar7 >> 0x3f;
      uVar8 = uVar8 & uVar6 >> 0x20 | uVar6 & (uVar8 ^ 0xffffffffffffffff);
      uVar10 = (uVar8 << 0x30) - 1 & (uVar8 << 0x30 ^ 0xffffffffffffffff);
      uVar11 = (long)uVar10 >> 0x3f;
      uVar8 = uVar11 & uVar8 >> 0x10 | uVar8 & (uVar11 ^ 0xffffffffffffffff);
      uVar11 = (uVar8 << 0x38) - 1 & (uVar8 << 0x38 ^ 0xffffffffffffffff);
      uVar12 = (long)uVar11 >> 0x3f;
      uVar8 = uVar12 & uVar8 >> 8 | uVar8 & (uVar12 ^ 0xffffffffffffffff);
      uVar12 = (uVar8 << 0x3c) - 1 & (uVar8 << 0x3c ^ 0xffffffffffffffff);
      uVar13 = (long)uVar12 >> 0x3f;
      uVar6 = uVar6 - 1 & (uVar6 ^ 0xffffffffffffffff);
      uVar8 = uVar13 & uVar8 >> 4 | uVar8 & (uVar13 ^ 0xffffffffffffffff);
      uVar9 = (int)((uint)((uVar8 << 0x3e) + -1 >> 0x20) &
                   ((uint)((uVar8 << 0x3e) >> 0x20) ^ 0xffffffff)) >> 0x1f;
      uVar4 = (uint)uVar5;
      uVar5 = uVar5 | (long)uVar6 >> 0x3f ^ 0xffffffffffffffffU;
      uVar8 = (ulong)(uVar9 & (uint)uVar8 >> 2 | (uint)uVar8 & (uVar9 ^ 0xffffffff));
      uVar1 = (int)lVar3 +
              ((uint)((long)uVar7 >> 0x3f) & 0x20 | (uint)((long)uVar10 >> 0x3f) & 0x10 |
               (uint)((long)uVar11 >> 0x3f) & 8 | (uint)((long)uVar12 >> 0x3f) & 4 | uVar9 & 2 |
              ((uint)((uVar8 << 0x3f) + -1 >> 0x20) & ((uint)((uVar8 << 0x3f) >> 0x20) ^ 0xffffffff)
              ) >> 0x1f) & (((uint)((long)uVar6 >> 0x3f) | uVar4) ^ 0xffffffff) | uVar1;
      lVar3 = lVar3 + 0x40;
      puVar2 = puVar2 + 1;
    } while ((ulong)*(uint *)(param_1 + 1) * 0x40 - lVar3 != 0);
    return uVar1;
  }
  return 0;
}

