// rea decompile_all
// name: FUN_1002c8598
// address: 0x1002c8598
// body: available
// range: 0x1002c8598-0x1002c861b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002c860c to 0x10059cfdc _bzero (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1002c8618 to 0x10059cf1c _abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002c8598(ulong *param_1,long param_2,byte *param_3,ulong param_4)

{
  ulong uVar1;
  
  if ((ulong)(param_2 * 8) < param_4) {
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  for (; 7 < param_4; param_4 = param_4 - 8) {
    uVar1 = (*(ulong *)(param_3 + (param_4 - 8)) & 0xff00ff00ff00ff00) >> 8 |
            (*(ulong *)(param_3 + (param_4 - 8)) & 0xff00ff00ff00ff) << 8;
    uVar1 = (uVar1 & 0xffff0000ffff0000) >> 0x10 | (uVar1 & 0xffff0000ffff) << 0x10;
    *param_1 = uVar1 >> 0x20 | uVar1 << 0x20;
    param_2 = param_2 + -1;
    param_1 = param_1 + 1;
  }
  if (param_4 != 0) {
    uVar1 = 0;
    do {
      uVar1 = (ulong)*param_3 | uVar1 << 8;
      param_4 = param_4 - 1;
      param_3 = param_3 + 1;
    } while (param_4 != 0);
    *param_1 = uVar1;
    param_2 = param_2 + -1;
    param_1 = param_1 + 1;
  }
  if (param_2 << 3 == 0) {
    return;
  }
  _bzero(param_1,param_2 << 3);
  return;
}

