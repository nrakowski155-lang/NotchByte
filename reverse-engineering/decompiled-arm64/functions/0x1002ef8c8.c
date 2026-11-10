// rea decompile_all
// name: FUN_1002ef8c8
// address: 0x1002ef8c8
// body: available
// range: 0x1002ef8c8-0x1002eff57 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1002ef8c8(long param_1,uint param_2,long param_3,undefined8 param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  int iVar14;
  undefined *puVar15;
  undefined8 uVar16;
  ulong uVar17;
  undefined8 uVar18;
  long lVar19;
  long lVar20;
  uint uVar21;
  undefined8 local_b0;
  undefined1 auStack_64 [4];
  
  uVar21 = 0;
  uVar1 = param_2 & 0xffffff80;
  uVar2 = uVar1 >> 1;
  lVar5 = param_1;
  do {
    FUN_1002ba7d0();
    FUN_1002ed118();
    lVar20 = lVar5;
    if (lVar5 == 0) {
LAB_1002eff18:
      lVar19 = 0;
LAB_1002eff1c:
      FUN_1002ed5a0(lVar20);
      return lVar19;
    }
    if ((int)uVar1 < 0x100) {
      uVar16 = 0x7e;
      uVar18 = 0x42c;
LAB_1002ef984:
      uVar4 = 4;
      FUN_1002bae20(4,0,uVar16,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/rsa/rsa_impl.c"
                    ,uVar18);
    }
    else {
      lVar19 = param_3;
      FUN_1002c808c();
      if (0x20 < (uint)lVar19) {
        uVar16 = 0x65;
        uVar18 = 0x437;
        goto LAB_1002ef984;
      }
      FUN_1002c8e3c();
      if (lVar19 == 0) {
LAB_1002efd14:
        uVar16 = 3;
        uVar18 = 0x4c1;
LAB_1002efd28:
        uVar4 = 4;
        FUN_1002bae20(4,0,uVar16,
                      "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/rsa/rsa_impl.c"
                      ,uVar18);
        bVar3 = true;
      }
      else {
        FUN_1002c8ec8(lVar19);
        lVar6 = lVar19;
        FUN_1002c8f6c();
        lVar7 = lVar19;
        FUN_1002c8f6c();
        lVar8 = lVar19;
        FUN_1002c8f6c();
        lVar9 = lVar19;
        FUN_1002c8f6c();
        lVar10 = lVar19;
        FUN_1002c8f6c();
        lVar11 = lVar19;
        FUN_1002c8f6c();
        if (((((lVar6 == 0) || (lVar7 == 0)) || (lVar8 == 0)) || ((lVar9 == 0 || (lVar10 == 0)))) ||
           ((lVar11 == 0 ||
            ((lVar12 = lVar10, FUN_1002d22c0(lVar10,uVar2 - 100), (int)lVar12 == 0 ||
             (lVar12 = lVar11, FUN_1002d22c0(lVar11,uVar2), (int)lVar12 == 0))))))
        goto LAB_1002efd14;
        if (*(long *)(lVar5 + 8) == 0) {
          FUN_1002c7d78();
          *(long *)(lVar5 + 8) = lVar12;
          if (lVar12 == 0) goto LAB_1002efd14;
        }
        if (*(long *)(lVar5 + 0x18) == 0) {
          FUN_1002c7d78();
          *(long *)(lVar5 + 0x18) = lVar12;
          if (lVar12 == 0) goto LAB_1002efd14;
        }
        if (*(long *)(lVar5 + 0x10) == 0) {
          FUN_1002c7d78();
          *(long *)(lVar5 + 0x10) = lVar12;
          if (lVar12 == 0) goto LAB_1002efd14;
        }
        if (*(long *)(lVar5 + 0x20) == 0) {
          FUN_1002c7d78();
          *(long *)(lVar5 + 0x20) = lVar12;
          if (lVar12 == 0) goto LAB_1002efd14;
        }
        if (*(long *)(lVar5 + 0x28) == 0) {
          FUN_1002c7d78();
          *(long *)(lVar5 + 0x28) = lVar12;
          if (lVar12 == 0) goto LAB_1002efd14;
        }
        if (*(long *)(lVar5 + 0x30) == 0) {
          FUN_1002c7d78();
          *(long *)(lVar5 + 0x30) = lVar12;
          if (lVar12 == 0) goto LAB_1002efd14;
        }
        if (*(long *)(lVar5 + 0x38) == 0) {
          FUN_1002c7d78();
          *(long *)(lVar5 + 0x38) = lVar12;
          if (lVar12 == 0) goto LAB_1002efd14;
        }
        lVar12 = *(long *)(lVar5 + 0x10);
        FUN_1002c7e50(lVar12,param_3);
        if (lVar12 == 0) goto LAB_1002efd14;
        puVar15 = &DAT_100665b30;
        uVar17 = 0x20;
        lVar12 = lVar9;
        FUN_1002c823c(lVar9,&DAT_100665b30,0x20);
        if ((int)lVar12 == 0) goto LAB_1002efd14;
        lVar12 = lVar9;
        FUN_1002c808c();
        if ((int)lVar12 != 0x800) {
          FUN_10032eea8();
LAB_1002eff4c:
          FUN_10032eed0();
LAB_1002eff50:
          FUN_10032eef8();
LAB_1002eff54:
          FUN_10032ef20();
          iVar14 = (int)puVar15;
          if (((iVar14 == 0x800) || (iVar14 == 0xc00)) || (iVar14 == 0x1000)) {
            lVar5 = lVar12;
            FUN_1002c7d78();
            if ((lVar5 != 0) && (lVar20 = lVar5, FUN_1002c818c(lVar5,0x10001), (int)lVar20 != 0)) {
              FUN_1002ef8c8(lVar12,puVar15,lVar5,uVar17,1);
              FUN_1002c7db4(lVar5);
              return lVar12;
            }
            FUN_1002c7db4(lVar5);
          }
          else {
            FUN_1002bae20(4,0,0x68,
                          "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/rsa/rsa_impl.c"
                          ,0x523);
          }
          return 0;
        }
        if (param_2 < 0x1000) {
          uVar17 = (ulong)(0x800 - (uVar1 >> 1));
          lVar12 = lVar9;
          FUN_1002d2074(lVar9,lVar9,uVar17);
          if ((int)lVar12 == 0) goto LAB_1002efd14;
        }
        else if (0x1000 < uVar1) {
          lVar12 = lVar9;
          FUN_1002c79ac(lVar9,1);
          if ((int)lVar12 != 0) {
            uVar17 = (ulong)(uVar2 - 0x800);
            lVar12 = lVar9;
            FUN_1002d1da0(lVar9,lVar9,uVar17);
            if ((int)lVar12 != 0) goto LAB_1002efb3c;
          }
          goto LAB_1002efd14;
        }
LAB_1002efb3c:
        lVar12 = lVar9;
        FUN_1002c808c();
        puVar15 = (undefined *)(ulong)uVar2;
        if (uVar2 != (uint)lVar12) goto LAB_1002eff4c;
        do {
          uVar16 = *(undefined8 *)(lVar5 + 0x20);
          FUN_1002f0168(uVar16,uVar2,*(undefined8 *)(lVar5 + 0x10),0,lVar9,lVar10,lVar19,param_4);
          if (((int)uVar16 == 0) || (uVar16 = param_4, FUN_1002d0814(param_4,3,0), (int)uVar16 == 0)
             ) goto LAB_1002efd14;
          uVar16 = *(undefined8 *)(lVar5 + 0x28);
          FUN_1002f0168(uVar16,uVar2,*(undefined8 *)(lVar5 + 0x10),*(undefined8 *)(lVar5 + 0x20),
                        lVar9,lVar10,lVar19,param_4);
          if (((int)uVar16 == 0) || (uVar16 = param_4, FUN_1002d0814(param_4,3,1), (int)uVar16 == 0)
             ) goto LAB_1002efd14;
          uVar16 = *(undefined8 *)(lVar5 + 0x20);
          FUN_1002c8b04(uVar16,*(undefined8 *)(lVar5 + 0x28));
          local_b0 = *(undefined8 *)(lVar5 + 0x20);
          if ((int)uVar16 < 0) {
            uVar18 = *(undefined8 *)(lVar5 + 0x28);
            *(undefined8 *)(lVar5 + 0x20) = uVar18;
            *(undefined8 *)(lVar5 + 0x28) = local_b0;
            local_b0 = uVar18;
          }
          FUN_1002c7fc4();
          lVar12 = lVar7;
          FUN_1002c7c60(lVar7,local_b0,uVar16);
          if ((int)lVar12 == 0) goto LAB_1002efd14;
          uVar16 = *(undefined8 *)(lVar5 + 0x28);
          FUN_1002c7fc4();
          lVar13 = lVar8;
          FUN_1002c7c60(lVar8,uVar16,lVar12);
          if (((int)lVar13 == 0) ||
             (lVar12 = lVar6, FUN_1002cca54(lVar6,lVar7,lVar8,lVar19), (int)lVar12 == 0))
          goto LAB_1002efd14;
          uVar17 = *(ulong *)(lVar5 + 0x10);
          uVar16 = *(undefined8 *)(lVar5 + 0x18);
          FUN_1002ccb30(uVar16,auStack_64,uVar17,lVar6,lVar19);
          if ((int)uVar16 == 0) goto LAB_1002efd14;
          uVar16 = *(undefined8 *)(lVar5 + 0x18);
          FUN_1002c8b04(uVar16,lVar11);
          puVar15 = (undefined *)(ulong)uVar2;
        } while ((int)uVar16 < 1);
        lVar12 = lVar7;
        FUN_1002c808c();
        if ((uint)lVar12 != uVar2) goto LAB_1002eff50;
        lVar12 = lVar8;
        FUN_1002c808c();
        if ((uint)lVar12 != uVar2) goto LAB_1002eff54;
        uVar16 = *(undefined8 *)(lVar5 + 8);
        FUN_1002cf89c(uVar16,*(undefined8 *)(lVar5 + 0x20),*(undefined8 *)(lVar5 + 0x28),lVar19);
        if ((int)uVar16 == 0) goto LAB_1002efd14;
        iVar14 = 0;
        FUN_1002c970c(0,*(undefined8 *)(lVar5 + 0x30),*(undefined8 *)(lVar5 + 0x18),lVar7,uVar2,
                      lVar19);
        if (iVar14 == 0) goto LAB_1002efd14;
        iVar14 = 0;
        FUN_1002c970c(0,*(undefined8 *)(lVar5 + 0x38),*(undefined8 *)(lVar5 + 0x18),lVar8,uVar2,
                      lVar19);
        if (iVar14 == 0) goto LAB_1002efd14;
        FUN_1002c8554(*(undefined8 *)(lVar5 + 8));
        uVar4 = (uint)*(undefined8 *)(lVar5 + 8);
        FUN_1002c808c();
        if (uVar4 != uVar1) {
          uVar16 = 0x44;
          uVar18 = 0x4ab;
          goto LAB_1002efd28;
        }
        lVar6 = lVar5;
        FUN_1002ef294(lVar5,lVar19);
        if ((int)lVar6 == 0) goto LAB_1002efd14;
        lVar6 = lVar5;
        FUN_1002ed180();
        uVar4 = (uint)lVar6;
        if (uVar4 == 0) {
          uVar16 = 0x7c;
          uVar18 = 0x4b9;
          goto LAB_1002efd28;
        }
        bVar3 = false;
      }
      if (lVar19 != 0) {
        FUN_1002c9060(lVar19);
        FUN_1002c8e64();
        uVar4 = (uint)lVar19;
      }
      if (!bVar3) {
        if ((param_5 != 0) && (lVar19 = lVar5, FUN_1002ee624(), (int)lVar19 == 0))
        goto LAB_1002eff18;
        FUN_1002eea74(param_1);
        FUN_1002c7db4(*(undefined8 *)(param_1 + 8));
        *(undefined8 *)(param_1 + 8) = *(undefined8 *)(lVar5 + 8);
        *(undefined8 *)(lVar5 + 8) = 0;
        FUN_1002c7db4(*(undefined8 *)(param_1 + 0x10));
        *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(lVar5 + 0x10);
        *(undefined8 *)(lVar5 + 0x10) = 0;
        FUN_1002c7db4(*(undefined8 *)(param_1 + 0x18));
        *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(lVar5 + 0x18);
        *(undefined8 *)(lVar5 + 0x18) = 0;
        FUN_1002c7db4(*(undefined8 *)(param_1 + 0x20));
        *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(lVar5 + 0x20);
        *(undefined8 *)(lVar5 + 0x20) = 0;
        FUN_1002c7db4(*(undefined8 *)(param_1 + 0x28));
        *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(lVar5 + 0x28);
        *(undefined8 *)(lVar5 + 0x28) = 0;
        FUN_1002c7db4(*(undefined8 *)(param_1 + 0x30));
        *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(lVar5 + 0x30);
        *(undefined8 *)(lVar5 + 0x30) = 0;
        FUN_1002c7db4(*(undefined8 *)(param_1 + 0x38));
        *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(lVar5 + 0x38);
        *(undefined8 *)(lVar5 + 0x38) = 0;
        FUN_1002c7db4(*(undefined8 *)(param_1 + 0x40));
        *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(lVar5 + 0x40);
        *(undefined8 *)(lVar5 + 0x40) = 0;
        FUN_1002ce870(*(undefined8 *)(param_1 + 0x120));
        *(undefined8 *)(param_1 + 0x120) = *(undefined8 *)(lVar5 + 0x120);
        *(undefined8 *)(lVar5 + 0x120) = 0;
        FUN_1002ce870(*(undefined8 *)(param_1 + 0x128));
        *(undefined8 *)(param_1 + 0x128) = *(undefined8 *)(lVar5 + 0x128);
        *(undefined8 *)(lVar5 + 0x128) = 0;
        FUN_1002ce870(*(undefined8 *)(param_1 + 0x130));
        *(undefined8 *)(param_1 + 0x130) = *(undefined8 *)(lVar5 + 0x130);
        *(undefined8 *)(lVar5 + 0x130) = 0;
        FUN_1002c7db4(*(undefined8 *)(param_1 + 0x138));
        *(undefined8 *)(param_1 + 0x138) = *(undefined8 *)(lVar5 + 0x138);
        *(undefined8 *)(lVar5 + 0x138) = 0;
        FUN_1002c7db4(*(undefined8 *)(param_1 + 0x140));
        *(undefined8 *)(param_1 + 0x140) = *(undefined8 *)(lVar5 + 0x140);
        *(undefined8 *)(lVar5 + 0x140) = 0;
        FUN_1002c7db4(*(undefined8 *)(param_1 + 0x148));
        *(undefined8 *)(param_1 + 0x148) = *(undefined8 *)(lVar5 + 0x148);
        *(undefined8 *)(lVar5 + 0x148) = 0;
        FUN_1002c7db4(*(undefined8 *)(param_1 + 0x150));
        *(undefined8 *)(param_1 + 0x150) = *(undefined8 *)(lVar5 + 0x150);
        *(undefined8 *)(lVar5 + 0x150) = 0;
        *(byte *)(param_1 + 0x178) =
             *(byte *)(param_1 + 0x178) & 0xfe | *(byte *)(lVar5 + 0x178) & 1;
        lVar19 = 1;
        goto LAB_1002eff1c;
      }
    }
    FUN_1002ba6e0();
    FUN_1002ed5a0();
    lVar19 = 0;
    lVar20 = 0;
    if ((2 < uVar21) || (uVar21 = uVar21 + 1, (uVar4 & 0xff000fff) != 0x400008d))
    goto LAB_1002eff1c;
  } while( true );
}

