// rea decompile_all
// name: FUN_1002f69c4
// address: 0x1002f69c4
// body: available
// range: 0x1002f69c4-0x1002f6b2b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002f6b28 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002f69c4(ushort *param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4,
                  undefined8 *param_5,ulong param_6,undefined8 *param_7,long param_8,
                  undefined8 param_9,long param_10)

{
  ushort uVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 auStack_78 [32];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (param_6 < 0x20) {
    uVar3 = 0x89;
    uVar4 = 0xaa;
  }
  else if (param_10 == 0x20) {
    FUN_1002b13ac(param_4,param_9);
    if (param_8 == 0x20) {
      puVar2 = auStack_78;
      FUN_1002b1484(puVar2,param_9,param_7);
      if ((int)puVar2 != 0) {
        uStack_b8 = param_4[1];
        local_c0 = *param_4;
        uStack_a8 = param_4[3];
        uStack_b0 = param_4[2];
        uStack_98 = param_7[1];
        local_a0 = *param_7;
        uStack_88 = param_7[3];
        uStack_90 = param_7[2];
        uVar1 = *param_1;
        uVar5 = (uint)uVar1;
        FUN_1002d869c();
        FUN_1002f8090(uVar1,puVar2,param_2,auStack_78,0x20,&local_c0,0x40);
        if (uVar5 != 0) {
          *param_5 = 0x20;
          *param_3 = 0x20;
        }
        goto LAB_1002f6af4;
      }
    }
    uVar3 = 0x86;
    uVar4 = 0xb6;
  }
  else {
    uVar3 = 0x66;
    uVar4 = 0xae;
  }
  FUN_1002bae20(6,0,uVar3,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/hpke/hpke.c"
                ,uVar4);
LAB_1002f6af4:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

