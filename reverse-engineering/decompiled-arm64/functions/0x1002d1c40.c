// rea decompile_all
// name: FUN_1002d1c40
// address: 0x1002d1c40
// body: available
// range: 0x1002d1c40-0x1002d1d87 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002d1c40(long *param_1,int *param_2,ulong param_3,undefined8 *param_4)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  ulong *puVar5;
  ulong local_60;
  long local_58;
  
  plVar3 = &local_58;
  FUN_1002d1b50(plVar3,&local_60,param_3,*param_4,(long)*(int *)(param_4 + 1));
  if ((int)plVar3 == 0) {
    return;
  }
  plVar3 = param_1;
  FUN_1002c7ebc(param_1,local_58);
  if ((int)plVar3 == 0) {
    return;
  }
  if (local_58 == 0) {
    FUN_10032d928();
  }
  else if (local_60 != 0) {
    if ((local_58 == 1) && (local_60 >> 1 < param_3)) {
      FUN_1002bae20(3,0,0x6c,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/bn/random.c"
                    ,0x143);
      return;
    }
    FUN_1002ec448(*param_1,local_58 << 3);
    lVar4 = *param_1;
    lVar1 = lVar4 + local_58 * 8;
    *(ulong *)(lVar1 + -8) = *(ulong *)(lVar1 + -8) & local_60;
    FUN_1002d19c8(lVar4,param_3,*param_4,local_58);
    *param_2 = (int)lVar4;
    uVar2 = -(long)(int)lVar4;
    puVar5 = (ulong *)*param_1;
    *puVar5 = *puVar5 | param_3 & (uVar2 ^ 0xffffffffffffffff);
    puVar5[local_58 + -1] = puVar5[local_58 + -1] & (uVar2 | local_60 >> 1);
    FUN_1002d19c8(puVar5,param_3,*param_4,local_58);
    if ((int)puVar5 != 0) {
      *(undefined4 *)(param_1 + 2) = 0;
      *(int *)(param_1 + 1) = (int)local_58;
      return;
    }
    goto LAB_1002d1d84;
  }
  FUN_10032d900();
LAB_1002d1d84:
  FUN_10032d8d8();
  FUN_1002d1bd8();
  return;
}

