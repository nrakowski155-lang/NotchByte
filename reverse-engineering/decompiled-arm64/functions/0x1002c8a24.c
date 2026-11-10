// rea decompile_all
// name: FUN_1002c8a24
// address: 0x1002c8a24
// body: available
// range: 0x1002c8a24-0x1002c8b03 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1002c8a24(ulong *param_1,ulong param_2,ulong *param_3,ulong param_4)

{
  ulong uVar1;
  uint uVar2;
  ulong uVar3;
  ulong *puVar4;
  long lVar5;
  ulong *puVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  
  uVar3 = param_2;
  if (param_4 <= param_2) {
    uVar3 = param_4;
  }
  if (uVar3 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    puVar4 = param_1;
    puVar6 = param_3;
    do {
      uVar7 = *puVar4;
      uVar8 = *puVar6 ^ uVar7;
      uVar9 = (long)(uVar8 - 1 & (uVar8 ^ 0xffffffffffffffff)) >> 0x3f;
      uVar1 = uVar9 & uVar1 |
              ((long)((uVar7 - *puVar6 ^ uVar7 | uVar8) ^ uVar7) >> 0x3f | 1U) &
              (uVar9 ^ 0xffffffffffffffff);
      uVar3 = uVar3 - 1;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    } while (uVar3 != 0);
  }
  lVar5 = param_2 - param_4;
  if (param_2 < param_4) {
    uVar3 = 0;
    lVar5 = param_4 - param_2;
    puVar4 = param_3 + param_2;
    do {
      uVar3 = *puVar4 | uVar3;
      lVar5 = lVar5 + -1;
      puVar4 = puVar4 + 1;
    } while (lVar5 != 0);
    uVar1 = (ulong)((uint)uVar1 |
                   (int)((uint)(uVar3 - 1 >> 0x20) & ((uint)(uVar3 >> 0x20) ^ 0xffffffff)) >> 0x1f ^
                   0xffffffffU);
  }
  else if (param_4 < param_2) {
    uVar3 = 0;
    puVar4 = param_1 + param_4;
    do {
      uVar3 = *puVar4 | uVar3;
      lVar5 = lVar5 + -1;
      puVar4 = puVar4 + 1;
    } while (lVar5 != 0);
    uVar2 = (int)((uint)(uVar3 - 1 >> 0x20) & ((uint)(uVar3 >> 0x20) ^ 0xffffffff)) >> 0x1f;
    return (ulong)((uVar2 ^ 0xffffffff) & 1 | uVar2 & (uint)uVar1);
  }
  return uVar1;
}

