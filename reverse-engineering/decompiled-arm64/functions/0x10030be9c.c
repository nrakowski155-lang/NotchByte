// rea decompile_all
// name: FUN_10030be9c
// address: 0x10030be9c
// body: available
// range: 0x10030be9c-0x10030c1e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10030c1e4 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10030be9c(undefined8 *param_1,long param_2,void *param_3,undefined1 *param_4,
                  undefined8 param_5,long param_6,int param_7,undefined8 param_8,undefined8 param_9)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 auStack_2950 [216];
  undefined1 auStack_2878 [216];
  undefined1 auStack_27a0 [216];
  undefined1 auStack_26c8 [4464];
  undefined1 auStack_1558 [216];
  undefined1 auStack_1480 [216];
  undefined1 auStack_13a8 [144];
  undefined1 auStack_1318 [144];
  undefined1 auStack_1288 [144];
  void *local_11f8;
  size_t local_11f0;
  undefined8 local_11e8;
  long local_11e0;
  undefined1 auStack_11d8 [4464];
  long local_68;
  
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar3 = *param_1;
  puVar1 = &local_11e8;
  local_11e8 = param_5;
  local_11e0 = param_6;
  FUN_1002a3a24(puVar1,&local_11f8,0x40);
  if ((int)puVar1 == 0) {
LAB_10030bfa8:
    uVar3 = 0x6e;
    uVar2 = 0x440;
  }
  else {
    puVar1 = &local_11e8;
    FUN_10030d248(puVar1,uVar3,auStack_1288,-(*(byte *)(param_1 + 0x47c) & 1));
    if ((int)puVar1 == 0) goto LAB_10030bfa8;
    puVar1 = &local_11e8;
    FUN_10030d248(puVar1,uVar3,auStack_1318,-(*(byte *)(param_1 + 0x47c) & 1));
    if ((int)puVar1 == 0) goto LAB_10030bfa8;
    puVar1 = &local_11e8;
    FUN_10030d248(puVar1,uVar3,auStack_13a8,-(*(byte *)(param_1 + 0x47c) & 1));
    if ((int)puVar1 == 0 || local_11e0 != 0) goto LAB_10030bfa8;
    if (param_7 == 0) {
      if (local_11f0 != 0) {
        _memcpy(param_3,local_11f8,local_11f0);
      }
    }
    else {
      FUN_1002f1c30(auStack_11d8);
      FUN_1002f1e58(auStack_11d8,local_11f8,local_11f0);
      FUN_1002f1e58(auStack_11d8,param_8,param_9);
      FUN_1002f1f50(param_3,auStack_11d8);
    }
    uVar2 = uVar3;
    (*(code *)param_1[0x478])(uVar3,auStack_1480,param_3);
    if ((int)uVar2 == 0) goto LAB_10030bfc8;
    FUN_1002da2b8(uVar3,auStack_1558,auStack_1288);
    uVar2 = uVar3;
    FUN_1002daccc(uVar3,auStack_11d8,auStack_1558);
    if (((int)uVar2 == 0) ||
       (uVar2 = uVar3, FUN_1002daccc(uVar3,auStack_26c8,auStack_1480), (int)uVar2 == 0))
    goto LAB_10030bfc8;
    uVar2 = uVar3;
    FUN_1002dad0c(uVar3,auStack_27a0,auStack_26c8,param_2 + 0x120,auStack_11d8,param_2 + 0x168,0,0);
    if (((int)uVar2 == 0) ||
       (uVar2 = uVar3, FUN_1002e4324(uVar3,auStack_13a8,auStack_27a0), (int)uVar2 == 0)) {
      uVar3 = 0x6f;
      uVar2 = 0x463;
    }
    else {
      uVar2 = uVar3;
      FUN_1002dad0c(uVar3,auStack_2878,auStack_26c8,param_2,auStack_11d8,param_2 + 0x48,0,0);
      if (((int)uVar2 == 0) ||
         (uVar2 = uVar3,
         FUN_1002dad0c(uVar3,auStack_2950,auStack_26c8,param_2 + 0x90,auStack_11d8,param_2 + 0xd8,0,
                       0), (int)uVar2 == 0)) goto LAB_10030bfc8;
      uVar2 = uVar3;
      FUN_1002e4324(uVar3,auStack_1318,auStack_2878);
      FUN_1002e4324(uVar3,auStack_1318,auStack_2950);
      if ((int)uVar2 != (int)uVar3) {
        *param_4 = (char)uVar3;
        goto LAB_10030bfc8;
      }
      uVar3 = 0x44;
      uVar2 = 0x474;
    }
  }
  FUN_1002bae20(0x20,0,uVar3,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/trust_token/pmbtoken.c"
                ,uVar2);
LAB_10030bfc8:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

