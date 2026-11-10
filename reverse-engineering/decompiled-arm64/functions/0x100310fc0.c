// rea decompile_all
// name: FUN_100310fc0
// address: 0x100310fc0
// body: available
// range: 0x100310fc0-0x100311163 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100311160 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100310fc0(undefined8 *param_1,long param_2,void *param_3,undefined8 param_4,long param_5,
                  int param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 auStack_2c8 [216];
  undefined1 auStack_1f0 [144];
  void *local_160;
  size_t local_158;
  undefined8 local_150;
  long local_148;
  undefined1 auStack_140 [216];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  puVar1 = param_1;
  (*(code *)*param_1)();
  puVar2 = &local_150;
  local_150 = param_4;
  local_148 = param_5;
  FUN_1002a3a24(puVar2,&local_160,0x40);
  if ((int)puVar2 == 0) {
LAB_100311054:
    uVar3 = 0x6e;
    uVar4 = 0x432;
  }
  else {
    puVar2 = &local_150;
    FUN_100311c20(puVar2,puVar1,auStack_1f0);
    if ((int)puVar2 == 0 || local_148 != 0) goto LAB_100311054;
    if (param_6 == 0) {
      if (local_158 != 0) {
        _memcpy(param_3,local_160,local_158);
      }
    }
    else {
      FUN_1002f1c30(auStack_140);
      FUN_1002f1e58(auStack_140,local_160,local_158);
      FUN_1002f1e58(auStack_140,param_7,param_8);
      FUN_1002f1f50(param_3,auStack_140);
    }
    puVar2 = puVar1;
    (*(code *)param_1[1])(puVar1,auStack_140,param_3);
    if (((int)puVar2 == 0) ||
       ((puVar2 = puVar1, FUN_1002dab18(puVar1,auStack_2c8,auStack_140,param_2 + 0x120),
        (int)puVar2 != 0 && (FUN_1002e4324(puVar1,auStack_1f0,auStack_2c8), (int)puVar1 != 0))))
    goto LAB_100311074;
    uVar3 = 0x6f;
    uVar4 = 0x44a;
  }
  FUN_1002bae20(0x20,0,uVar3,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/trust_token/voprf.c"
                ,uVar4);
LAB_100311074:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

