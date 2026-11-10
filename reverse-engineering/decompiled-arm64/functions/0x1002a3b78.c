// rea decompile_all
// name: FUN_1002a3b78
// address: 0x1002a3b78
// body: available
// range: 0x1002a3b78-0x1002a3c5b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002a3b78(long *param_1,ulong *param_2)

{
  byte bVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  
  if (param_1[1] == 0) {
    uVar5 = 0;
  }
  else {
    bVar1 = *(byte *)*param_1;
    uVar4 = (uint)bVar1;
    FUN_1002fc740();
    uVar5 = 0;
    if (uVar4 != 0) {
      bVar2 = 0;
      do {
        lVar3 = param_1[1];
        if (lVar3 != 0) {
          lVar3 = lVar3 + -1;
          *param_1 = *param_1 + 1;
          param_1[1] = lVar3;
        }
        if (0x1999999999999999 < uVar5) {
          return;
        }
        if ((bool)(uVar5 == 0 & bVar2)) {
          return;
        }
        if (CARRY8(uVar5 * 10,(long)(int)(bVar1 - 0x30))) {
          return;
        }
        uVar5 = uVar5 * 10 + (long)(int)(bVar1 - 0x30);
        if (lVar3 == 0) break;
        bVar1 = *(byte *)*param_1;
        uVar4 = (uint)bVar1;
        FUN_1002fc740();
        bVar2 = 1;
      } while (uVar4 != 0);
    }
  }
  *param_2 = uVar5;
  return;
}

