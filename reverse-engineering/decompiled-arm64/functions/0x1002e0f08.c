// rea decompile_all
// name: FUN_1002e0f08
// address: 0x1002e0f08
// body: available
// range: 0x1002e0f08-0x1002e0fdb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002e0fd8 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002e0f08(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_1006fe318;
  uStack_48 = param_3[1];
  local_50 = *param_3;
  uStack_38 = param_3[3];
  uStack_40 = param_3[2];
  uStack_68 = param_3[10];
  local_70 = param_3[9];
  uStack_58 = param_3[0xc];
  uStack_60 = param_3[0xb];
  uStack_88 = param_3[0x13];
  local_90 = param_3[0x12];
  uStack_78 = param_3[0x15];
  uStack_80 = param_3[0x14];
  uStack_a8 = param_4[1];
  local_b0 = *param_4;
  uStack_98 = param_4[3];
  uStack_a0 = param_4[2];
  uStack_c8 = param_4[10];
  local_d0 = param_4[9];
  uStack_b8 = param_4[0xc];
  uStack_c0 = param_4[0xb];
  uStack_e8 = param_4[0x13];
  local_f0 = param_4[0x12];
  uStack_d8 = param_4[0x15];
  uStack_e0 = param_4[0x14];
  FUN_1002e2434(&local_50,&local_70,&local_90,&local_50,&local_70,&local_90,0,&local_b0,&local_d0,
                &local_f0);
  param_2[1] = uStack_48;
  *param_2 = local_50;
  param_2[3] = uStack_38;
  param_2[2] = uStack_40;
  param_2[10] = uStack_68;
  param_2[9] = local_70;
  param_2[0xc] = uStack_58;
  param_2[0xb] = uStack_60;
  param_2[0x13] = uStack_88;
  param_2[0x12] = local_90;
  param_2[0x15] = uStack_78;
  param_2[0x14] = uStack_80;
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

