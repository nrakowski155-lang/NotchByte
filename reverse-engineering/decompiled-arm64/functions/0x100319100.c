// rea decompile_all
// name: FUN_100319100
// address: 0x100319100
// body: available
// range: 0x100319100-0x1003194df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_100319100(uint *param_1,undefined8 param_2,long param_3,long param_4,int param_5)

{
  uint *puVar1;
  size_t sVar2;
  uint *puVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uint *puVar7;
  char *pcVar8;
  uint uVar9;
  
  pcVar8 = *(char **)(param_4 + 0x10);
  if (pcVar8 == (char *)0x0) {
    FUN_1002bae20(0x14,0,0x89,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_alt.c"
                  ,0x21e);
    return (uint *)0x0;
  }
  puVar7 = *(uint **)(param_4 + 8);
  puVar1 = puVar7;
  FUN_10031fd60(puVar7,"email");
  if ((int)puVar1 == 0) {
    puVar1 = puVar7;
    FUN_10031fd60(puVar7,"URI");
    if ((int)puVar1 == 0) {
      puVar1 = puVar7;
      FUN_10031fd60(puVar7,"DNS");
      if ((int)puVar1 == 0) {
        puVar1 = puVar7;
        FUN_10031fd60(puVar7,"RID");
        if ((int)puVar1 == 0) {
          puVar1 = puVar7;
          FUN_10031fd60(puVar7,"IP");
          if ((int)puVar1 == 0) {
            puVar1 = puVar7;
            FUN_10031fd60(puVar7,"dirName");
            if ((int)puVar1 == 0) {
              FUN_10031fd60(puVar7,"otherName");
              if ((int)puVar7 == 0) {
                FUN_1002bae20(0x14,0,0xa0,
                              "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_alt.c"
                              ,0x232);
                FUN_1002baec8(2);
                return (uint *)0x0;
              }
              uVar9 = 0;
            }
            else {
              uVar9 = 4;
              puVar7 = puVar1;
            }
          }
          else {
            uVar9 = 7;
            puVar7 = puVar1;
          }
        }
        else {
          uVar9 = 8;
          puVar7 = puVar1;
        }
      }
      else {
        uVar9 = 2;
        puVar7 = puVar1;
      }
    }
    else {
      uVar9 = 6;
      puVar7 = puVar1;
    }
  }
  else {
    uVar9 = 1;
    puVar7 = puVar1;
  }
  puVar1 = param_1;
  if ((param_1 == (uint *)0x0) && (FUN_10031c014(), puVar1 = puVar7, puVar7 == (uint *)0x0)) {
    return (uint *)0x0;
  }
  if (uVar9 < 6) {
    if (1 < uVar9 - 1) {
      if (uVar9 == 0) {
        puVar3 = (uint *)_strchr(pcVar8,0x3b);
        if ((puVar3 != (uint *)0x0) && (puVar7 = puVar3, FUN_10031bfcc(), puVar7 != (uint *)0x0)) {
          FUN_1002fca6c(pcVar8,(long)puVar3 - (long)pcVar8);
          if (pcVar8 != (char *)0x0) {
            FUN_100298700(*(long *)puVar7);
            pcVar4 = pcVar8;
            FUN_1002fd100(pcVar8,0);
            *(char **)puVar7 = pcVar4;
            FUN_1002fc508(pcVar8);
            if (*(long *)puVar7 != 0) {
              FUN_10029da4c(*(long *)(puVar7 + 2));
              pcVar8 = (char *)((long)puVar3 + 1);
              FUN_1003136c0(pcVar8,param_3);
              *(char **)(puVar7 + 2) = pcVar8;
              if (pcVar8 != (char *)0x0) {
                *puVar1 = 0;
                goto LAB_100319390;
              }
            }
          }
          FUN_10031bfd8(puVar7);
        }
        uVar5 = 0x94;
        uVar6 = 0x205;
      }
      else if (uVar9 == 4) {
        FUN_1003298a0();
        if (puVar7 != (uint *)0x0) {
          FUN_10031a2ec(param_3,pcVar8);
          if (param_3 == 0) {
            FUN_1002bae20(0x14,0,0x99,
                          "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_alt.c"
                          ,0x269);
            FUN_1002baec8(2);
          }
          else {
            puVar3 = puVar7;
            FUN_1003209a8(puVar7,param_3,0x1001);
            if ((int)puVar3 != 0) {
              *puVar1 = 4;
LAB_100319390:
              *(uint **)(puVar1 + 2) = puVar7;
              return puVar1;
            }
          }
        }
        FUN_1003298ac(puVar7);
        uVar5 = 0x69;
        uVar6 = 0x1fe;
      }
      else {
LAB_1003192f8:
        uVar5 = 0xa1;
        uVar6 = 0x20a;
      }
      FUN_1002bae20(0x14,0,uVar5,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_alt.c"
                    ,uVar6);
      goto LAB_100319480;
    }
LAB_100319298:
    FUN_10029d914();
    if (puVar7 != (uint *)0x0) {
      sVar2 = _strlen(pcVar8);
      puVar3 = puVar7;
      FUN_10029a130(puVar7,pcVar8,sVar2);
      if ((int)puVar3 != 0) {
        *puVar1 = uVar9;
        *(uint **)(puVar1 + 2) = puVar7;
        return puVar1;
      }
    }
    FUN_10029a2d0(puVar7);
  }
  else {
    if (uVar9 == 8) {
      FUN_1002fd100(pcVar8,0);
      if (pcVar8 != (char *)0x0) {
        *puVar1 = 8;
        *(char **)(puVar1 + 2) = pcVar8;
        return puVar1;
      }
      uVar5 = 0x65;
      uVar6 = 0x1e5;
    }
    else {
      if (uVar9 != 7) {
        if (uVar9 != 6) goto LAB_1003192f8;
        goto LAB_100319298;
      }
      *puVar1 = 7;
      if (param_5 == 0) {
        FUN_10032076c();
      }
      else {
        FUN_1003207fc();
      }
      *(char **)(puVar1 + 2) = pcVar8;
      if (pcVar8 != (char *)0x0) {
        return puVar1;
      }
      uVar5 = 100;
      uVar6 = 0x1f6;
    }
    FUN_1002bae20(0x14,0,uVar5,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_alt.c"
                  ,uVar6);
    FUN_1002baec8(2);
  }
LAB_100319480:
  if (param_1 == (uint *)0x0) {
    FUN_10031c020(puVar1);
  }
  return (uint *)0x0;
}

