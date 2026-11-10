// rea decompile_all
// name: FUN_1002f7c34
// address: 0x1002f7c34
// body: available
// range: 0x1002f7c34-0x1002f7cb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002f7c34(long param_1,byte *param_2,ulong param_3,undefined8 param_4,undefined8 param_5,
                  undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  byte *pbVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined1 auStack_b0 [24];
  long lStack_98;
  
  if (7 < param_3) {
    _bzero(param_2,param_3);
    uVar3 = *(ulong *)(param_1 + 0x2b8);
    lVar5 = -1;
    do {
      param_2[lVar5 + param_3] = (byte)uVar3;
      uVar3 = uVar3 >> 8;
      lVar5 = lVar5 + -1;
    } while (lVar5 != -9);
    pbVar4 = (byte *)(param_1 + 0x260);
    do {
      *param_2 = *param_2 ^ *pbVar4;
      param_3 = param_3 - 1;
      pbVar4 = pbVar4 + 1;
      param_2 = param_2 + 1;
    } while (param_3 != 0);
    return;
  }
  FUN_10032f0d8();
  lStack_98 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (*(int *)(param_1 + 0x2c0) == 0) {
    uVar1 = 0x42;
    uVar2 = 0x2ee;
  }
  else {
    if (*(long *)(param_1 + 0x2b8) != -1) {
      puVar6 = (undefined8 *)(param_1 + 0x18);
      uVar1 = *puVar6;
      FUN_1002d2e8c(uVar1);
      FUN_1002f7c34(param_1,auStack_b0,uVar1);
      FUN_1002d30a4(puVar6,param_2,param_3,param_4,auStack_b0,uVar1,param_5,param_6,param_7,param_8)
      ;
      if ((int)puVar6 != 0) {
        *(long *)(param_1 + 0x2b8) = *(long *)(param_1 + 0x2b8) + 1;
      }
      goto LAB_1002f7db4;
    }
    uVar1 = 0x45;
    uVar2 = 0x2f2;
  }
  FUN_1002bae20(6,0,uVar1,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/hpke/hpke.c"
                ,uVar2);
LAB_1002f7db4:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == lStack_98) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

