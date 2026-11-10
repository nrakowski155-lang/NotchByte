// rea decompile_all
// name: FUN_1002ea118
// address: 0x1002ea118
// body: available
// range: 0x1002ea118-0x1002ea1d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002ea1d0 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002ea118(undefined1 (*param_1) [16],undefined8 param_2,undefined1 (*param_3) [16],
                  ulong param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  byte local_50;
  byte bStack_4f;
  byte bStack_4e;
  byte bStack_4d;
  byte bStack_4c;
  byte bStack_4b;
  byte bStack_4a;
  byte bStack_49;
  byte bStack_48;
  byte bStack_47;
  byte bStack_46;
  byte bStack_45;
  byte bStack_44;
  byte bStack_43;
  byte bStack_42;
  byte bStack_41;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_1006fe318;
  auVar1 = NEON_rev64(*param_1,1);
  auVar2 = NEON_ext(auVar1,auVar1,8,1);
  bStack_48 = auVar2[8];
  bStack_47 = auVar2[9];
  bStack_46 = auVar2[10];
  bStack_45 = auVar2[0xb];
  bStack_44 = auVar2[0xc];
  bStack_43 = auVar2[0xd];
  bStack_42 = auVar2[0xe];
  bStack_41 = auVar2[0xf];
  local_50 = auVar2[0];
  bStack_4f = auVar2[1];
  bStack_4e = auVar2[2];
  bStack_4d = auVar2[3];
  bStack_4c = auVar2[4];
  bStack_4b = auVar2[5];
  bStack_4a = auVar2[6];
  bStack_49 = auVar2[7];
  if (0xf < param_4) {
    do {
      auVar1 = NEON_rev64(*param_3,1);
      auVar1 = NEON_ext(auVar1,auVar1,8,1);
      local_50 = local_50 ^ auVar1[0];
      bStack_4f = bStack_4f ^ auVar1[1];
      bStack_4e = bStack_4e ^ auVar1[2];
      bStack_4d = bStack_4d ^ auVar1[3];
      bStack_4c = bStack_4c ^ auVar1[4];
      bStack_4b = bStack_4b ^ auVar1[5];
      bStack_4a = bStack_4a ^ auVar1[6];
      bStack_49 = bStack_49 ^ auVar1[7];
      bStack_48 = bStack_48 ^ auVar1[8];
      bStack_47 = bStack_47 ^ auVar1[9];
      bStack_46 = bStack_46 ^ auVar1[10];
      bStack_45 = bStack_45 ^ auVar1[0xb];
      bStack_44 = bStack_44 ^ auVar1[0xc];
      bStack_43 = bStack_43 ^ auVar1[0xd];
      bStack_42 = bStack_42 ^ auVar1[0xe];
      bStack_41 = bStack_41 ^ auVar1[0xf];
      FUN_1002ea02c(&local_50,param_2);
      param_4 = param_4 - 0x10;
      param_3 = param_3 + 1;
    } while (0xf < param_4);
    auVar1[1] = bStack_4f;
    auVar1[0] = local_50;
    auVar1[2] = bStack_4e;
    auVar1[3] = bStack_4d;
    auVar1[4] = bStack_4c;
    auVar1[5] = bStack_4b;
    auVar1[6] = bStack_4a;
    auVar1[7] = bStack_49;
    auVar1[8] = bStack_48;
    auVar1[9] = bStack_47;
    auVar1[10] = bStack_46;
    auVar1[0xb] = bStack_45;
    auVar1[0xc] = bStack_44;
    auVar1[0xd] = bStack_43;
    auVar1[0xe] = bStack_42;
    auVar1[0xf] = bStack_41;
    auVar1 = NEON_ext(auVar1,auVar1,8,1);
  }
  auVar1 = NEON_rev64(auVar1,1);
  *(long *)(*param_1 + 8) = auVar1._8_8_;
  *(long *)*param_1 = auVar1._0_8_;
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

