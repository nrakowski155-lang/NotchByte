// rea decompile_all
// name: FUN_1002bfe7c
// address: 0x1002bfe7c
// body: available
// range: 0x1002bfe7c-0x1002c01df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002bfe7c(long param_1,int param_2,uint param_3,uint *param_4)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  uint uVar4;
  long lVar5;
  uint *puVar6;
  
  puVar6 = *(uint **)(param_1 + 0x28);
  if (param_2 < 0x1006) {
    if (param_2 < 0x1002) {
      if (param_2 == 1) {
        if ((param_4 == (uint *)0x0) || (puVar6[4] != 3)) {
LAB_1002c008c:
          *(uint **)(puVar6 + 6) = param_4;
          return 1;
        }
        uVar2 = 0x73;
        uVar3 = 0x177;
        goto LAB_1002c018c;
      }
      if (param_2 == 2) goto LAB_1002c0014;
      if (param_2 == 0x1001) {
        if ((param_3 < 7) && ((1 << (ulong)(param_3 & 0x1f) & 0x5aU) != 0)) {
          if ((param_3 == 3) && (*(long *)(puVar6 + 6) != 0)) {
            FUN_1002bae20(6,0,0x73,
                          "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/evp/p_rsa.c"
                          ,0x177);
          }
          else {
            if (param_3 == 4) {
              bVar1 = *(byte *)(param_1 + 0x20) & 0xc0;
            }
            else {
              if (param_3 != 6) goto LAB_1002c01c8;
              bVar1 = *(byte *)(param_1 + 0x20) & 0x18;
            }
            if (bVar1 != 0) {
              if (*(long *)(puVar6 + 6) == 0) {
                FUN_1002d85b4();
                *(long *)(puVar6 + 6) = param_1;
              }
LAB_1002c01c8:
              puVar6[4] = param_3;
              return 1;
            }
          }
        }
        uVar2 = 0x6d;
        uVar3 = 0x193;
        goto LAB_1002c018c;
      }
    }
    else {
      if (param_2 - 0x1003U < 2) {
        if (puVar6[4] != 6) {
          uVar2 = 0x74;
          uVar3 = 0x1a4;
          goto LAB_1002c018c;
        }
        if (param_2 != 0x1004) {
          if (-3 < (int)param_3) {
            puVar6[10] = param_3;
            return 1;
          }
          return 0;
        }
        uVar4 = puVar6[10];
LAB_1002c010c:
        *param_4 = uVar4;
        return 1;
      }
      if (param_2 == 0x1002) {
        uVar4 = puVar6[4];
        goto LAB_1002c010c;
      }
      if (param_2 == 0x1005) {
        if (0xff < (int)param_3) {
          *puVar6 = param_3;
          return 1;
        }
        uVar2 = 0x70;
        uVar3 = 0x1b3;
        goto LAB_1002c018c;
      }
    }
  }
  else if (param_2 < 0x1009) {
    if (param_2 - 0x1007U < 2) {
      if (puVar6[4] != 4) {
        uVar2 = 0x73;
        uVar3 = 0x1c4;
        goto LAB_1002c018c;
      }
      if (param_2 != 0x1008) goto LAB_1002c008c;
LAB_1002c0014:
      lVar5 = *(long *)(puVar6 + 6);
LAB_1002c0018:
      *(long *)param_4 = lVar5;
      return 1;
    }
    if (param_2 == 0x1006) {
      if (param_4 == (uint *)0x0) {
        return 0;
      }
      FUN_1002c7db4(*(undefined8 *)(puVar6 + 2));
      *(uint **)(puVar6 + 2) = param_4;
      return 1;
    }
  }
  else {
    if (param_2 - 0x1009U < 2) {
      if ((puVar6[4] | 2) != 6) {
        uVar2 = 0x71;
        uVar3 = 0x1dd;
        goto LAB_1002c018c;
      }
      if (param_2 != 0x100a) {
        *(uint **)(puVar6 + 8) = param_4;
        return 1;
      }
      lVar5 = *(long *)(puVar6 + 8);
      if (lVar5 != 0) goto LAB_1002c0018;
      goto LAB_1002c0014;
    }
    if (param_2 == 0x100b) {
      if (puVar6[4] == 4) {
        FUN_1002fc508(*(undefined8 *)(puVar6 + 0xe));
        uVar2 = *(undefined8 *)(param_4 + 2);
        *(undefined8 *)(puVar6 + 0xe) = *(undefined8 *)param_4;
        *(undefined8 *)(puVar6 + 0x10) = uVar2;
        return 1;
      }
      uVar2 = 0x73;
      uVar3 = 0x1ed;
      goto LAB_1002c018c;
    }
    if (param_2 == 0x100c) {
      if (puVar6[4] == 4) {
        uVar2 = *(undefined8 *)(puVar6 + 0x10);
        *(undefined8 *)param_4 = *(undefined8 *)(puVar6 + 0xe);
        *(undefined8 *)(param_4 + 2) = uVar2;
        return 1;
      }
      uVar2 = 0x73;
      uVar3 = 0x1f9;
      goto LAB_1002c018c;
    }
  }
  uVar2 = 0x65;
  uVar3 = 0x200;
LAB_1002c018c:
  FUN_1002bae20(6,0,uVar2,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/evp/p_rsa.c"
                ,uVar3);
  return 0;
}

