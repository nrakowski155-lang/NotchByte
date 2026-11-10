// rea decompile_all
// name: FUN_1002c808c
// address: 0x1002c808c
// body: available
// range: 0x1002c808c-0x1002c80eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_1002c808c(long *param_1)

{
  uint uVar1;
  undefined8 uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  
  uVar1 = *(uint *)(param_1 + 1);
  uVar4 = (ulong)uVar1;
  if ((int)uVar1 < 1) {
    if (uVar1 != 0) {
      lVar5 = *param_1;
LAB_1002c80c8:
      iVar3 = (int)uVar4 + -1;
      uVar2 = *(undefined8 *)(lVar5 + (long)iVar3 * 8);
      FUN_1002c8014(uVar2);
      return (int)uVar2 + iVar3 * 0x40;
    }
  }
  else {
    lVar5 = *param_1;
    do {
      if (*(long *)(lVar5 + -8 + uVar4 * 8) != 0) goto LAB_1002c80c8;
      iVar3 = (int)uVar4;
      uVar1 = iVar3 - 1;
      uVar4 = (ulong)uVar1;
    } while (uVar1 != 0 && 0 < iVar3);
  }
  return 0;
}

