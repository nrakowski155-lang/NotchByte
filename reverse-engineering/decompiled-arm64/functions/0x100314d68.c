// rea decompile_all
// name: FUN_100314d68
// address: 0x100314d68
// body: available
// range: 0x100314d68-0x100314f0b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_100314d68(long param_1,undefined8 param_2,int param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  
  lVar1 = param_1;
  FUN_10029fe60();
  FUN_10029e788();
  if ((lVar1 == 0) || (lVar5 = lVar1, FUN_10029feac(lVar1,param_2), (int)lVar5 < 1)) {
    uVar2 = 2;
    uVar3 = 0xa9;
    goto LAB_100314e2c;
  }
  lVar5 = lVar1;
  if (param_3 == 2) {
    FUN_100327d28(lVar1,0);
    if (lVar5 == 0) {
      FUN_1002bae20(0xb,0,0xc,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/by_file.c"
                    ,0xc6);
LAB_100314f04:
      uVar4 = 0;
    }
    else {
      uVar4 = *(ulong *)(param_1 + 0x10);
      FUN_1003224ac(uVar4,lVar5);
    }
    goto LAB_100314e38;
  }
  if (param_3 == 1) {
    FUN_1002fd9f8(lVar1,0,0,0);
    if (lVar5 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = 0;
      do {
        uVar2 = *(undefined8 *)(param_1 + 0x10);
        FUN_1003224ac(uVar2,lVar5);
        if ((int)uVar2 == 0) goto LAB_100314f04;
        uVar4 = (ulong)((int)uVar4 + 1);
        FUN_100329194(lVar5);
        lVar5 = lVar1;
        FUN_1002fd9f8(lVar1,0,0,0);
      } while (lVar5 != 0);
    }
    uVar2 = 0;
    FUN_1002ba75c();
    if (((((uint)((ulong)uVar2 >> 0x18) & 0xff) != 9) || (((uint)uVar2 & 0xfff) != 0x6e)) ||
       ((int)uVar4 == 0)) {
      uVar2 = 9;
      uVar3 = 0xb7;
      goto LAB_100314e2c;
    }
    FUN_1002ba7d0();
  }
  else {
    uVar2 = 0x66;
    uVar3 = 0xcf;
LAB_100314e2c:
    FUN_1002bae20(0xb,0,uVar2,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/by_file.c"
                  ,uVar3);
    uVar4 = 0;
  }
  lVar5 = 0;
LAB_100314e38:
  FUN_100329194(lVar5);
  FUN_10029e7f0(lVar1);
  return uVar4;
}

