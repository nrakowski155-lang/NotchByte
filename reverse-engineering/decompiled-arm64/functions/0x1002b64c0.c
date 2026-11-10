// rea decompile_all
// name: FUN_1002b64c0
// address: 0x1002b64c0
// body: available
// range: 0x1002b64c0-0x1002b682f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_1002b64c0(long param_1,ulong param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  ulong uVar6;
  undefined8 uVar7;
  bool bVar8;
  undefined1 *puVar9;
  undefined8 *puVar10;
  undefined1 *puVar11;
  undefined8 *puVar12;
  int iVar13;
  long lVar14;
  undefined8 local_a8 [3];
  undefined8 local_90 [3];
  undefined1 auStack_78 [24];
  
  puVar2 = param_3;
  FUN_1002b6e34();
  if ((int)puVar2 != 0) {
    if (param_3[4] != 0) {
      FUN_1002c7da8(local_90);
      puVar2 = local_a8;
      FUN_1002c7da8();
      FUN_1002c7d78();
      if (puVar2 == (undefined8 *)0x0) {
        puVar9 = (undefined1 *)0x0;
        puVar11 = (undefined1 *)0x0;
        puVar10 = (undefined8 *)0x0;
      }
      else {
        puVar10 = puVar2;
        FUN_1002c8e3c();
        puVar9 = (undefined1 *)0x0;
        puVar11 = (undefined1 *)0x0;
        if (puVar10 != (undefined8 *)0x0) {
          iVar13 = 0x21;
          do {
            puVar3 = auStack_78;
            FUN_1002c7da8();
            FUN_1002c7d78();
            puVar4 = puVar3;
            FUN_1002c7d78();
            if ((puVar3 == (undefined1 *)0x0) || (puVar4 == (undefined1 *)0x0)) {
LAB_1002b661c:
              FUN_1002bae20(10,0,3,
                            "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/dsa/dsa.c"
                            ,0x392);
              bVar8 = true;
              puVar5 = puVar4;
            }
            else {
              puVar5 = auStack_78;
              FUN_1002d1bd8(puVar5,1,param_3[1]);
              if ((int)puVar5 == 0) goto LAB_1002b661c;
              puVar12 = param_3 + 0x1e;
              FUN_1002ceb84(puVar12,param_3 + 5,*param_3,puVar10);
              if ((int)puVar12 == 0) goto LAB_1002b661c;
              puVar12 = param_3 + 0x1f;
              FUN_1002ceb84(puVar12,param_3 + 5,param_3[1],puVar10);
              if (((int)puVar12 == 0) ||
                 (puVar5 = puVar3,
                 FUN_1002cb520(puVar3,param_3[2],auStack_78,*param_3,puVar10,param_3[0x1e]),
                 (int)puVar5 == 0)) goto LAB_1002b661c;
              iVar1 = 0;
              FUN_1002c90a4(0,puVar3,puVar3,param_3[1],puVar10);
              if ((iVar1 == 0) ||
                 (puVar5 = puVar4, FUN_1002cc4f0(puVar4,auStack_78,param_3[1],puVar10,param_3[0x1f])
                 , (int)puVar5 == 0)) goto LAB_1002b661c;
              thunk_FUN_1002c7db4(puVar9);
              thunk_FUN_1002c7db4(puVar11);
              bVar8 = false;
              puVar11 = puVar3;
              puVar5 = (undefined1 *)0x0;
              puVar3 = (undefined1 *)0x0;
              puVar9 = puVar4;
            }
            thunk_FUN_1002c7db4(auStack_78);
            thunk_FUN_1002c7db4(puVar3);
            thunk_FUN_1002c7db4(puVar5);
            if (bVar8) goto LAB_1002b679c;
            uVar6 = param_3[1];
            FUN_1002c811c();
            if ((uVar6 & 0xffffffff) < param_2) {
              param_2 = param_3[1];
              FUN_1002c811c();
              param_2 = param_2 & 0xffffffff;
            }
            lVar14 = param_1;
            FUN_1002c861c(param_1,param_2,local_90);
            if (lVar14 == 0) goto LAB_1002b679c;
            uVar7 = param_3[1];
            FUN_1002c80ec(uVar7);
            lVar14 = (long)(int)uVar7;
            puVar12 = local_90;
            FUN_1002c8484(puVar12,lVar14);
            if ((int)puVar12 == 0) goto LAB_1002b679c;
            puVar12 = local_a8;
            FUN_1002c8484(puVar12,lVar14);
            if ((int)puVar12 == 0) goto LAB_1002b679c;
            FUN_1002c95e4(local_90[0],0,*(undefined8 *)param_3[1],local_a8[0],lVar14);
            puVar12 = local_a8;
            FUN_1002b6830(puVar12,param_3[4],puVar11,param_3[0x1f],puVar10);
            if ((((int)puVar12 == 0) ||
                (puVar12 = puVar2, FUN_1002c9a8c(puVar2,local_a8,local_90,param_3[1],puVar10),
                (int)puVar12 == 0)) ||
               (puVar12 = puVar2, FUN_1002b6830(puVar2,puVar2,puVar9,param_3[0x1f],puVar10),
               (int)puVar12 == 0)) goto LAB_1002b679c;
            puVar3 = puVar11;
            FUN_1002c8c40();
            if (((int)puVar3 == 0) && (puVar12 = puVar2, FUN_1002c8c40(), (int)puVar12 == 0)) {
              puVar12 = (undefined8 *)0x10;
              FUN_1002fc488();
              if (puVar12 == (undefined8 *)0x0) goto LAB_1002b679c;
              *puVar12 = puVar11;
              puVar12[1] = puVar2;
              goto LAB_1002b67cc;
            }
            iVar13 = iVar13 + -1;
          } while (iVar13 != 0);
          FUN_1002bae20(10,0,0x6c,
                        "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/dsa/dsa.c"
                        ,0x291);
        }
      }
LAB_1002b679c:
      FUN_1002bae20(10,0,3,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/dsa/dsa.c"
                    ,0x2a0);
      FUN_1002c7db4(puVar11);
      FUN_1002c7db4(puVar2);
      puVar12 = (undefined8 *)0x0;
LAB_1002b67cc:
      FUN_1002c8e64(puVar10);
      thunk_FUN_1002c7db4(local_90);
      thunk_FUN_1002c7db4(local_a8);
      thunk_FUN_1002c7db4(puVar9);
      return puVar12;
    }
    FUN_1002bae20(10,0,0x65,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/dsa/dsa.c"
                  ,0x24b);
  }
  return (undefined8 *)0x0;
}

