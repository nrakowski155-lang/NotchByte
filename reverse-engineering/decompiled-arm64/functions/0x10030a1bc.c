// rea decompile_all
// name: FUN_10030a1bc
// address: 0x10030a1bc
// body: available
// range: 0x10030a1bc-0x10030a287 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_10030a1bc(ulong *param_1,code *param_2,undefined8 param_3,code *param_4,
                     undefined8 param_5)

{
  ulong uVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  
  FUN_100309f9c();
  if ((param_1 != (ulong *)0x0) && (uVar3 = *param_1, uVar3 != 0)) {
    uVar4 = 0;
    uVar1 = param_1[1];
    do {
      if (*(long *)(uVar1 + uVar4 * 8) != 0) {
        uVar2 = param_3;
        (*param_2)();
        *(undefined8 *)(param_1[1] + uVar4 * 8) = uVar2;
        uVar1 = param_1[1];
        if (*(long *)(uVar1 + uVar4 * 8) == 0) {
          if (uVar4 != 0) {
            uVar3 = 0;
            do {
              if (*(long *)(param_1[1] + uVar3 * 8) != 0) {
                (*param_4)(param_5);
              }
              uVar3 = uVar3 + 1;
            } while (uVar4 != uVar3);
            uVar1 = param_1[1];
          }
          FUN_1002fc508(uVar1);
          FUN_1002fc508(param_1);
          return (ulong *)0x0;
        }
        uVar3 = *param_1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar3);
  }
  return param_1;
}

