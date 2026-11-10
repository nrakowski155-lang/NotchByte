// rea decompile_all
// name: FUN_1002dfacc
// address: 0x1002dfacc
// body: available
// range: 0x1002dfacc-0x1002dfb6f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002dfb6c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002dfacc(undefined8 param_1,ulong *param_2)

{
  long local_90;
  ulong uStack_88;
  long local_80;
  long lStack_78;
  long local_70;
  long lStack_68;
  long local_60;
  long lStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_1006fe318;
  uStack_38 = 0;
  local_40 = 0;
  uStack_28 = 0;
  uStack_30 = 0;
  uStack_48 = 0;
  local_50 = 0;
  local_90 = 0x100 - *param_2;
  uStack_88 = (ulong)(*param_2 < 0x101);
  local_80 = -0x1000000000100 - param_2[1];
  lStack_78 = -(ulong)(0xfffeffffffffff00 < param_2[1]);
  local_70 = -0x100 - param_2[2];
  lStack_68 = -(ulong)(0xffffffffffffff00 < param_2[2]);
  local_60 = -0x100 - param_2[3];
  lStack_58 = -(ulong)(0xffffffffffffff00 < param_2[3]);
  FUN_1002deb54(param_1,&local_90);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_18) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

