// rea decompile_all
// name: FUN_1002ef678
// address: 0x1002ef678
// body: available
// range: 0x1002ef678-0x1002ef8bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002ef8bc to 0x10032ed18 FUN_10032ed18 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1002ef678(undefined8 param_1,undefined8 param_2,long param_3,long param_4)

{
  long lVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  
  if (*(long *)(param_3 + 8) == 0) {
    FUN_10032ee80();
LAB_1002ef89c:
    FUN_10032ee58();
LAB_1002ef8a0:
    FUN_10032ee30();
LAB_1002ef8a4:
    FUN_10032ee08();
LAB_1002ef8a8:
    FUN_10032ede0();
LAB_1002ef8ac:
    FUN_10032edb8();
LAB_1002ef8b0:
    FUN_10032ed90();
LAB_1002ef8b4:
    FUN_10032ed68();
  }
  else {
    if (*(long *)(param_3 + 0x10) == 0) goto LAB_1002ef89c;
    if (*(long *)(param_3 + 0x18) == 0) goto LAB_1002ef8a0;
    if (*(long *)(param_3 + 0x20) == 0) goto LAB_1002ef8a4;
    if (*(long *)(param_3 + 0x28) == 0) goto LAB_1002ef8a8;
    if (*(long *)(param_3 + 0x30) == 0) goto LAB_1002ef8ac;
    if (*(long *)(param_3 + 0x38) == 0) goto LAB_1002ef8b0;
    if (*(long *)(param_3 + 0x40) == 0) goto LAB_1002ef8b4;
    FUN_1002c8ec8(param_4);
    lVar3 = param_4;
    FUN_1002c8f6c();
    lVar4 = param_4;
    FUN_1002c8f6c();
    bVar2 = false;
    if ((lVar3 == 0) || (lVar4 == 0)) goto LAB_1002ef870;
    lVar5 = param_3;
    FUN_1002ef294(param_3,param_4);
    if ((int)lVar5 == 0) {
LAB_1002ef86c:
      bVar2 = false;
LAB_1002ef870:
      FUN_1002c9060(param_4);
      return bVar2;
    }
    lVar5 = *(long *)(param_3 + 0x120);
    lVar1 = *(long *)(param_3 + 0x128);
    lVar9 = *(long *)(param_3 + 0x130);
    uVar6 = param_2;
    FUN_1002c8a08(param_2,lVar5 + 0x18);
    if ((int)uVar6 < 0) {
      lVar7 = lVar3;
      FUN_1002f00d0(lVar3,param_2,*(undefined8 *)(param_3 + 0x130),lVar1 + 0x18,param_4);
      if (((((((int)lVar7 != 0) &&
             (lVar7 = lVar4,
             FUN_1002cb520(lVar4,lVar3,*(undefined8 *)(param_3 + 0x148),lVar9 + 0x18,param_4,
                           *(undefined8 *)(param_3 + 0x130)), (int)lVar7 != 0)) &&
            (lVar7 = lVar3,
            FUN_1002f00d0(lVar3,param_2,*(undefined8 *)(param_3 + 0x128),lVar9 + 0x18,param_4),
            (int)lVar7 != 0)) &&
           ((uVar6 = param_1,
            FUN_1002cb520(param_1,lVar3,*(undefined8 *)(param_3 + 0x140),lVar1 + 0x18,param_4,
                          *(undefined8 *)(param_3 + 0x128)), (int)uVar6 != 0 &&
            (lVar7 = lVar3,
            FUN_1002f00d0(lVar3,lVar4,*(undefined8 *)(param_3 + 0x128),lVar9 + 0x18,param_4),
            (int)lVar7 != 0)))) &&
          ((uVar6 = param_1, FUN_1002c9cbc(param_1,param_1,lVar3,lVar1 + 0x18,param_4),
           (int)uVar6 != 0 &&
           ((uVar6 = param_1,
            FUN_1002cec24(param_1,param_1,*(undefined8 *)(param_3 + 0x150),
                          *(undefined8 *)(param_3 + 0x128),param_4), (int)uVar6 != 0 &&
            (uVar6 = param_1, FUN_1002cf89c(param_1,param_1,lVar9 + 0x18,param_4), (int)uVar6 != 0))
           )))) && (uVar6 = param_1, FUN_1002c78f4(param_1,param_1,lVar4), (int)uVar6 != 0)) {
        uVar6 = param_1;
        FUN_1002c8b04(param_1,lVar5 + 0x18);
        if ((int)uVar6 < 0) {
          uVar8 = lVar5 + 0x18;
          FUN_1002c811c(uVar8);
          FUN_1002c8784(param_1,uVar8 & 0xffffffff);
          FUN_1002c8484(param_1,(long)*(int *)(lVar5 + 0x20));
          bVar2 = (int)param_1 != 0;
          goto LAB_1002ef870;
        }
        goto LAB_1002ef8bc;
      }
      goto LAB_1002ef86c;
    }
  }
  FUN_10032ed40();
LAB_1002ef8bc:
                    /* WARNING: Subroutine does not return */
  FUN_10032ed18();
}

