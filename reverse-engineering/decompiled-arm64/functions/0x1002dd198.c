// rea decompile_all
// name: FUN_1002dd198
// address: 0x1002dd198
// body: available
// range: 0x1002dd198-0x1002dd367 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1002dd198(long param_1,undefined8 *param_2,byte *param_3,long param_4,ulong param_5)

{
  byte bVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined1 auStack_e0 [144];
  
  lVar2 = param_1;
  FUN_1002d9c70(param_1,*param_2,0);
  if ((int)lVar2 != 0) {
    uVar5 = 0x6a;
    uVar6 = 0xcd;
LAB_1002dd1f0:
    FUN_1002bae20(0xf,0,uVar5,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/ec/oct.c"
                  ,uVar6);
    return 0;
  }
  if (param_4 == 0) {
    uVar5 = 100;
    uVar6 = 0x8c;
    goto LAB_1002dd1f0;
  }
  bVar1 = *param_3;
  if (bVar1 == 4) {
    lVar2 = param_1;
    FUN_1002dd0bc(param_1,auStack_e0,param_3,param_4);
    if ((int)lVar2 == 0) {
      FUN_1002da64c(param_1,param_2 + 1);
      return 0;
    }
    FUN_1002da2b8(param_1,param_2 + 1,auStack_e0);
    return 1;
  }
  uVar3 = param_1 + 0x140;
  FUN_1002c811c();
  uVar8 = uVar3 & 0xffffffff;
  if ((bVar1 & 0xfe) != 2 || uVar8 + 1 != param_4) {
    uVar5 = 0x6d;
    uVar6 = 0xa2;
    goto LAB_1002dd1f0;
  }
  if (param_5 == 0) {
    FUN_1002c8e3c();
    uVar7 = uVar3;
    if (uVar3 == 0) {
      return 0;
    }
  }
  else {
    uVar3 = param_5;
    uVar7 = 0;
  }
  FUN_1002c8ec8(uVar3);
  uVar4 = uVar3;
  FUN_1002c8f6c();
  if (uVar4 != 0) {
    param_3 = param_3 + 1;
    FUN_1002c861c(param_3,uVar8,uVar4);
    if (param_3 != (byte *)0x0) {
      uVar8 = uVar4;
      FUN_1002c8a08(uVar4,param_1 + 0x140);
      if ((int)uVar8 < 0) {
        FUN_1002dd4e8(param_1,param_2,uVar4,bVar1 & 1,uVar3);
        goto LAB_1002dd334;
      }
      FUN_1002bae20(0xf,0,0x6d,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/ec/oct.c"
                    ,0xba);
    }
  }
  param_1 = 0;
LAB_1002dd334:
  FUN_1002c9060(uVar3);
  FUN_1002c8e64(uVar7);
  return param_1;
}

