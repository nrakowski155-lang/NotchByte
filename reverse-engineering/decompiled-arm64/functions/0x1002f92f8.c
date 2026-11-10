// rea decompile_all
// name: FUN_1002f92f8
// address: 0x1002f92f8
// body: available
// range: 0x1002f92f8-0x1002f9353 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002f92f8(long param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  
  lVar2 = 0;
  do {
    uVar1 = ((uint)*(byte *)(param_2 + lVar2) * 0x5555 >> 0x10) * -3 +
            (uint)*(byte *)(param_2 + lVar2);
    uVar1 = (uVar1 & (int)uVar1 >> 1) - 1 & uVar1;
    *(ushort *)(param_1 + lVar2 * 2) = ((ushort)(uVar1 >> 1) & 0x7fff ^ 1) - 1 | (ushort)uVar1;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 700);
  *(undefined2 *)(param_1 + 0x578) = 0;
  *(undefined2 *)(param_1 + 0x57e) = 0;
  *(undefined4 *)(param_1 + 0x57a) = 0;
  return;
}

