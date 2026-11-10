// rea decompile_all
// name: FUN_1003076b4
// address: 0x1003076b4
// body: available
// range: 0x1003076b4-0x100307937 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_1003076b4(ulong param_1,ulong *param_2,undefined8 param_3,ulong param_4,undefined8 param_5,
             undefined8 param_6,int param_7)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulong uVar10;
  
  if ((*(long *)(param_1 + 8) == 0) || (*(long *)(param_1 + 0x10) == 0)) {
    uVar8 = 0x90;
    uVar9 = 0x17e;
LAB_100307754:
    FUN_1002bae20(4,0,uVar8,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/rsa_extra/rsa_crypt.c"
                  ,uVar9);
    return 0;
  }
  uVar2 = param_1;
  FUN_1002ee8cc();
  if ((int)uVar2 == 0) {
    return 0;
  }
  uVar2 = param_1;
  FUN_1002edd94();
  uVar10 = uVar2 & 0xffffffff;
  if (param_4 < uVar10) {
    uVar8 = 0x87;
    uVar9 = 0x18d;
    goto LAB_100307754;
  }
  FUN_1002c8e3c();
  if (uVar2 == 0) {
    uVar8 = 0;
    goto LAB_1003078b8;
  }
  FUN_1002c8ec8();
  uVar3 = uVar2;
  FUN_1002c8f6c();
  uVar4 = uVar2;
  FUN_1002c8f6c();
  uVar5 = uVar10;
  FUN_1002fc430();
  uVar8 = 0;
  if (((uVar3 != 0) && (uVar4 != 0)) && (uVar5 != 0)) {
    if (param_7 == 4) {
      uVar6 = uVar5;
      FUN_1003070ec();
      iVar1 = (int)uVar6;
LAB_100307834:
      if ((0 < iVar1) && (FUN_1002c861c(uVar5,uVar10,uVar3), uVar5 != 0)) {
        uVar5 = uVar3;
        FUN_1002c8a08(uVar3,*(undefined8 *)(param_1 + 8));
        if ((int)uVar5 < 0) {
          lVar7 = param_1 + 0x120;
          FUN_1002ceb84(lVar7,param_1 + 0x58,*(undefined8 *)(param_1 + 8),uVar2);
          if (((int)lVar7 == 0) ||
             (uVar5 = uVar4,
             FUN_1002cabcc(uVar4,uVar3,*(undefined8 *)(param_1 + 0x10),
                           *(long *)(param_1 + 0x120) + 0x18,uVar2), (int)uVar5 == 0))
          goto LAB_10030789c;
          FUN_1002c891c(param_3,uVar10,uVar4);
          if ((int)param_3 != 0) {
            *param_2 = uVar10;
            uVar8 = 1;
            goto LAB_1003078a0;
          }
          uVar8 = 0x44;
          uVar9 = 0x1c5;
        }
        else {
          uVar8 = 0x73;
          uVar9 = 0x1b9;
        }
        goto LAB_100307898;
      }
    }
    else {
      if (param_7 == 3) {
        uVar6 = uVar5;
        FUN_1002ec8d8();
        iVar1 = (int)uVar6;
        goto LAB_100307834;
      }
      if (param_7 == 1) {
        uVar6 = uVar5;
        FUN_1003079d4();
        iVar1 = (int)uVar6;
        goto LAB_100307834;
      }
      uVar8 = 0x8f;
      uVar9 = 0x1ab;
LAB_100307898:
      FUN_1002bae20(4,0,uVar8,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/rsa_extra/rsa_crypt.c"
                    ,uVar9);
    }
LAB_10030789c:
    uVar8 = 0;
  }
LAB_1003078a0:
  FUN_1002c9060(uVar2);
  FUN_1002c8e64(uVar2);
LAB_1003078b8:
  FUN_1002fc508();
  return uVar8;
}

