// rea decompile_all
// name: FUN_1002a9964
// address: 0x1002a9964
// body: available
// range: 0x1002a9964-0x1002a9adf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002a9adc to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002a9964(long param_1,long param_2,ulong param_3,ulong param_4)

{
  ulong *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong local_80;
  ulong uStack_78;
  ulong uStack_70;
  ulong uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (param_3 < 0x20) {
    uVar4 = 0x66;
    uVar5 = 0x4f;
  }
  else if ((param_3 == 0x30) || (param_3 == 0x40)) {
    uVar2 = 0x20;
    if (param_4 != 0) {
      uVar2 = param_4;
    }
    if (uVar2 < 0x21) {
      lVar3 = param_1 + 8;
      FUN_1002d4348(lVar3,0,param_1 + 0x108,param_2,param_3 - 0x20);
      *(long *)(param_1 + 0x100) = lVar3;
      *(char *)(param_1 + 0x240) = (char)uVar2;
      puVar1 = (ulong *)(param_2 + (param_3 - 0x20));
      uStack_58 = 0x3636363636363636;
      local_60 = 0x3636363636363636;
      uStack_48 = 0x3636363636363636;
      uStack_50 = 0x3636363636363636;
      local_80 = *puVar1 ^ 0x3636363636363636;
      uStack_78 = puVar1[1] ^ 0x3636363636363636;
      uStack_70 = puVar1[2] ^ 0x3636363636363636;
      uStack_68 = puVar1[3] ^ 0x3636363636363636;
      FUN_1002f17f4(param_1 + 0x110);
      FUN_1002f19b8(param_1 + 0x110,&local_80,0x40);
      uStack_58 = 0x5c5c5c5c5c5c5c5c;
      local_60 = 0x5c5c5c5c5c5c5c5c;
      uStack_48 = 0x5c5c5c5c5c5c5c5c;
      uStack_50 = 0x5c5c5c5c5c5c5c5c;
      local_80 = local_80 ^ 0x6a6a6a6a6a6a6a6a;
      uStack_78 = uStack_78 ^ 0x6a6a6a6a6a6a6a6a;
      uStack_70 = uStack_70 ^ 0x6a6a6a6a6a6a6a6a;
      uStack_68 = uStack_68 ^ 0x6a6a6a6a6a6a6a6a;
      FUN_1002f17f4(param_1 + 0x180);
      FUN_1002f19b8(param_1 + 0x180,&local_80,0x40);
      uVar4 = 1;
      goto LAB_1002a9ab0;
    }
    uVar4 = 0x74;
    uVar5 = 0x5e;
  }
  else {
    uVar4 = 0x66;
    uVar5 = 0x55;
  }
  FUN_1002bae20(0x1e,0,uVar4,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/cipher_extra/e_aesctrhmac.c"
                ,uVar5);
  uVar4 = 0;
LAB_1002a9ab0:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar4);
}

