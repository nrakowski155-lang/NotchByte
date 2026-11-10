// rea decompile_all
// name: FUN_1002ef45c
// address: 0x1002ef45c
// body: available
// range: 0x1002ef45c-0x1002ef677 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002ef674 to 0x10032ecc8 FUN_10032ecc8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_1002ef45c(long param_1,long *param_2)

{
  undefined1 *puVar1;
  void *pvVar2;
  void *pvVar3;
  size_t sVar4;
  long lVar5;
  long lVar6;
  void *pvVar7;
  void *pvVar8;
  void *pvVar9;
  
  if (*(long *)(param_1 + 0x120) == 0) {
LAB_1002ef66c:
    FUN_10032ecf0();
  }
  else {
    lVar6 = param_1;
    FUN_1002ec1ac();
    FUN_10030a388(param_1 + 0x58);
    pvVar7 = *(void **)(param_1 + 0x158);
    if (*(long *)(param_1 + 0x170) != lVar6) {
      if (pvVar7 != (void *)0x0) {
        pvVar8 = (void *)0x0;
        do {
          if (*(char *)(*(long *)(param_1 + 0x168) + (long)pvVar8) != '\0') {
            FUN_10032ec78();
            goto LAB_1002ef66c;
          }
          FUN_1002ec534(*(undefined8 *)(*(long *)(param_1 + 0x160) + (long)pvVar8 * 8));
          pvVar8 = (void *)((long)pvVar8 + 1);
          pvVar7 = *(void **)(param_1 + 0x158);
        } while (pvVar8 < pvVar7);
      }
      *(long *)(param_1 + 0x170) = lVar6;
    }
    if (pvVar7 != (void *)0x0) {
      puVar1 = _memchr(*(void **)(param_1 + 0x168),0,(size_t)pvVar7);
      if (puVar1 != (undefined1 *)0x0) {
        *puVar1 = 1;
        lVar6 = *(long *)(param_1 + 0x160);
        lVar5 = (long)puVar1 - *(long *)(param_1 + 0x168);
        *param_2 = lVar5;
        puVar1 = *(undefined1 **)(lVar6 + lVar5 * 8);
        goto LAB_1002ef62c;
      }
      if ((void *)0x3ff < pvVar7) {
        *param_2 = 0x400;
        FUN_1002ec4a0();
        goto LAB_1002ef62c;
      }
    }
    pvVar8 = (void *)((long)pvVar7 << 1);
    if ((void *)0x3ff < pvVar8) {
      pvVar8 = (void *)0x400;
    }
    if (pvVar7 == (void *)0x0) {
      pvVar8 = (void *)0x1;
    }
    if (pvVar7 < pvVar8) {
      pvVar7 = pvVar8;
      FUN_1002fc4c4(pvVar8,8);
      pvVar2 = pvVar8;
      FUN_1002fc430();
      if (pvVar7 == (void *)0x0 || pvVar2 == (void *)0x0) {
LAB_1002ef56c:
        FUN_1002fc508(pvVar2);
        FUN_1002fc508(pvVar7);
        puVar1 = (undefined1 *)0x0;
        goto LAB_1002ef62c;
      }
      sVar4 = *(size_t *)(param_1 + 0x158);
      pvVar3 = pvVar2;
      if (sVar4 << 3 != 0) {
        pvVar3 = _memcpy(pvVar7,*(void **)(param_1 + 0x160),sVar4 << 3);
        sVar4 = *(size_t *)(param_1 + 0x158);
      }
      if (sVar4 == 0) {
        pvVar9 = (void *)0x0;
      }
      else {
        pvVar3 = _memcpy(pvVar2,*(void **)(param_1 + 0x168),sVar4);
        pvVar9 = *(void **)(param_1 + 0x158);
      }
      if (pvVar9 < pvVar8) {
LAB_1002ef5c8:
        FUN_1002ec4a0();
        *(void **)((long)pvVar7 + (long)pvVar9 * 8) = pvVar3;
        if (pvVar3 != (void *)0x0) goto code_r0x0001002ef5d4;
        for (pvVar8 = *(void **)(param_1 + 0x158); pvVar8 < pvVar9;
            pvVar8 = (void *)((long)pvVar8 + 1)) {
          FUN_1002ec4fc(*(undefined8 *)((long)pvVar7 + (long)pvVar8 * 8));
        }
        goto LAB_1002ef56c;
      }
      goto LAB_1002ef5e4;
    }
  }
  FUN_10032eca0();
  goto LAB_1002ef674;
code_r0x0001002ef5d4:
  pvVar9 = (void *)((long)pvVar9 + 1);
  if (pvVar8 == pvVar9) goto code_r0x0001002ef5e0;
  goto LAB_1002ef5c8;
code_r0x0001002ef5e0:
  pvVar9 = *(void **)(param_1 + 0x158);
LAB_1002ef5e4:
  _bzero((void *)((long)pvVar2 + (long)pvVar9),(long)pvVar8 - (long)pvVar9);
  *(undefined1 *)((long)pvVar2 + *(long *)(param_1 + 0x158)) = 1;
  lVar6 = *(long *)(param_1 + 0x158);
  *param_2 = lVar6;
  if (lVar6 != 0x400) {
    puVar1 = *(undefined1 **)((long)pvVar7 + lVar6 * 8);
    FUN_1002fc508(*(undefined8 *)(param_1 + 0x160));
    *(void **)(param_1 + 0x160) = pvVar7;
    FUN_1002fc508(*(undefined8 *)(param_1 + 0x168));
    *(void **)(param_1 + 0x168) = pvVar2;
    *(void **)(param_1 + 0x158) = pvVar8;
LAB_1002ef62c:
    FUN_10030a3c0(param_1 + 0x58);
    return puVar1;
  }
LAB_1002ef674:
                    /* WARNING: Subroutine does not return */
  FUN_10032ecc8();
}

