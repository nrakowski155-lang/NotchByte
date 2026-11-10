// rea decompile_all
// name: FUN_1002dfc44
// address: 0x1002dfc44
// body: available
// range: 0x1002dfc44-0x1002dff27 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002dff24 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002dfc44(long param_1,long param_2,long param_3,long param_4)

{
  long lVar1;
  undefined8 uVar2;
  int iVar3;
  undefined1 auStack_168 [32];
  undefined1 auStack_148 [32];
  undefined1 auStack_128 [32];
  undefined1 auStack_108 [32];
  undefined1 auStack_e8 [32];
  undefined1 auStack_c8 [32];
  undefined1 auStack_a8 [32];
  undefined1 auStack_88 [32];
  undefined1 auStack_68 [32];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_1006fe318;
  lVar1 = param_1;
  FUN_1002e403c();
  if ((int)lVar1 == 0) {
    if (*(int *)(param_1 + 0x148) != 4) {
      FUN_10032e3e0();
      goto LAB_1002dff24;
    }
    FUN_1002ea6a0(auStack_68,param_2 + 0x90);
    FUN_1002ea660(auStack_68,auStack_68,param_2 + 0x90);
    FUN_1002ea6a0(auStack_88,auStack_68);
    FUN_1002ea660(auStack_88,auStack_88,param_2 + 0x90);
    FUN_1002ea6a0(auStack_a8,auStack_88);
    iVar3 = 2;
    do {
      FUN_1002ea6a0(auStack_a8,auStack_a8);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    FUN_1002ea660(auStack_a8,auStack_a8,auStack_88);
    FUN_1002ea6a0(auStack_c8,auStack_a8);
    iVar3 = 5;
    do {
      FUN_1002ea6a0(auStack_c8,auStack_c8);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    FUN_1002ea660(auStack_c8,auStack_c8,auStack_a8);
    FUN_1002ea6a0(auStack_e8,auStack_c8);
    iVar3 = 2;
    do {
      FUN_1002ea6a0(auStack_e8,auStack_e8);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    FUN_1002ea660(auStack_e8,auStack_e8,auStack_88);
    FUN_1002ea6a0(auStack_108,auStack_e8);
    iVar3 = 0xe;
    do {
      FUN_1002ea6a0(auStack_108,auStack_108);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    FUN_1002ea660(auStack_108,auStack_108,auStack_e8);
    FUN_1002ea6a0(auStack_128,auStack_108);
    FUN_1002ea6a0(auStack_128,auStack_128);
    FUN_1002ea660(auStack_128,auStack_128,auStack_68);
    FUN_1002ea6a0(auStack_148,auStack_128);
    iVar3 = 0x1f;
    do {
      FUN_1002ea6a0(auStack_148,auStack_148);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    FUN_1002ea660(auStack_148,auStack_148,param_2 + 0x90);
    iVar3 = 0x80;
    do {
      FUN_1002ea6a0(auStack_148,auStack_148);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    FUN_1002ea660(auStack_148,auStack_148,auStack_128);
    iVar3 = 0x20;
    do {
      FUN_1002ea6a0(auStack_148,auStack_148);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    FUN_1002ea660(auStack_148,auStack_148,auStack_128);
    iVar3 = 0x1e;
    do {
      FUN_1002ea6a0(auStack_148,auStack_148);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    FUN_1002ea660(auStack_148,auStack_148,auStack_108);
    FUN_1002ea6a0(auStack_148,auStack_148);
    FUN_1002ea6a0(auStack_168,auStack_148);
    if (param_3 != 0) {
      FUN_1002ea660(param_3,auStack_168,param_2);
    }
    if (param_4 != 0) {
      FUN_1002ea6a0(auStack_168,auStack_168);
      FUN_1002ea660(param_4,param_2 + 0x48,param_2 + 0x90);
      FUN_1002ea660(param_4,param_4,auStack_168);
    }
    uVar2 = 1;
  }
  else {
    FUN_1002bae20(0xf,0,0x77,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/ec/p256-nistz.c"
                  ,0x1ab);
    uVar2 = 0;
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_48) {
    return uVar2;
  }
LAB_1002dff24:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

