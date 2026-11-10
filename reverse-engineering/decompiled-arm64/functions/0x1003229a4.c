// rea decompile_all
// name: FUN_1003229a4
// address: 0x1003229a4
// body: available
// range: 0x1003229a4-0x100322b0f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1003229a4(undefined8 *param_1,long *param_2,undefined8 param_3)

{
  int iVar1;
  long *plVar2;
  undefined8 uVar3;
  ulong uVar4;
  int *piVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined1 auStack_50 [8];
  undefined8 local_48;
  
  uVar8 = param_3;
  FUN_100321858();
  plVar2 = param_2;
  FUN_1003221dc(param_2,1,uVar8,auStack_50);
  if ((int)plVar2 == 0) {
    uVar8 = 0;
  }
  else {
    plVar2 = param_2;
    FUN_100324838(param_2,param_3,local_48);
    if ((int)plVar2 == 0) {
      FUN_1003224bc(auStack_50);
      FUN_10030a388(*param_2 + 8);
      uVar3 = *(undefined8 *)*param_2;
      FUN_100322740(uVar3,1,uVar8,0);
      iVar1 = (int)uVar3;
      if (iVar1 != -1) {
        uVar4 = *(ulong *)*param_2;
        FUN_100309a1c();
        if ((ulong)(long)iVar1 < uVar4) {
          uVar4 = (ulong)iVar1;
          do {
            piVar5 = *(int **)*param_2;
            FUN_100309a68(piVar5,uVar4);
            if (*piVar5 != 1) break;
            uVar6 = *(undefined8 *)(piVar5 + 2);
            FUN_10032196c(uVar6);
            uVar3 = uVar8;
            FUN_100321724(uVar8,uVar6);
            if ((int)uVar3 != 0) break;
            plVar2 = param_2;
            FUN_100324838(param_2,param_3,*(undefined8 *)(piVar5 + 2));
            if ((int)plVar2 != 0) {
              *param_1 = *(undefined8 *)(piVar5 + 2);
              FUN_1003222f4(piVar5);
              uVar8 = 1;
              goto LAB_100322ad0;
            }
            uVar4 = uVar4 + 1;
            uVar7 = *(ulong *)*param_2;
            FUN_100309a1c();
          } while (uVar4 < uVar7);
        }
      }
      uVar8 = 0;
LAB_100322ad0:
      FUN_10030a3c0(*param_2 + 8);
    }
    else {
      *param_1 = local_48;
      uVar8 = 1;
    }
  }
  return uVar8;
}

