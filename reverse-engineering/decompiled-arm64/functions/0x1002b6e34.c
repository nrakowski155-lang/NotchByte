// rea decompile_all
// name: FUN_1002b6e34
// address: 0x1002b6e34
// body: available
// range: 0x1002b6e34-0x1002b701f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002b6e34(long *param_1)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  lVar3 = *param_1;
  if (((lVar3 == 0) || (param_1[1] == 0)) || (param_1[2] == 0)) {
    uVar4 = 0x65;
    uVar5 = 0x4b;
    goto LAB_1002b6ebc;
  }
  FUN_1002c83f4();
  if ((int)lVar3 == 0) {
    iVar1 = (int)param_1[1];
    FUN_1002c83f4();
    if (iVar1 == 0) {
      iVar1 = (int)*param_1;
      FUN_1002c8c40();
      if (iVar1 == 0) {
        iVar1 = (int)param_1[1];
        FUN_1002c8c40();
        if (iVar1 == 0) {
          iVar1 = (int)*param_1;
          FUN_1002c8d00();
          if (iVar1 != 0) {
            iVar1 = (int)param_1[1];
            FUN_1002c8d00();
            if (iVar1 != 0) {
              lVar3 = param_1[1];
              FUN_1002c8b04(lVar3,*param_1);
              if ((int)lVar3 < 0) {
                iVar1 = (int)param_1[2];
                FUN_1002c83f4();
                if (iVar1 == 0) {
                  iVar1 = (int)param_1[2];
                  FUN_1002c8c40();
                  if (iVar1 == 0) {
                    lVar3 = param_1[2];
                    FUN_1002c8b04(lVar3,*param_1);
                    if ((int)lVar3 < 0) {
                      iVar1 = (int)param_1[1];
                      FUN_1002c808c();
                      if (((iVar1 != 0xa0) && (iVar1 != 0xe0)) && (iVar1 != 0x100)) {
                        uVar4 = 100;
                        uVar5 = 99;
                        goto LAB_1002b6ebc;
                      }
                      uVar2 = (uint)*param_1;
                      FUN_1002c808c();
                      if (10000 < uVar2) {
                        uVar4 = 0x66;
                        uVar5 = 0x6a;
                        goto LAB_1002b6ebc;
                      }
                      lVar3 = param_1[3];
                      if (lVar3 == 0) {
LAB_1002b6fd0:
                        lVar3 = param_1[4];
                        if (lVar3 == 0) {
                          return 1;
                        }
                        FUN_1002c83f4();
                        if ((int)lVar3 == 0) {
                          iVar1 = (int)param_1[4];
                          FUN_1002c8c40();
                          if (iVar1 == 0) {
                            lVar3 = param_1[4];
                            FUN_1002c8b04(lVar3,param_1[1]);
                            if ((int)lVar3 < 0) {
                              return 1;
                            }
                          }
                        }
                        uVar4 = 0x6b;
                        uVar5 = 0x7c;
                      }
                      else {
                        FUN_1002c83f4();
                        if ((int)lVar3 == 0) {
                          iVar1 = (int)param_1[3];
                          FUN_1002c8c40();
                          if (iVar1 == 0) {
                            lVar3 = param_1[3];
                            FUN_1002c8b04(lVar3,*param_1);
                            if ((int)lVar3 < 0) goto LAB_1002b6fd0;
                          }
                        }
                        uVar4 = 0x6b;
                        uVar5 = 0x72;
                      }
                      goto LAB_1002b6ebc;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar4 = 0x6b;
  uVar5 = 0x5c;
LAB_1002b6ebc:
  FUN_1002bae20(10,0,uVar4,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/dsa/dsa_asn1.c"
                ,uVar5);
  return 0;
}

