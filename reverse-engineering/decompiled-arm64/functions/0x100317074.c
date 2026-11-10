// rea decompile_all
// name: FUN_100317074
// address: 0x100317074
// body: available
// range: 0x100317074-0x10031737b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_100317074(ulong param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  char *pcVar4;
  ulong uVar5;
  undefined8 local_60;
  undefined8 local_58;
  
  uVar5 = param_2;
  FUN_100326a44();
  if (1 < uVar5) {
    FUN_10032f988();
    FUN_10029fe0c();
    if (uVar5 == 0) {
      FUN_1002bae20(0xb,0,7,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/t_req.c"
                    ,0x48);
      uVar3 = 0;
    }
    else {
      uVar3 = uVar5;
      FUN_1003173f8();
      FUN_10029e7f0(uVar5);
    }
    return uVar3;
  }
  FUN_100326aa4(param_2,&local_60,&local_58);
  uVar5 = param_1;
  FUN_1002a0bec(param_1,"Certificate Revocation List (CRL):\n");
  if ((0 < (int)uVar5) &&
     (uVar5 = param_1, FUN_1002a0bec(param_1,"%8sVersion %ld (0x%lx)\n"), 0 < (int)uVar5)) {
    uVar5 = param_1;
    FUN_100317f2c(param_1,local_58,0);
    if ((int)uVar5 == 0) {
      return uVar5;
    }
    uVar5 = param_2;
    FUN_100326a80();
    FUN_100322c24();
    if (uVar5 == 0) {
      FUN_1002fc508();
    }
    else {
      uVar3 = param_1;
      FUN_1002a0bec(param_1,"%8sIssuer: %s\n");
      FUN_1002fc508(uVar5);
      if ((0 < (int)uVar3) &&
         (uVar5 = param_1, FUN_1002a0bec(param_1,"%8sLast Update: "), 0 < (int)uVar5)) {
        uVar5 = param_2;
        FUN_100326a50(param_2);
        uVar3 = param_1;
        FUN_100298dd8(param_1,uVar5);
        if ((int)uVar3 == 0) {
          return uVar3;
        }
        uVar5 = param_1;
        FUN_1002a0bec(param_1,"\n%8sNext Update: ");
        if (0 < (int)uVar5) {
          uVar5 = param_2;
          FUN_100326a5c();
          if (uVar5 == 0) {
            uVar5 = param_1;
            FUN_1002a0bec(param_1,"NONE");
            if ((int)uVar5 < 1) {
              return 0;
            }
          }
          else {
            uVar5 = param_2;
            FUN_100326a5c(param_2);
            uVar3 = param_1;
            FUN_100298dd8(param_1,uVar5);
            if ((int)uVar3 == 0) {
              return uVar3;
            }
          }
          uVar5 = param_1;
          FUN_1002a0bec(param_1,"\n");
          if (0 < (int)uVar5) {
            uVar5 = param_2;
            FUN_100326a98(param_2);
            uVar3 = param_1;
            FUN_10031e05c(param_1,"CRL extensions",uVar5,0,8);
            if ((int)uVar3 == 0) {
              return uVar3;
            }
            FUN_100326a8c();
            uVar5 = param_2;
            FUN_100309a1c();
            if (uVar5 == 0) {
              pcVar4 = "No Revoked Certificates.\n";
            }
            else {
              pcVar4 = "Revoked Certificates:\n";
            }
            uVar5 = param_1;
            FUN_1002a0bec(param_1,pcVar4);
            if (0 < (int)uVar5) {
              uVar5 = param_2;
              FUN_100309a1c();
              if (uVar5 != 0) {
                uVar5 = 0;
                do {
                  uVar3 = param_2;
                  FUN_100309a68(param_2,uVar5);
                  uVar1 = param_1;
                  FUN_1002a0bec(param_1,"    Serial Number: ");
                  if (0 < (int)uVar1) {
                    uVar1 = uVar3;
                    FUN_100326b28(uVar3);
                    uVar2 = param_1;
                    FUN_10029a5f0(param_1,uVar1);
                    if ((0 < (int)uVar2) &&
                       (uVar1 = param_1, FUN_1002a0bec(param_1,"\n        Revocation Date: "),
                       0 < (int)uVar1)) {
                      uVar1 = uVar3;
                      FUN_100326acc(uVar3);
                      uVar2 = param_1;
                      FUN_100298dd8(param_1,uVar1);
                      if (((int)uVar2 != 0) &&
                         (uVar1 = param_1, FUN_1002a0bec(param_1,"\n"), 0 < (int)uVar1)) {
                        FUN_100326bb8(uVar3);
                        FUN_10031e05c(param_1,"CRL entry extensions",uVar3,0,8);
                      }
                    }
                  }
                  uVar5 = uVar5 + 1;
                  uVar3 = param_2;
                  FUN_100309a1c();
                } while (uVar5 < uVar3);
              }
              FUN_100317f2c(param_1,local_58,local_60);
              return param_1;
            }
          }
        }
      }
    }
  }
  return 0;
}

