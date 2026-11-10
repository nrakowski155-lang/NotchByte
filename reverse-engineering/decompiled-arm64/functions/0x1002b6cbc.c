// rea decompile_all
// name: FUN_1002b6cbc
// address: 0x1002b6cbc
// body: available
// range: 0x1002b6cbc-0x1002b6cc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1002b6cbc(long param_1)

{
  bool bVar1;
  ulong uVar2;
  ulong uVar3;
  undefined4 uVar4;
  long lVar5;
  
  uVar2 = *(ulong *)(param_1 + 8);
  uVar4 = 0;
  if (uVar2 != 0) {
    FUN_1002c811c();
    uVar3 = uVar2 & 0xffffffff;
    if ((uint)uVar2 < 0x7f) {
      lVar5 = 1;
    }
    else {
      lVar5 = 1;
      uVar2 = uVar3 + 1;
      do {
        lVar5 = lVar5 + 1;
        bVar1 = 0xff < uVar2;
        uVar2 = uVar2 >> 8;
      } while (bVar1);
    }
    uVar4 = 0;
    uVar2 = uVar3 + lVar5 + 2;
    if ((uVar3 <= uVar2) && (-1 < (long)uVar2)) {
      uVar3 = uVar2 * 2;
      if (uVar2 < 0x40) {
        lVar5 = 1;
      }
      else {
        lVar5 = 1;
        uVar2 = uVar3;
        do {
          lVar5 = lVar5 + 1;
          bVar1 = 0xff < uVar2;
          uVar2 = uVar2 >> 8;
        } while (bVar1);
      }
      uVar2 = lVar5 + uVar3 + 1;
      uVar4 = 0;
      if (uVar3 <= uVar2) {
        uVar4 = (undefined4)uVar2;
      }
    }
  }
  return uVar4;
}

