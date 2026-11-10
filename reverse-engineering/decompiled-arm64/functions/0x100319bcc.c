// rea decompile_all
// name: FUN_100319bcc
// address: 0x100319bcc
// body: available
// range: 0x100319bcc-0x100319d83 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_100319bcc(long param_1,ulong param_2,undefined8 param_3,int param_4,undefined8 param_5)

{
  undefined8 uVar1;
  ulong uVar2;
  ulong local_50;
  ulong local_48;
  
  local_50 = 0;
  FUN_1002fd100(param_1,0);
  if (param_1 == 0) {
    FUN_1002bae20(0x14,0,0x71,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_conf.c"
                  ,0x113);
LAB_100319d38:
    FUN_1002baec8(2);
    uVar2 = 0;
LAB_100319d48:
    param_2 = 0;
  }
  else {
    if (param_4 == 2) {
      FUN_1003136c0(param_2,param_5);
      if (param_2 != 0) {
        local_48 = 0;
        uVar2 = param_2;
        FUN_10029da34();
        FUN_10029da4c();
        if ((-1 < (int)uVar2) && (local_50 = uVar2 & 0xffffffff, uVar2 = local_48, local_48 != 0))
        goto LAB_100319ca0;
      }
LAB_100319d10:
      FUN_1002bae20(0x14,0,0x74,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_conf.c"
                    ,0x11f);
      goto LAB_100319d38;
    }
    if ((param_4 != 1) || (FUN_10031fc34(param_2,&local_50), uVar2 = param_2, param_2 == 0))
    goto LAB_100319d10;
LAB_100319ca0:
    if (local_50 >> 0x1f != 0) {
      FUN_1002bae20(0x14,0,0x45,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_conf.c"
                    ,0x125);
      goto LAB_100319d48;
    }
    FUN_10029d818();
    if (param_2 != 0) {
      FUN_10029a300(param_2,uVar2,local_50 & 0xffffffff);
      uVar1 = 0;
      FUN_100323ee4(0,param_1,param_3,param_2);
      uVar2 = 0;
      goto LAB_100319d50;
    }
  }
  uVar1 = 0;
LAB_100319d50:
  FUN_100298700(param_1);
  thunk_FUN_10029a2d0(param_2);
  FUN_1002fc508(uVar2);
  return uVar1;
}

