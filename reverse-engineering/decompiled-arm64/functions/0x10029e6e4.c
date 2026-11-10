// rea decompile_all
// name: FUN_10029e6e4
// address: 0x10029e6e4
// body: available
// range: 0x10029e6e4-0x10029e787 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_10029e6e4(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  ulong uVar7;
  uint uVar8;
  
  uVar2 = param_1 - 0x41;
  uVar7 = (ulong)param_1;
  uVar3 = param_1 - 0x47;
  bVar6 = 0x19 < (param_1 - 0x61 & 0xff);
  if (bVar6) {
    uVar3 = 0;
  }
  uVar8 = (uint)((long)((uVar7 ^ 0x3d) - 1) >> 0x3f);
  if ((!bVar6 || (uVar2 & 0xff) < 0x1a) || (param_1 - 0x30 & 0xff) < 10) {
    uVar8 = 0xffffffff;
  }
  if (0x19 < uVar2) {
    uVar2 = 0;
  }
  uVar1 = param_1 + 4;
  if (9 < param_1 - 0x30) {
    uVar1 = 0;
  }
  uVar4 = (uint)((uVar7 ^ 0x2b) - 1 >> 0x20);
  uVar5 = (uint)((uVar7 ^ 0x2f) - 1 >> 0x20);
  return (uVar3 | uVar2 | uVar1 | (int)uVar4 >> 0x1f & 0x3eU | (int)uVar5 >> 0x1f & 0x3fU |
         (uVar8 | (int)(uVar4 | uVar5) >> 0x1f) ^ 0xffffffff) & 0xff;
}

