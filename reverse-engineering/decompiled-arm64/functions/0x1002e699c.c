// rea decompile_all
// name: FUN_1002e699c
// address: 0x1002e699c
// body: available
// range: 0x1002e699c-0x1002e6b83 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002e6b80 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002e699c(long param_1,ulong param_2,ulong param_3,undefined8 param_4,undefined8 param_5,
                  undefined8 param_6,undefined8 param_7)

{
  bool bVar1;
  size_t sVar2;
  ulong uVar3;
  ulong uVar4;
  undefined1 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined1 local_119;
  undefined1 auStack_118 [104];
  undefined1 auStack_b0 [64];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar4 = param_3;
  FUN_1002d7ff4();
  if (CARRY8(uVar4,param_2)) {
LAB_1002e6a48:
    uVar6 = 100;
    uVar7 = 0x49;
  }
  else {
    uVar9 = (uVar4 + param_2) - 1;
    uVar3 = 0;
    if (uVar4 != 0) {
      uVar3 = uVar9 / uVar4;
    }
    if (0xff < uVar3) goto LAB_1002e6a48;
    FUN_1002e6c48(auStack_118);
    puVar5 = auStack_118;
    FUN_1002e6c80(puVar5,param_4,param_5,param_3,0);
    if ((int)puVar5 != 0) {
      if (uVar4 <= uVar9) {
        uVar9 = 0;
        uVar8 = 1;
        do {
          local_119 = (undefined1)uVar8;
          if ((int)uVar8 != 1) {
            puVar5 = auStack_118;
            FUN_1002e6c80(puVar5,0,0,0,0);
            if ((int)puVar5 == 0) goto LAB_1002e6b20;
            puVar5 = auStack_118;
            FUN_1002e6e78(puVar5,auStack_b0,uVar4);
            if ((int)puVar5 == 0) goto LAB_1002e6b20;
          }
          puVar5 = auStack_118;
          FUN_1002e6e78(puVar5,param_6,param_7);
          if ((int)puVar5 == 0) goto LAB_1002e6b20;
          puVar5 = auStack_118;
          FUN_1002e6e78(puVar5,&local_119,1);
          if ((int)puVar5 == 0) goto LAB_1002e6b20;
          puVar5 = auStack_118;
          FUN_1002e6e80(puVar5,auStack_b0,0);
          if ((int)puVar5 == 0) goto LAB_1002e6b20;
          sVar2 = uVar4;
          if (param_2 - uVar9 <= uVar4) {
            sVar2 = param_2 - uVar9;
          }
          if (param_2 != uVar9) {
            _memcpy((void *)(param_1 + uVar9),auStack_b0,sVar2);
          }
          uVar9 = sVar2 + uVar9;
          bVar1 = uVar8 < uVar3;
          uVar8 = (ulong)((int)uVar8 + 1);
        } while (bVar1);
      }
      FUN_1002e6f3c(auStack_118);
      uVar6 = 1;
      goto LAB_1002e6b48;
    }
LAB_1002e6b20:
    FUN_1002e6f3c(auStack_118);
    uVar6 = 0x1c;
    uVar7 = 0x6d;
  }
  FUN_1002bae20(0x1f,0,uVar6,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/hkdf/hkdf.c"
                ,uVar7);
  uVar6 = 0;
LAB_1002e6b48:
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar6);
  }
  return;
}

