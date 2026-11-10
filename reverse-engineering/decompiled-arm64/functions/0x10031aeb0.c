// rea decompile_all
// name: FUN_10031aeb0
// address: 0x10031aeb0
// body: available
// range: 0x10031aeb0-0x10031b12b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10031aeb0(long param_1,ulong param_2,ulong param_3)

{
  int iVar1;
  long lVar2;
  undefined *puVar3;
  ulong uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  char *pcVar13;
  long lVar14;
  
  lVar9 = param_1;
  FUN_100309a14();
  if (lVar9 == 0) {
LAB_10031b0b8:
    lVar14 = 0;
LAB_10031b0bc:
    lVar12 = 0;
LAB_10031b0c0:
    FUN_10031c020(lVar12);
    FUN_10031c050(lVar14);
    FUN_100309ae4(lVar9,FUN_10031baa4,FUN_10031b254);
    lVar9 = 0;
  }
  else {
    uVar10 = param_3;
    FUN_100309a1c();
    if (uVar10 != 0) {
      uVar10 = 0;
      do {
        puVar3 = &DAT_10072d4b8;
        uVar11 = param_3;
        FUN_100309a68(param_3,uVar10);
        if (*(long *)(uVar11 + 0x10) == 0) {
          uVar4 = param_2;
          FUN_10031a2ec(param_2,*(undefined8 *)(uVar11 + 8));
          lVar14 = 0;
          if (uVar4 == 0) goto LAB_10031b0bc;
          puVar5 = (undefined8 *)&DAT_10072d548;
          FUN_10029d3ec();
          if (puVar5 != (undefined8 *)0x0) {
            uVar11 = uVar4;
            FUN_100309a1c();
            if (uVar11 != 0) {
              uVar11 = 0;
              do {
                uVar6 = uVar4;
                FUN_100309a68(uVar4,uVar11);
                puVar7 = puVar5;
                FUN_10031b6bc(puVar5,param_2,uVar6);
                if ((int)puVar7 < 1) {
                  if ((int)puVar7 < 0) goto LAB_10031b0a8;
                  pcVar13 = *(char **)(uVar6 + 8);
                  iVar1 = _strcmp(pcVar13,"reasons");
                  if (iVar1 == 0) {
                    puVar7 = puVar5 + 1;
                    FUN_10031b8c0(puVar7,*(undefined8 *)(uVar6 + 0x10));
                    if ((int)puVar7 == 0) goto LAB_10031b0a8;
                  }
                  else {
                    iVar1 = _strcmp(pcVar13,"CRLissuer");
                    if (iVar1 == 0) {
                      FUN_10031c050(puVar5[2]);
                      uVar8 = param_2;
                      FUN_10031b9dc(param_2,*(undefined8 *)(uVar6 + 0x10));
                      puVar5[2] = uVar8;
                      if (uVar8 == 0) goto LAB_10031b0a8;
                    }
                  }
                }
                uVar11 = uVar11 + 1;
                uVar6 = uVar4;
                FUN_100309a1c();
              } while (uVar11 < uVar6);
            }
            lVar14 = lVar9;
            FUN_100309f78(lVar9,puVar5);
            if (lVar14 != 0) goto LAB_10031b090;
          }
LAB_10031b0a8:
          FUN_10029d030(puVar5,&DAT_10072d548);
          goto LAB_10031b0b8;
        }
        lVar12 = param_1;
        FUN_1003190ec(param_1,param_2);
        if (lVar12 == 0) {
          lVar14 = 0;
          goto LAB_10031b0c0;
        }
        lVar14 = lVar12;
        FUN_10031c044();
        if ((lVar14 == 0) || (lVar2 = lVar14, FUN_100309f78(lVar14,lVar12), lVar2 == 0))
        goto LAB_10031b0c0;
        puVar5 = (undefined8 *)&DAT_10072d548;
        FUN_10029d3ec();
        lVar12 = 0;
        if (puVar5 == (undefined8 *)0x0) goto LAB_10031b0c0;
        lVar12 = lVar9;
        FUN_100309f78(lVar9,puVar5);
        if (lVar12 == 0) {
          FUN_10029d030(puVar5,&DAT_10072d548);
          goto LAB_10031b0bc;
        }
        FUN_10029d3ec();
        *puVar5 = puVar3;
        if (puVar3 == (undefined *)0x0) goto LAB_10031b0bc;
        *(long *)(puVar3 + 8) = lVar14;
        *(undefined4 *)*puVar5 = 0;
LAB_10031b090:
        uVar10 = uVar10 + 1;
        uVar11 = param_3;
        FUN_100309a1c();
      } while (uVar10 < uVar11);
    }
  }
  return lVar9;
}

