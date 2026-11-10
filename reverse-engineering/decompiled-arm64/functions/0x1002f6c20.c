// rea decompile_all
// name: FUN_1002f6c20
// address: 0x1002f6c20
// body: available
// range: 0x1002f6c20-0x1002f6db7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002f6db4 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002f6c20(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4,
                  undefined8 *param_5,ulong param_6,undefined8 *param_7,long param_8,
                  undefined8 param_9,long param_10)

{
  ushort uVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_a8 [32];
  undefined1 auStack_88 [32];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (param_6 < 0x20) {
    uVar3 = 0x89;
    uVar4 = 0xe7;
  }
  else if (param_10 == 0x20) {
    FUN_1002b13ac(param_4,param_9);
    if (param_8 == 0x20) {
      puVar2 = auStack_a8;
      FUN_1002b1484(puVar2,param_9,param_7);
      if ((int)puVar2 != 0) {
        puVar2 = auStack_88;
        FUN_1002b1484(puVar2,param_1 + 1,param_7);
        if ((int)puVar2 != 0) {
          uStack_108 = param_4[1];
          local_110 = *param_4;
          uStack_f8 = param_4[3];
          uStack_100 = param_4[2];
          uStack_e8 = param_7[1];
          local_f0 = *param_7;
          uStack_d8 = param_7[3];
          uStack_e0 = param_7[2];
          uStack_c8 = param_1[6];
          local_d0 = param_1[5];
          uStack_b8 = param_1[8];
          uStack_c0 = param_1[7];
          uVar1 = *(ushort *)*param_1;
          uVar5 = (uint)uVar1;
          FUN_1002d869c();
          FUN_1002f8090(uVar1,puVar2,param_2,auStack_a8,0x40,&local_110,0x60);
          if (uVar5 != 0) {
            *param_5 = 0x20;
            *param_3 = 0x20;
          }
          goto LAB_1002f6d7c;
        }
      }
    }
    uVar3 = 0x86;
    uVar4 = 0xf4;
  }
  else {
    uVar3 = 0x66;
    uVar4 = 0xeb;
  }
  FUN_1002bae20(6,0,uVar3,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/hpke/hpke.c"
                ,uVar4);
LAB_1002f6d7c:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

