// rea decompile_all
// name: FUN_1002969c8
// address: 0x1002969c8
// body: available
// range: 0x1002969c8-0x100296a3b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1002969c8(uint *param_1,undefined1 *param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  ulong uVar4;
  uint uVar5;
  
  uVar1 = *param_1;
  uVar4 = (ulong)uVar1;
  if (((uint)*(undefined8 *)(param_1 + 4) >> 3 & 1) == 0) {
    if ((int)uVar1 < 1) {
      uVar5 = 0;
    }
    else {
      do {
        bVar2 = *(byte *)(*(long *)(param_1 + 2) + -1 + uVar4);
        if (bVar2 != 0) {
          uVar5 = 0;
          goto LAB_100296a20;
        }
        iVar3 = (int)uVar4;
        uVar1 = iVar3 - 1;
        uVar4 = (ulong)uVar1;
      } while (uVar1 != 0 && 0 < iVar3);
      uVar4 = 0;
      uVar5 = 0;
    }
  }
  else {
    uVar5 = 0;
    if (uVar1 != 0) {
      uVar5 = (uint)*(undefined8 *)(param_1 + 4) & 7;
    }
  }
  goto LAB_100296a34;
  while (uVar5 = uVar5 + 1, uVar5 != 7) {
LAB_100296a20:
    if ((bVar2 >> (ulong)(uVar5 & 0x1f) & 1) != 0) break;
  }
LAB_100296a34:
  *param_2 = (char)uVar5;
  return uVar4;
}

