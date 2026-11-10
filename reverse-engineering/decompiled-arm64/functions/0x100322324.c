// rea decompile_all
// name: FUN_100322324
// address: 0x100322324
// body: available
// range: 0x100322324-0x1003224ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100322324(ulong *param_1,long param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong local_48;
  
  if (param_2 == 0) {
    return 0;
  }
  piVar2 = (int *)0x10;
  FUN_1002fc488();
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  iVar1 = 1;
  if (param_3 != 0) {
    iVar1 = 2;
  }
  *piVar2 = iVar1;
  *(long *)(piVar2 + 2) = param_2;
  FUN_1003222f4();
  FUN_10030a388(param_1 + 1);
  uVar7 = *param_1;
  FUN_10030a014(uVar7,FUN_100322bd4);
  uVar6 = uVar7;
  FUN_100309dd4(uVar7,&local_48,piVar2,FUN_100322bd4);
  if ((int)uVar6 != 0) {
    uVar6 = local_48;
    if (*piVar2 - 1U < 2) {
      for (; uVar3 = uVar7, FUN_100309a1c(), uVar6 < uVar3; uVar6 = uVar6 + 1) {
        uVar3 = uVar7;
        FUN_100309a68(uVar7,uVar6);
        uVar4 = uVar3;
        FUN_100322b74();
        if ((int)uVar4 != 0) break;
        if (*piVar2 == 2) {
          uVar5 = *(undefined8 *)(uVar3 + 8);
          FUN_1003217e0(uVar5,*(undefined8 *)(piVar2 + 2));
          iVar1 = (int)uVar5;
        }
        else {
          if (*piVar2 != 1) goto LAB_100322444;
          uVar5 = *(undefined8 *)(uVar3 + 8);
          FUN_1003219a8(uVar5,*(undefined8 *)(piVar2 + 2));
          iVar1 = (int)uVar5;
        }
        if (iVar1 == 0) goto LAB_100322448;
      }
    }
    else {
      FUN_100309a68(uVar7,local_48);
      uVar3 = uVar7;
LAB_100322444:
      if (uVar3 != 0) {
LAB_100322448:
        FUN_10030a3c0(param_1 + 1);
        uVar5 = 1;
        goto LAB_100322480;
      }
    }
  }
  uVar6 = *param_1;
  FUN_100309f78(uVar6,piVar2);
  FUN_10030a3c0(param_1 + 1);
  if (uVar6 != 0) {
    return 1;
  }
  uVar5 = 0;
LAB_100322480:
  FUN_1003224bc(piVar2);
  FUN_1002fc508(piVar2);
  return uVar5;
}

