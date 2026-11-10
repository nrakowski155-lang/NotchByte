// rea decompile_all
// name: thunk_FUN_1002eec70
// address: 0x1002eef08
// body: available
// range: 0x1002eef08-0x1002eef0b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong thunk_FUN_1002eec70(ulong param_1,ulong *param_2,ulong param_3,ulong param_4,long param_5,
                         ulong param_6,int param_7)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uStack_68;
  
  if ((*(long *)(param_1 + 8) == 0) || (*(long *)(param_1 + 0x10) == 0)) {
    uVar5 = 0x90;
    uVar6 = 0x1ec;
LAB_1002eed10:
    FUN_1002bae20(4,0,uVar5,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/rsa/rsa_impl.c"
                  ,uVar6);
    return 0;
  }
  uVar1 = param_1;
  FUN_1002ee8cc();
  if ((int)uVar1 == 0) {
    return 0;
  }
  uVar1 = param_1;
  FUN_1002edd94();
  if (param_4 < (uVar1 & 0xffffffff)) {
    uVar5 = 0x87;
    uVar6 = 0x1f8;
    goto LAB_1002eed10;
  }
  if ((uVar1 & 0xffffffff) != param_6) {
    uVar5 = 0x70;
    uVar6 = 0x1fd;
    goto LAB_1002eed10;
  }
  FUN_1002c8e3c();
  if (uVar1 == 0) {
    return 0;
  }
  FUN_1002c8ec8();
  uVar2 = uVar1;
  FUN_1002c8f6c();
  uVar3 = uVar1;
  FUN_1002c8f6c();
  uStack_68 = 0;
  uVar7 = 0;
  if ((uVar2 == 0) || (uVar3 == 0)) goto LAB_1002eeddc;
  uStack_68 = param_3;
  if ((param_7 != 3) && (uStack_68 = param_6, FUN_1002fc430(), uStack_68 == 0)) {
    uVar7 = 0;
    uStack_68 = 0;
    goto LAB_1002eeddc;
  }
  FUN_1002c861c(param_5,param_6,uVar2);
  if (param_5 != 0) {
    uVar7 = uVar2;
    FUN_1002c8a08(uVar2,*(undefined8 *)(param_1 + 8));
    if ((int)uVar7 < 0) {
      lVar4 = param_1 + 0x120;
      FUN_1002ceb84(lVar4,param_1 + 0x58,*(undefined8 *)(param_1 + 8),uVar1);
      if (((int)lVar4 == 0) ||
         (uVar7 = uVar3,
         FUN_1002cabcc(uVar3,uVar2,*(undefined8 *)(param_1 + 0x10),*(long *)(param_1 + 0x120) + 0x18
                       ,uVar1), (int)uVar7 == 0)) goto LAB_1002eedd8;
      uVar2 = uStack_68;
      FUN_1002c891c(uStack_68,param_6,uVar3);
      if ((int)uVar2 == 0) {
        uVar5 = 0x44;
        uVar6 = 0x229;
      }
      else {
        if (param_7 == 1) {
          uVar7 = param_3;
          FUN_1002ec778(param_3,param_2,param_6,uStack_68,param_6);
          if ((int)uVar7 == 0) {
            FUN_1002bae20(4,0,0x88,
                          "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/rsa/rsa_impl.c"
                          ,0x23c);
          }
          goto LAB_1002eeddc;
        }
        if (param_7 == 3) {
          *param_2 = param_6;
          uVar7 = 1;
          goto LAB_1002eeddc;
        }
        uVar5 = 0x8f;
        uVar6 = 0x237;
      }
    }
    else {
      uVar5 = 0x73;
      uVar6 = 0x21f;
    }
    FUN_1002bae20(4,0,uVar5,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/rsa/rsa_impl.c"
                  ,uVar6);
  }
LAB_1002eedd8:
  uVar7 = 0;
LAB_1002eeddc:
  FUN_1002c9060(uVar1);
  FUN_1002c8e64(uVar1);
  if (uStack_68 != param_3) {
    FUN_1002fc508();
    return uVar7;
  }
  return uVar7;
}

