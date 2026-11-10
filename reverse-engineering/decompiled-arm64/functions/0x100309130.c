// rea decompile_all
// name: FUN_100309130
// address: 0x100309130
// body: available
// range: 0x100309130-0x100309193 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100309130(long param_1,ulong param_2,long param_3,uint param_4)

{
  ulong uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  
  if (param_2 != 0) {
    uVar1 = 0;
    iVar2 = 0;
    uVar3 = 0;
    uVar4 = 0;
    do {
      if (uVar4 < param_4) {
        pbVar5 = (byte *)(param_3 + iVar2);
        do {
          uVar3 = (uint)*pbVar5 | uVar3 << 8;
          uVar4 = uVar4 + 8;
          iVar2 = iVar2 + 1;
          pbVar5 = pbVar5 + 1;
        } while (uVar4 < param_4);
      }
      uVar4 = uVar4 - param_4;
      *(uint *)(param_1 + uVar1 * 4) =
           uVar3 >> (ulong)(uVar4 & 0x1f) & ~(-1 << (ulong)(param_4 & 0x1f));
      uVar1 = (ulong)((int)uVar1 + 1);
    } while (uVar1 < param_2);
  }
  return;
}

