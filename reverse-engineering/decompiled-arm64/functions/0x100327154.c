// rea decompile_all
// name: FUN_100327154
// address: 0x100327154
// body: available
// range: 0x100327154-0x1003272af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100327154(long *param_1,long param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  
  if (param_1 == (long *)0x0) {
    return;
  }
  lVar6 = *param_1;
  lVar5 = lVar6;
  FUN_100309a1c();
  uVar4 = (uint)lVar5;
  uVar1 = uVar4;
  if ((int)param_3 <= (int)uVar4) {
    uVar1 = param_3;
  }
  uVar2 = uVar4;
  if (-1 < (int)param_3) {
    uVar2 = uVar1;
  }
  bVar3 = param_4 == 0;
  *(undefined4 *)(param_1 + 1) = 1;
  lVar5 = lVar6;
  if (param_4 == -1) {
    if (uVar2 == 0) {
      iVar8 = 0;
      bVar3 = true;
      goto LAB_100327218;
    }
    FUN_100309a68(lVar6,(long)(int)(uVar2 - 1));
    bVar3 = false;
  }
  else {
    if ((int)uVar4 <= (int)uVar2) {
      if (uVar2 == 0) {
        iVar8 = 0;
      }
      else {
        FUN_100309a68(lVar6,(long)(int)(uVar2 - 1));
        iVar8 = *(int *)(lVar5 + 0x10) + 1;
      }
      goto LAB_100327218;
    }
    FUN_100309a68(lVar6,(long)(int)uVar2);
  }
  iVar8 = *(int *)(lVar5 + 0x10);
LAB_100327218:
  FUN_100329878();
  if (param_2 != 0) {
    *(int *)(param_2 + 0x10) = iVar8;
    lVar5 = lVar6;
    FUN_100309bbc(lVar6,param_2,(long)(int)uVar2);
    if (lVar5 == 0) {
      FUN_10032986c(param_2);
    }
    else if (bVar3) {
      lVar5 = lVar6;
      FUN_100309a1c();
      if ((int)(uVar2 + 1) < (int)lVar5) {
        lVar7 = (long)(int)(uVar2 + 1);
        iVar8 = ~uVar2 + (int)lVar5;
        do {
          lVar5 = lVar6;
          FUN_100309a68(lVar6,lVar7);
          *(int *)(lVar5 + 0x10) = *(int *)(lVar5 + 0x10) + 1;
          lVar7 = lVar7 + 1;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
    }
  }
  return;
}

