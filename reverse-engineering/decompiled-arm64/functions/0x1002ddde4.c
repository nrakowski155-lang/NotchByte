// rea decompile_all
// name: FUN_1002ddde4
// address: 0x1002ddde4
// body: available
// range: 0x1002ddde4-0x1002ddf8f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002ddf8c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002ddde4(undefined8 param_1,long param_2,ulong *param_3,ulong *param_4)

{
  ulong local_e8;
  ulong uStack_e0;
  ulong local_d8;
  ulong uStack_d0;
  ulong local_c8;
  ulong uStack_c0;
  ulong local_b8;
  ulong uStack_b0;
  ulong local_a8;
  ulong uStack_a0;
  ulong local_98;
  ulong uStack_90;
  ulong local_88;
  ulong uStack_80;
  ulong local_78;
  ulong uStack_70;
  ulong local_68;
  ulong uStack_60;
  ulong local_58;
  ulong uStack_50;
  ulong local_48;
  ulong uStack_40;
  ulong local_38;
  ulong uStack_30;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_1006fe318;
  local_48 = *param_3 & 0xffffffffffffff;
  uStack_40 = *param_3 >> 0x38 | (param_3[1] & 0xffffffffffff) << 8;
  local_38 = param_3[1] >> 0x30 | (param_3[2] & 0xffffffffff) << 0x10;
  uStack_30 = param_3[2] >> 0x28 | (param_3[3] & 0xffffffff) << 0x18;
  local_68 = param_3[9] & 0xffffffffffffff;
  uStack_60 = param_3[9] >> 0x38 | (param_3[10] & 0xffffffffffff) << 8;
  local_58 = param_3[10] >> 0x30 | (param_3[0xb] & 0xffffffffff) << 0x10;
  uStack_50 = param_3[0xb] >> 0x28 | (param_3[0xc] & 0xffffffff) << 0x18;
  local_88 = param_3[0x12] & 0xffffffffffffff;
  uStack_80 = param_3[0x12] >> 0x38 | (param_3[0x13] & 0xffffffffffff) << 8;
  local_78 = param_3[0x13] >> 0x30 | (param_3[0x14] & 0xffffffffff) << 0x10;
  uStack_70 = param_3[0x14] >> 0x28 | (param_3[0x15] & 0xffffffff) << 0x18;
  local_a8 = *param_4 & 0xffffffffffffff;
  uStack_a0 = *param_4 >> 0x38 | (param_4[1] & 0xffffffffffff) << 8;
  local_98 = param_4[1] >> 0x30 | (param_4[2] & 0xffffffffff) << 0x10;
  uStack_90 = param_4[2] >> 0x28 | (param_4[3] & 0xffffffff) << 0x18;
  local_c8 = param_4[9] & 0xffffffffffffff;
  uStack_c0 = param_4[9] >> 0x38 | (param_4[10] & 0xffffffffffff) << 8;
  local_b8 = param_4[10] >> 0x30 | (param_4[0xb] & 0xffffffffff) << 0x10;
  uStack_b0 = param_4[0xb] >> 0x28 | (param_4[0xc] & 0xffffffff) << 0x18;
  local_e8 = param_4[0x12] & 0xffffffffffffff;
  uStack_e0 = param_4[0x12] >> 0x38 | (param_4[0x13] & 0xffffffffffff) << 8;
  local_d8 = param_4[0x13] >> 0x30 | (param_4[0x14] & 0xffffffffff) << 0x10;
  uStack_d0 = param_4[0x14] >> 0x28 | (param_4[0x15] & 0xffffffff) << 0x18;
  FUN_1002dee08(&local_48,&local_68,&local_88,&local_48,&local_68,&local_88,0,&local_a8,&local_c8,
                &local_e8);
  FUN_1002ded78(param_2,&local_48);
  FUN_1002ded78(param_2 + 0x48,&local_68);
  FUN_1002ded78(param_2 + 0x90,&local_88);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

