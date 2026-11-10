// rea decompile_all
// name: FUN_1003202f0
// address: 0x1003202f0
// body: available
// range: 0x1003202f0-0x1003204c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_1003202f0(int *param_1,undefined8 param_2,undefined8 param_3,ulong param_4,
                   undefined8 param_5,undefined8 param_6)

{
  code *pcVar1;
  code *pcVar2;
  undefined4 uVar3;
  bool bVar4;
  bool bVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int *piVar11;
  
  pcVar1 = FUN_100320c64;
  if ((param_4 & 2) != 0) {
    pcVar1 = FUN_100320bd4;
  }
  iVar8 = (int)param_5;
  bVar4 = iVar8 == 2;
  uVar9 = 4;
  pcVar2 = FUN_100320f10;
  if (bVar4) {
    uVar9 = 0x16;
    pcVar2 = pcVar1;
  }
  uVar10 = 0;
  if (bVar4) {
    uVar10 = 0xd;
  }
  bVar5 = iVar8 != 1;
  pcVar1 = FUN_100320b04;
  uVar3 = 0x16;
  if (bVar5) {
    pcVar1 = pcVar2;
    uVar3 = uVar9;
  }
  uVar9 = 0x30;
  if (bVar5) {
    uVar9 = uVar10;
  }
  piVar6 = param_1;
  FUN_100321ee0(param_1,0x55,0,0);
  if (piVar6 == (int *)0x0) {
    if (bVar5 && !bVar4 || (param_4 & 0x20) != 0) {
LAB_100320490:
      piVar7 = (int *)0x0;
    }
    else {
      FUN_10032196c();
      piVar6 = (int *)0xffffffff;
      do {
        piVar11 = param_1;
        FUN_100326f10(param_1,uVar9,piVar6);
        if ((int)piVar11 < 0) goto LAB_100320490;
        piVar7 = param_1;
        FUN_100326ea4(param_1,piVar11);
        FUN_100326e98();
        FUN_100320f54();
        piVar6 = piVar11;
      } while ((int)piVar7 == 0);
    }
  }
  else {
    piVar11 = piVar6;
    FUN_100309a1c();
    if (piVar11 != (int *)0x0) {
      piVar11 = (int *)0x0;
      do {
        piVar7 = piVar6;
        FUN_100309a68(piVar6,piVar11);
        if (*piVar7 == iVar8) {
          piVar7 = *(int **)(piVar7 + 2);
          FUN_100320f54(piVar7,uVar3,pcVar1,param_4,param_5,param_2,param_3,param_6);
          if ((int)piVar7 != 0) goto LAB_10032049c;
        }
        piVar11 = (int *)((long)piVar11 + 1);
        piVar7 = piVar6;
        FUN_100309a1c();
      } while (piVar11 < piVar7);
    }
    piVar7 = (int *)0x0;
LAB_10032049c:
    FUN_10031c050(piVar6);
  }
  return piVar7;
}

