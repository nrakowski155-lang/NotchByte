// rea decompile_all
// name: FUN_1003173f8
// address: 0x1003173f8
// body: available
// range: 0x1003173f8-0x10031797b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


code * FUN_1003173f8(undefined8 param_1,code *param_2,ulong param_3,ulong param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  code *UNRECOVERED_JUMPTABLE;
  uint *puVar6;
  uint *puVar7;
  code *pcVar9;
  code *pcVar10;
  char *pcVar11;
  undefined4 uVar12;
  uint uVar13;
  uint *puVar14;
  uint *puVar15;
  code *pcVar16;
  long lVar17;
  int *piVar18;
  int iVar19;
  uint *puVar8;
  
  uVar12 = 0xc;
  if ((param_3 & 0xf0000) != 0x40000) {
    uVar12 = 0;
  }
  uVar1 = 0x10;
  if (param_3 != 0) {
    uVar1 = uVar12;
  }
  lVar17 = *(long *)param_2;
  uVar13 = (uint)param_4;
  pcVar11 = (char *)param_2;
  if ((param_4 & 1) == 0) {
    uVar5 = param_1;
    FUN_10029e9f8(param_1,"Certificate Request:\n",0x15);
    if ((int)uVar5 < 1) goto LAB_100317938;
    pcVar11 = "    Data:\n";
    uVar5 = param_1;
    FUN_10029e9f8(param_1,"    Data:\n",10);
    if ((int)uVar5 < 1) goto LAB_100317938;
  }
  if ((uVar13 >> 1 & 1) == 0) {
    UNRECOVERED_JUMPTABLE = param_2;
    FUN_100322fc4();
    if ((code *)0x2 < UNRECOVERED_JUMPTABLE) {
      FUN_10032f9b0();
                    /* WARNING: Could not recover jumptable at 0x000100317984. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(pcVar11);
      return (code *)pcVar11;
    }
    uVar5 = param_1;
    FUN_1002a0bec(param_1,"%8sVersion: %ld (0x%lx)\n");
    if ((int)uVar5 < 1) goto LAB_100317938;
  }
  if (((uVar13 >> 6 & 1) != 0) ||
     (((uVar5 = param_1, FUN_1002a0bec(param_1,"        Subject:%c"), 0 < (int)uVar5 &&
       (uVar5 = param_1, FUN_1003151fc(param_1,*(undefined8 *)(lVar17 + 0x20),uVar1,param_3),
       -1 < (int)uVar5)) && (uVar5 = param_1, FUN_10029e9f8(param_1,"\n",1), 0 < (int)uVar5)))) {
    if ((uVar13 >> 7 & 1) == 0) {
      uVar5 = param_1;
      FUN_10029e9f8(param_1,"        Subject Public Key Info:\n",0x21);
      if ((((int)uVar5 < 1) ||
          (uVar5 = param_1, FUN_1002a0bec(param_1,"%12sPublic Key Algorithm: "), (int)uVar5 < 1)) ||
         ((uVar5 = param_1, FUN_1002983a0(param_1,*(undefined8 *)**(undefined8 **)(lVar17 + 0x28)),
          (int)uVar5 < 1 || (uVar5 = param_1, FUN_10029eb00(param_1,"\n"), (int)uVar5 < 1))))
      goto LAB_100317938;
      UNRECOVERED_JUMPTABLE = param_2;
      FUN_100322ff0();
      if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
        FUN_1002a0bec(param_1,"%12sUnable to load Public Key\n");
        FUN_10029eecc(param_1);
      }
      else {
        FUN_1002c11f4(param_1,UNRECOVERED_JUMPTABLE,0x10,0);
      }
    }
    if ((uVar13 >> 0xb & 1) == 0) {
      uVar5 = param_1;
      FUN_1002a0bec(param_1,"%8sAttributes:\n");
      if ((int)uVar5 < 1) goto LAB_100317938;
      puVar14 = *(uint **)(*(long *)param_2 + 0x30);
      puVar15 = puVar14;
      FUN_100309a1c();
      if (puVar15 == (uint *)0x0) {
        uVar5 = param_1;
        FUN_1002a0bec(param_1,"%12sa0:00\n");
        if ((int)uVar5 < 1) goto LAB_100317938;
      }
      else {
        puVar15 = puVar14;
        FUN_100309a1c();
        if (puVar15 != (uint *)0x0) {
          puVar15 = (uint *)0x0;
          do {
            puVar6 = puVar14;
            FUN_100309a68(puVar14,puVar15);
            puVar7 = puVar6;
            FUN_100321654();
            puVar8 = puVar7;
            FUN_1002fcd80();
            iVar3 = (int)puVar8;
            FUN_1003230dc();
            if (iVar3 == 0) {
              uVar5 = param_1;
              FUN_1002a0bec(param_1,"%12s");
              if ((int)uVar5 < 1) goto LAB_100317938;
              puVar8 = puVar6;
              FUN_10032163c();
              uVar5 = param_1;
              FUN_1002983a0(param_1,puVar7);
              uVar4 = (uint)uVar5;
              if ((int)uVar4 < 1) {
                uVar5 = param_1;
                FUN_10029eb00(param_1,"(Unable to print attribute ID.)\n");
                if ((int)uVar5 < 0) goto LAB_100317938;
              }
              else if (0 < (int)puVar8) {
                iVar3 = 0;
                do {
                  puVar7 = puVar6;
                  FUN_1003216c4(puVar6,iVar3);
                  uVar2 = *puVar7;
                  piVar18 = *(int **)(puVar7 + 2);
                  iVar19 = 0x1a - uVar4;
                  if (uVar4 < 0x19) {
                    do {
                      uVar5 = param_1;
                      FUN_10029e9f8(param_1," ",1);
                      if ((int)uVar5 != 1) goto LAB_100317938;
                      iVar19 = iVar19 + -1;
                    } while (1 < iVar19);
                  }
                  uVar5 = param_1;
                  FUN_10029eb00(param_1,":");
                  if ((int)uVar5 < 1) goto LAB_100317938;
                  if (uVar2 < 0x17 && (1 << (ulong)(uVar2 & 0x1f) & 0x581000U) != 0) {
                    uVar5 = param_1;
                    FUN_10029e9f8(param_1,*(undefined8 *)(piVar18 + 2),*piVar18);
                    pcVar11 = "\n";
                    if ((int)uVar5 != *piVar18) goto LAB_100317938;
                  }
                  else {
                    pcVar11 = "unable to print attribute\n";
                  }
                  FUN_10029eb00(param_1,pcVar11);
                  iVar3 = iVar3 + 1;
                } while (iVar3 != (int)puVar8);
              }
            }
            puVar15 = (uint *)((long)puVar15 + 1);
            puVar6 = puVar14;
            FUN_100309a1c();
          } while (puVar15 < puVar6);
        }
      }
    }
    if (((uVar13 >> 8 & 1) == 0) &&
       (UNRECOVERED_JUMPTABLE = param_2, FUN_1003230ec(), UNRECOVERED_JUMPTABLE != (code *)0x0)) {
      FUN_1002a0bec(param_1,"%8sRequested Extensions:\n");
      pcVar16 = UNRECOVERED_JUMPTABLE;
      FUN_100309a1c();
      if (pcVar16 != (code *)0x0) {
        pcVar16 = (code *)0x0;
        do {
          pcVar9 = UNRECOVERED_JUMPTABLE;
          FUN_100309a68(UNRECOVERED_JUMPTABLE,pcVar16);
          uVar5 = param_1;
          FUN_1002a0bec(param_1,"%12s");
          if ((int)uVar5 < 1) goto LAB_100317938;
          pcVar10 = pcVar9;
          FUN_100324030(pcVar9);
          FUN_1002983a0(param_1,pcVar10);
          FUN_100323ce0();
          uVar5 = param_1;
          FUN_1002a0bec(param_1,": %s\n");
          if ((int)uVar5 < 1) goto LAB_100317938;
          uVar5 = param_1;
          FUN_10031dc94(param_1,pcVar9,param_4,0x10);
          if ((int)uVar5 == 0) {
            FUN_1002a0bec(param_1,"%16s");
            FUN_10032403c(pcVar9);
            FUN_100298cb0(param_1,pcVar9);
          }
          uVar5 = param_1;
          FUN_10029e9f8(param_1,"\n",1);
          if ((int)uVar5 < 1) goto LAB_100317938;
          pcVar16 = pcVar16 + 1;
          pcVar9 = UNRECOVERED_JUMPTABLE;
          FUN_100309a1c();
        } while (pcVar16 < pcVar9);
      }
      FUN_100309ae4(UNRECOVERED_JUMPTABLE,FUN_10031797c,FUN_10032982c);
    }
    if (((uVar13 >> 9 & 1) != 0) ||
       (FUN_100317f2c(param_1,*(undefined8 *)(param_2 + 8),*(undefined8 *)(param_2 + 0x10)),
       (int)param_1 != 0)) {
      return (code *)0x1;
    }
  }
LAB_100317938:
  FUN_1002bae20(0xb,0,7,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/t_req.c"
                ,0xef);
  return (code *)0x0;
}

