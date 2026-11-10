// rea decompile_all
// name: FUN_1002e0c0c
// address: 0x1002e0c0c
// body: available
// range: 0x1002e0c0c-0x1002e0f07 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002e0f04 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002e0c0c(int param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  int iVar2;
  undefined1 auStack_190 [32];
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined1 auStack_150 [32];
  undefined1 auStack_130 [32];
  undefined1 auStack_110 [32];
  undefined1 auStack_f0 [32];
  undefined1 auStack_d0 [32];
  undefined1 auStack_b0 [32];
  undefined1 auStack_90 [32];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_1006fe318;
  FUN_1002e403c();
  if (param_1 == 0) {
    uStack_168 = param_2[0x13];
    local_170 = param_2[0x12];
    uStack_158 = param_2[0x15];
    uStack_160 = param_2[0x14];
    FUN_1002e20d4(&local_70,&local_170);
    FUN_1002e1d30(&local_70,&local_70,&local_170);
    FUN_1002e20d4(auStack_90,&local_70);
    FUN_1002e1d30(auStack_90,auStack_90,&local_170);
    FUN_1002e20d4(auStack_b0,auStack_90);
    iVar2 = 2;
    do {
      FUN_1002e20d4(auStack_b0,auStack_b0);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    FUN_1002e1d30(auStack_b0,auStack_b0,auStack_90);
    FUN_1002e20d4(auStack_d0,auStack_b0);
    iVar2 = 5;
    do {
      FUN_1002e20d4(auStack_d0,auStack_d0);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    FUN_1002e1d30(auStack_d0,auStack_d0,auStack_b0);
    FUN_1002e20d4(auStack_f0,auStack_d0);
    iVar2 = 2;
    do {
      FUN_1002e20d4(auStack_f0,auStack_f0);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    FUN_1002e1d30(auStack_f0,auStack_f0,auStack_90);
    FUN_1002e20d4(auStack_110,auStack_f0);
    iVar2 = 0xe;
    do {
      FUN_1002e20d4(auStack_110,auStack_110);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    FUN_1002e1d30(auStack_110,auStack_110,auStack_f0);
    FUN_1002e20d4(auStack_130,auStack_110);
    FUN_1002e20d4(auStack_130,auStack_130);
    FUN_1002e1d30(auStack_130,auStack_130,&local_70);
    FUN_1002e20d4(auStack_150,auStack_130);
    iVar2 = 0x1f;
    do {
      FUN_1002e20d4(auStack_150,auStack_150);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    FUN_1002e1d30(auStack_150,auStack_150,&local_170);
    iVar2 = 0x80;
    do {
      FUN_1002e20d4(auStack_150,auStack_150);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    FUN_1002e1d30(auStack_150,auStack_150,auStack_130);
    iVar2 = 0x20;
    do {
      FUN_1002e20d4(auStack_150,auStack_150);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    FUN_1002e1d30(auStack_150,auStack_150,auStack_130);
    iVar2 = 0x1e;
    do {
      FUN_1002e20d4(auStack_150,auStack_150);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    FUN_1002e1d30(auStack_150,auStack_150,auStack_110);
    FUN_1002e20d4(auStack_150,auStack_150);
    FUN_1002e20d4(auStack_190,auStack_150);
    if (param_3 != (undefined8 *)0x0) {
      uStack_68 = param_2[1];
      local_70 = *param_2;
      uStack_58 = param_2[3];
      uStack_60 = param_2[2];
      FUN_1002e1d30(&local_70,&local_70,auStack_190);
      param_3[1] = uStack_68;
      *param_3 = local_70;
      param_3[3] = uStack_58;
      param_3[2] = uStack_60;
    }
    if (param_4 != (undefined8 *)0x0) {
      uStack_68 = param_2[10];
      local_70 = param_2[9];
      uStack_58 = param_2[0xc];
      uStack_60 = param_2[0xb];
      FUN_1002e20d4(auStack_190,auStack_190);
      FUN_1002e1d30(&local_70,&local_70,&local_170);
      FUN_1002e1d30(&local_70,&local_70,auStack_190);
      param_4[1] = uStack_68;
      *param_4 = local_70;
      param_4[3] = uStack_58;
      param_4[2] = uStack_60;
    }
    uVar1 = 1;
  }
  else {
    FUN_1002bae20(0xf,0,0x77,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/ec/p256.c"
                  ,0x1a5);
    uVar1 = 0;
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar1);
}

