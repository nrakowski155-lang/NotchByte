// rea decompile_all
// name: FUN_1002ef294
// address: 0x1002ef294
// body: available
// range: 0x1002ef294-0x1002ef45b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002ef294(long param_1,undefined8 param_2)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  
  FUN_10030a36c(param_1 + 0x58);
  bVar1 = *(byte *)(param_1 + 0x178);
  FUN_10030a3a4(param_1 + 0x58);
  if ((bVar1 & 1) != 0) {
    return 1;
  }
  FUN_10030a388(param_1 + 0x58);
  if ((*(byte *)(param_1 + 0x178) & 1) == 0) {
    lVar2 = param_1;
    FUN_1002ee8cc();
    if ((int)lVar2 == 0) {
LAB_1002ef438:
      uVar5 = 0;
      goto LAB_1002ef43c;
    }
    lVar2 = *(long *)(param_1 + 0x120);
    if (lVar2 == 0) {
      lVar2 = *(long *)(param_1 + 8);
      FUN_1002ceac8(lVar2,param_2);
      *(long *)(param_1 + 0x120) = lVar2;
      if (lVar2 == 0) goto LAB_1002ef438;
    }
    if (*(long *)(param_1 + 0x18) != 0) {
      lVar3 = param_1 + 0x138;
      FUN_1002f0060(lVar3,*(long *)(param_1 + 0x18),*(undefined4 *)(lVar2 + 0x20));
      if ((int)lVar3 == 0) goto LAB_1002ef438;
    }
    if (((*(long *)(param_1 + 0x10) != 0) && (lVar2 = *(long *)(param_1 + 0x20), lVar2 != 0)) &&
       (*(long *)(param_1 + 0x28) != 0)) {
      lVar3 = *(long *)(param_1 + 0x128);
      if (*(long *)(param_1 + 0x128) == 0) {
        FUN_1002ceb20(lVar2,param_2);
        *(long *)(param_1 + 0x128) = lVar2;
        lVar3 = lVar2;
        if (lVar2 == 0) goto LAB_1002ef438;
      }
      lVar6 = *(long *)(param_1 + 0x130);
      if (*(long *)(param_1 + 0x130) == 0) {
        lVar2 = *(long *)(param_1 + 0x28);
        FUN_1002ceb20(lVar2,param_2);
        *(long *)(param_1 + 0x130) = lVar2;
        lVar6 = lVar2;
        if (lVar2 == 0) goto LAB_1002ef438;
      }
      lVar4 = *(long *)(param_1 + 0x30);
      if ((lVar4 != 0) && (*(long *)(param_1 + 0x38) != 0)) {
        if (*(long *)(param_1 + 0x40) == 0) {
          FUN_1002c7d78();
          if ((lVar2 != 0) &&
             (lVar4 = lVar2,
             FUN_1002cc598(lVar2,*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x20),
                           param_2,*(undefined8 *)(param_1 + 0x128)), (int)lVar4 != 0)) {
            *(long *)(param_1 + 0x40) = lVar2;
            lVar4 = *(long *)(param_1 + 0x30);
            goto LAB_1002ef384;
          }
LAB_1002ef434:
          FUN_1002c7db4(lVar2);
        }
        else {
LAB_1002ef384:
          lVar2 = param_1 + 0x140;
          FUN_1002f0060(lVar2,lVar4,*(undefined4 *)(lVar3 + 0x20));
          if ((int)lVar2 != 0) {
            lVar2 = param_1 + 0x148;
            FUN_1002f0060(lVar2,*(undefined8 *)(param_1 + 0x38),*(undefined4 *)(lVar6 + 0x20));
            if ((int)lVar2 != 0) {
              if (*(long *)(param_1 + 0x150) == 0) {
                FUN_1002c7d78();
                if ((lVar2 == 0) ||
                   (lVar3 = lVar2,
                   FUN_1002cec18(lVar2,*(undefined8 *)(param_1 + 0x40),
                                 *(undefined8 *)(param_1 + 0x128),param_2), (int)lVar3 == 0))
                goto LAB_1002ef434;
                *(long *)(param_1 + 0x150) = lVar2;
              }
              goto LAB_1002ef3b0;
            }
          }
        }
        goto LAB_1002ef438;
      }
    }
LAB_1002ef3b0:
    *(byte *)(param_1 + 0x178) = *(byte *)(param_1 + 0x178) | 1;
  }
  uVar5 = 1;
LAB_1002ef43c:
  FUN_10030a3c0(param_1 + 0x58);
  return uVar5;
}

