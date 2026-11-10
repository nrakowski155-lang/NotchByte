// rea decompile_all
// name: FUN_1002b52d8
// address: 0x1002b52d8
// body: available
// range: 0x1002b52d8-0x1002b54df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002b52d8(long *param_1,undefined8 param_2,int param_3,undefined8 param_4)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  if ((int)param_2 - 0x2711U < 0xffffd8f0) {
    uVar6 = 0x66;
    uVar7 = 0x155;
LAB_1002b53f4:
    FUN_1002bae20(5,0,uVar6,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/dh_extra/params.c"
                  ,uVar7);
    return 0;
  }
  plVar1 = param_1;
  FUN_1002c8e3c();
  if (plVar1 == (long *)0x0) {
    uVar6 = 3;
    uVar7 = 0x1a7;
    goto LAB_1002b53f4;
  }
  FUN_1002c8ec8();
  plVar2 = plVar1;
  FUN_1002c8f6c();
  plVar3 = plVar1;
  FUN_1002c8f6c();
  if ((plVar2 != (long *)0x0) && (plVar3 != (long *)0x0)) {
    plVar4 = plVar3;
    if (*param_1 == 0) {
      FUN_1002c7d78();
      *param_1 = (long)plVar4;
      if (plVar4 == (long *)0x0) goto LAB_1002b53a8;
    }
    if (param_1[1] == 0) {
      FUN_1002c7d78();
      param_1[1] = (long)plVar4;
      if (plVar4 == (long *)0x0) goto LAB_1002b53a8;
    }
    if (param_3 < 2) {
      FUN_1002bae20(5,0,100,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/dh_extra/params.c"
                    ,0x177);
    }
    else if (param_3 == 5) {
      plVar4 = plVar2;
      FUN_1002c818c(plVar2,10);
      if (((int)plVar4 != 0) && (plVar4 = plVar3, FUN_1002c818c(plVar3,3), (int)plVar4 != 0)) {
        param_3 = 5;
        goto LAB_1002b5494;
      }
    }
    else if (param_3 == 2) {
      plVar4 = plVar2;
      FUN_1002c818c(plVar2,0x18);
      if (((int)plVar4 != 0) && (plVar4 = plVar3, FUN_1002c818c(plVar3,0xb), (int)plVar4 != 0)) {
        param_3 = 2;
LAB_1002b5494:
        lVar5 = *param_1;
        FUN_1002d0840(lVar5,param_2,1,plVar2,plVar3,param_4);
        if (((int)lVar5 != 0) && (FUN_1002d0814(param_4,3,0), (int)param_4 != 0)) {
          lVar5 = param_1[1];
          FUN_1002c818c(lVar5,param_3);
          if ((int)lVar5 != 0) {
            uVar6 = 1;
            goto LAB_1002b53c8;
          }
        }
      }
    }
    else {
      plVar4 = plVar2;
      FUN_1002c818c(plVar2,2);
      if (((int)plVar4 != 0) && (plVar4 = plVar3, FUN_1002c818c(plVar3,1), (int)plVar4 != 0))
      goto LAB_1002b5494;
    }
  }
LAB_1002b53a8:
  FUN_1002bae20(5,0,3,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/dh_extra/params.c"
                ,0x1a7);
  uVar6 = 0;
LAB_1002b53c8:
  FUN_1002c9060(plVar1);
  FUN_1002c8e64(plVar1);
  return uVar6;
}

