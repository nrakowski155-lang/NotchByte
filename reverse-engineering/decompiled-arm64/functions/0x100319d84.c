// rea decompile_all
// name: FUN_100319d84
// address: 0x100319d84
// body: available
// range: 0x100319d84-0x100319fdb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100319d84(char *param_1,long param_2,long param_3,undefined8 param_4,char *param_5)

{
  long lVar1;
  long lVar2;
  char *pcVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  code *pcVar7;
  
  if ((int)param_3 == 0) {
    uVar5 = 0x9e;
    uVar6 = 0x89;
  }
  else {
    lVar1 = param_3;
    FUN_10031c7b0();
    if (lVar1 != 0) {
      lVar2 = lVar1;
      if (*(long *)(lVar1 + 0x48) == 0) {
        pcVar7 = *(code **)(lVar1 + 0x38);
        if (pcVar7 == (code *)0x0) {
          pcVar7 = *(code **)(lVar1 + 0x58);
          if (pcVar7 == (code *)0x0) {
            FUN_1002bae20(0x14,0,0x73,
                          "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_conf.c"
                          ,0xbb);
            FUN_1002fd2a4();
            FUN_1002baec8(2);
            return 0;
          }
          if (*(long *)(param_2 + 0x28) == 0) {
            uVar5 = 0x8b;
            uVar6 = 0xb4;
            goto LAB_100319e30;
          }
        }
        (*pcVar7)(lVar1,param_2,param_5);
      }
      else {
        if (*param_5 == '@') {
          if (param_1 == (char *)0x0) {
            uVar5 = 0x8b;
            uVar6 = 0x97;
            goto LAB_100319e30;
          }
          FUN_1002ad1bc(param_1,param_5 + 1);
          param_5 = (char *)0x0;
        }
        else {
          FUN_10031f894();
          param_1 = param_5;
        }
        if ((param_1 == (char *)0x0) || (pcVar3 = param_1, FUN_100309a1c(), pcVar3 == (char *)0x0))
        {
          FUN_1002bae20(0x14,0,0x79,
                        "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_conf.c"
                        ,0xa0);
          FUN_1002fd2a4();
          FUN_1002baec8(4);
          FUN_100309ae4(param_5,FUN_10031a328,FUN_10031f274);
          return 0;
        }
        (**(code **)(lVar1 + 0x48))(lVar1,param_2,param_1);
        FUN_100309ae4(param_5,FUN_10031a328,FUN_10031f274);
      }
      if (lVar2 == 0) {
        return 0;
      }
      lVar4 = lVar1;
      FUN_10031a0f4(lVar1,param_3,param_4,lVar2);
      FUN_10029d030(lVar2,*(undefined8 *)(lVar1 + 8));
      return lVar4;
    }
    uVar5 = 0x9d;
    uVar6 = 0x8d;
  }
LAB_100319e30:
  FUN_1002bae20(0x14,0,uVar5,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_conf.c"
                ,uVar6);
  return 0;
}

