// rea decompile_all
// name: FUN_1002fc39c
// address: 0x1002fc39c
// body: available
// range: 0x1002fc39c-0x1002fc42f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002fc39c(long param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  if (param_2 >> 0x3d == 0) {
    lVar3 = param_2 << 3;
    FUN_1002fc488();
    if (lVar3 != 0) {
      lVar4 = *(long *)(param_1 + 0x10);
      if (lVar4 != 0) {
        lVar5 = 0;
        do {
          lVar2 = *(long *)(*(long *)(param_1 + 8) + lVar5 * 8);
          while (lVar2 != 0) {
            uVar1 = 0;
            if (param_2 != 0) {
              uVar1 = *(uint *)(lVar2 + 0x10) / param_2;
            }
            lVar6 = (ulong)*(uint *)(lVar2 + 0x10) - uVar1 * param_2;
            lVar7 = *(long *)(lVar2 + 8);
            *(undefined8 *)(lVar2 + 8) = *(undefined8 *)(lVar3 + lVar6 * 8);
            *(long *)(lVar3 + lVar6 * 8) = lVar2;
            lVar2 = lVar7;
          }
          lVar5 = lVar5 + 1;
        } while (lVar5 != lVar4);
      }
      FUN_1002fc508(*(undefined8 *)(param_1 + 8));
      *(long *)(param_1 + 8) = lVar3;
      *(ulong *)(param_1 + 0x10) = param_2;
    }
  }
  return;
}

