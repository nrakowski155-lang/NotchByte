// rea decompile_all
// name: FUN_100329e0c
// address: 0x100329e0c
// body: available
// range: 0x100329e0c-0x10032a0c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100329e0c(ulong *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  ulong uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  byte *pbVar13;
  undefined8 *puVar14;
  byte *pbVar15;
  int *piVar16;
  long lVar17;
  ulong local_68;
  
  if (param_1[3] != 0) {
    FUN_1002fc508();
    param_1[3] = 0;
  }
  uVar4 = *param_1;
  FUN_100309a1c();
  if (uVar4 == 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    return 1;
  }
  FUN_100309a14();
  if (uVar4 == 0) {
    return 0;
  }
  uVar5 = *param_1;
  FUN_100309a1c();
  if (uVar5 != 0) {
    uVar5 = 0;
    puVar14 = (undefined8 *)0x0;
    iVar11 = -1;
    do {
      puVar6 = (undefined8 *)*param_1;
      FUN_100309a68(puVar6,uVar5);
      if (*(int *)(puVar6 + 2) != iVar11) {
        puVar14 = puVar6;
        FUN_100309a14();
        if (puVar14 == (undefined8 *)0x0) goto LAB_10032a084;
        uVar9 = uVar4;
        FUN_100309f78(uVar4,puVar14);
        if (uVar9 == 0) {
          FUN_100309ab4(puVar14);
          goto LAB_10032a084;
        }
        iVar11 = *(int *)(puVar6 + 2);
      }
      puVar7 = (undefined8 *)&DAT_10072f088;
      FUN_10029d3ec();
      if (puVar7 == (undefined8 *)0x0) goto LAB_10032a084;
      uVar8 = *puVar6;
      FUN_1002fcc28();
      *puVar7 = uVar8;
      piVar16 = (int *)puVar7[1];
      lVar17 = puVar6[1];
      uVar9 = (ulong)*(uint *)(lVar17 + 4);
      FUN_10029ae34();
      if ((uVar9 & 0x2956) == 0) {
        FUN_10029a0e0(piVar16,lVar17);
        if ((int)piVar16 != 0) goto LAB_100329f98;
LAB_10032a068:
        FUN_10029d030(puVar7,&DAT_10072f088);
        goto LAB_10032a084;
      }
      piVar16[1] = 0xc;
      piVar10 = piVar16 + 2;
      FUN_100298c10(piVar10,lVar17);
      iVar2 = (int)piVar10;
      *piVar16 = iVar2;
      if (iVar2 == -1) goto LAB_10032a068;
      if (0 < iVar2) {
        pbVar13 = *(byte **)(piVar16 + 2);
        iVar2 = iVar2 + 1;
        pbVar15 = pbVar13;
        uVar9 = (ulong)piVar10 & 0xffffffff;
        do {
          uVar3 = (uint)*pbVar15;
          FUN_1002fc7ec();
          if (uVar3 == 0) {
            pbVar13 = pbVar13 + ((ulong)piVar10 & 0xffffffff);
            goto LAB_100329f6c;
          }
          pbVar15 = pbVar15 + 1;
          uVar9 = uVar9 - 1;
          iVar2 = iVar2 + -1;
        } while (1 < iVar2);
      }
LAB_100329f80:
      pbVar13 = *(byte **)(piVar16 + 2);
      iVar2 = (int)pbVar13;
LAB_100329f8c:
      *piVar16 = (int)pbVar13 - iVar2;
LAB_100329f98:
      puVar6 = puVar14;
      FUN_100309f78(puVar14,puVar7);
      if (puVar6 == (undefined8 *)0x0) goto LAB_10032a068;
      uVar5 = uVar5 + 1;
      uVar9 = *param_1;
      FUN_100309a1c();
    } while (uVar5 < uVar9);
  }
  uVar5 = uVar4;
  FUN_10032a0dc(uVar4,0);
  if (-1 < (int)uVar5) {
    *(int *)(param_1 + 4) = (int)uVar5;
    uVar5 = uVar5 & 0xffffffff;
    FUN_1002fc430();
    local_68 = uVar5;
    if (uVar5 != 0) {
      param_1[3] = uVar5;
      FUN_10032a0dc(uVar4,&local_68);
      uVar8 = 1;
      goto LAB_10032a088;
    }
  }
LAB_10032a084:
  uVar8 = 0;
LAB_10032a088:
  FUN_100309ae4(uVar4,FUN_10032a184,FUN_10032a0c8);
  return uVar8;
LAB_100329f6c:
  pbVar13 = pbVar13 + -1;
  uVar3 = (uint)*pbVar13;
  FUN_1002fc7ec();
  iVar2 = (int)uVar9;
  if (uVar3 != 0) goto code_r0x000100329f78;
  iVar12 = 0;
  pbVar13 = *(byte **)(piVar16 + 2);
  do {
    uVar3 = (uint)*pbVar15;
    FUN_1002fc7ec();
    if (uVar3 == 0) {
      bVar1 = *pbVar15;
      FUN_1002fc7d8();
      *pbVar13 = bVar1;
      iVar12 = iVar12 + 1;
      pbVar15 = pbVar15 + 1;
    }
    else {
      *pbVar13 = 0x20;
      do {
        pbVar15 = pbVar15 + 1;
        uVar3 = (uint)*pbVar15;
        iVar12 = iVar12 + 1;
        FUN_1002fc7ec();
      } while (uVar3 != 0);
    }
    pbVar13 = pbVar13 + 1;
  } while (iVar12 < iVar2);
  iVar2 = (int)*(undefined8 *)(piVar16 + 2);
  goto LAB_100329f8c;
code_r0x000100329f78:
  uVar9 = (ulong)(iVar2 - 1U);
  if (iVar2 - 1U == 0 || iVar2 < 1) goto LAB_100329f80;
  goto LAB_100329f6c;
}

