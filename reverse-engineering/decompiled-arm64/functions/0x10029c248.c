// rea decompile_all
// name: FUN_10029c248
// address: 0x10029c248
// body: available
// range: 0x10029c248-0x10029c32f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10029c32c to 0x10032b740 FUN_10032b740 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_10029c248(undefined8 param_1,ulong *param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  ulong local_40;
  undefined8 local_38;
  
  local_38 = param_1;
  if ((param_2 == (ulong *)0x0) || (*param_2 != 0)) {
    puVar3 = &local_38;
    FUN_10029c330(puVar3,param_2,param_3,0xffffffff,0);
  }
  else {
    puVar1 = &local_38;
    FUN_10029c330(puVar1,0,param_3,0xffffffff,0);
    puVar3 = puVar1;
    if (0 < (int)puVar1) {
      uVar2 = (ulong)puVar1 & 0xffffffff;
      FUN_1002fc430();
      if (uVar2 == 0) {
        puVar3 = (undefined8 *)0xffffffff;
      }
      else {
        puVar3 = &local_38;
        local_40 = uVar2;
        FUN_10029c330(puVar3,&local_40,param_3,0xffffffff,0);
        if ((int)puVar3 < 1) {
          FUN_1002fc508(uVar2);
        }
        else {
          if ((int)puVar1 != (int)puVar3) {
                    /* WARNING: Subroutine does not return */
            FUN_10032b740();
          }
          *param_2 = uVar2;
          puVar3 = puVar1;
        }
      }
    }
  }
  return puVar3;
}

