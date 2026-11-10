// rea decompile_all
// name: FUN_10030ce60
// address: 0x10030ce60
// body: available
// range: 0x10030ce60-0x10030d0bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10030d0b8 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10030ce60(ulong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  undefined8 param_9)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  ulong *puVar6;
  ulong local_4e0;
  undefined8 local_4d8 [18];
  undefined1 auStack_448 [144];
  undefined1 auStack_3b8 [144];
  undefined8 local_328 [6];
  undefined1 auStack_2f8 [216];
  undefined1 auStack_220 [216];
  undefined1 auStack_148 [216];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  puVar6 = param_1 + 1;
  uVar5 = *param_1;
  uVar1 = uVar5;
  FUN_1002dad0c(uVar5,auStack_2f8,puVar6,param_4,param_1 + 0x22f,param_5,0,0);
  if (((int)uVar1 == 0) ||
     (uVar1 = uVar5, FUN_1002dad0c(uVar5,auStack_220,puVar6,param_6,param_1 + 0x22f,param_7,0,0),
     (int)uVar1 == 0)) {
LAB_10030d028:
    uVar2 = 100;
    uVar3 = 0xc3;
  }
  else {
    uVar1 = *param_1;
    FUN_1002dad0c(uVar1,auStack_148,puVar6,param_8,param_1 + 0x22f,param_9,0,0);
    if ((int)uVar1 == 0) goto LAB_10030d028;
    local_328[5] = param_9;
    uVar1 = uVar5;
    local_328[0] = param_4;
    local_328[1] = param_5;
    local_328[2] = param_6;
    local_328[3] = param_7;
    local_328[4] = param_8;
    FUN_1002d9d58();
    FUN_1002c811c();
    lVar4 = 0;
    local_4e0 = uVar1 & 0xffffffff;
    do {
      uVar2 = param_2;
      FUN_1002a2cec(param_2,local_4d8,local_4e0);
      if ((int)uVar2 == 0) {
        uVar2 = 0x65;
        uVar3 = 0xcc;
        goto LAB_10030d040;
      }
      FUN_1002e3a1c(uVar5,local_4d8[0],&local_4e0,*(undefined8 *)((long)local_328 + lVar4));
      lVar4 = lVar4 + 8;
    } while (lVar4 != 0x30);
    uVar1 = uVar5;
    FUN_1002da340(uVar5,local_4d8,auStack_2f8,3);
    if (((int)uVar1 == 0) ||
       (((uVar2 = param_3, FUN_10030d0bc(param_3,uVar5,local_4d8,-((byte)param_1[0x47c] & 1)),
         (int)uVar2 != 0 &&
         (uVar2 = param_3, FUN_10030d0bc(param_3,uVar5,auStack_448,-((byte)param_1[0x47c] & 1)),
         (int)uVar2 != 0)) &&
        (FUN_10030d0bc(param_3,uVar5,auStack_3b8,-((byte)param_1[0x47c] & 1)), (int)param_3 != 0))))
    goto LAB_10030d048;
    uVar2 = 0x65;
    uVar3 = 0xdd;
  }
LAB_10030d040:
  FUN_1002bae20(0x20,0,uVar2,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/trust_token/pmbtoken.c"
                ,uVar3);
LAB_10030d048:
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

