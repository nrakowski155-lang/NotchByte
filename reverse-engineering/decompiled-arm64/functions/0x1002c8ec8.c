// rea decompile_all
// name: FUN_1002c8ec8
// address: 0x1002c8ec8
// body: available
// range: 0x1002c8ec8-0x1002c8f6b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002c8ec8(long param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  
  if (*(char *)(param_1 + 0x28) != '\0') {
    return;
  }
  uVar2 = *(undefined8 *)(param_1 + 0x20);
  uVar4 = *(ulong *)(param_1 + 0x10);
  if (uVar4 == *(ulong *)(param_1 + 0x18)) {
    uVar1 = 0x20;
    if (uVar4 != 0) {
      uVar1 = uVar4 * 3 >> 1;
    }
    if (uVar4 < uVar1 && uVar1 >> 0x3d == 0) {
      lVar3 = *(long *)(param_1 + 8);
      FUN_1002fc56c(lVar3,uVar1 << 3);
      if (lVar3 != 0) {
        *(long *)(param_1 + 8) = lVar3;
        *(ulong *)(param_1 + 0x18) = uVar1;
        uVar4 = *(ulong *)(param_1 + 0x10);
        goto LAB_1002c8f40;
      }
    }
    *(undefined2 *)(param_1 + 0x28) = 0x101;
  }
  else {
    lVar3 = *(long *)(param_1 + 8);
LAB_1002c8f40:
    *(undefined8 *)(lVar3 + uVar4 * 8) = uVar2;
    *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + 1;
  }
  return;
}

