// rea decompile_all
// name: FUN_100316290
// address: 0x100316290
// body: available
// range: 0x100316290-0x1003162ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003162fc to 0x10032f7d0 FUN_10032f7d0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_100316290(undefined8 *param_1,undefined8 param_2)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 local_30 [2];
  
  uVar2 = param_2;
  FUN_100309f28();
  if ((int)uVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_10032f7d0();
  }
  local_30[0] = *param_1;
  FUN_100309dd4(param_2,0,local_30,FUN_100316508);
  bVar1 = (int)param_2 == 0;
  if (bVar1) {
    FUN_1003163dc(param_1);
  }
  return bVar1;
}

