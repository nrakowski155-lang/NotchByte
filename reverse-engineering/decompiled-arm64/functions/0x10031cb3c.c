// rea decompile_all
// name: FUN_10031cb3c
// address: 0x10031cb3c
// body: available
// range: 0x10031cb3c-0x10031cce3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_10031cb3c(ulong *param_1,ulong param_2,undefined8 param_3,undefined8 param_4,uint param_5)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  uint uVar5;
  
  uVar5 = param_5 & 0xf;
  if (uVar5 == 1) {
LAB_10031cb70:
    FUN_10031a084(param_2,param_4,param_3);
    if (param_2 != 0) {
      uVar4 = *param_1;
      if (((uVar4 != 0) || (uVar4 = param_2, FUN_100309a14(), uVar4 != 0)) &&
         (uVar1 = uVar4, FUN_100309f78(uVar4,param_2), uVar1 != 0)) {
        *param_1 = uVar4;
        return 1;
      }
      if (uVar4 != *param_1) {
        FUN_100309ab4(uVar4);
      }
      FUN_10032982c(param_2);
      return 0xffffffff;
    }
  }
  else {
    uVar4 = *param_1;
    FUN_100323b74(uVar4,param_2,0xffffffff);
    if ((int)uVar4 < 0) {
      uVar2 = 0x72;
      if ((uVar5 == 3) || (uVar5 == 5)) goto joined_r0x00010031cc14;
      goto LAB_10031cb70;
    }
    if (uVar5 == 0) {
      uVar2 = 0x70;
joined_r0x00010031cc14:
      if ((param_5 >> 4 & 1) != 0) {
        return 0;
      }
      uVar3 = 0x155;
      goto LAB_10031ccc4;
    }
    if (uVar5 == 4) {
      return 1;
    }
    if (uVar5 == 5) {
      uVar1 = *param_1;
      FUN_100309c94(uVar1,uVar4 & 0xffffffff);
      if (uVar1 == 0) {
        return 0xffffffff;
      }
      FUN_10032982c();
      return 1;
    }
    FUN_10031a084(param_2,param_4,param_3);
    if (param_2 != 0) {
      FUN_100309a68(*param_1,uVar4 & 0xffffffff);
      FUN_10032982c();
      uVar1 = *param_1;
      FUN_100309a8c(uVar1,uVar4 & 0xffffffff,param_2);
      if (uVar1 == 0) {
        return 0xffffffff;
      }
      return 1;
    }
  }
  uVar2 = 0x6d;
  uVar3 = 0x134;
LAB_10031ccc4:
  FUN_1002bae20(0x14,0,uVar2,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_lib.c"
                ,uVar3);
  return 0;
}

