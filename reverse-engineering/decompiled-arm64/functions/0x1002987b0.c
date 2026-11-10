// rea decompile_all
// name: FUN_1002987b0
// address: 0x1002987b0
// body: available
// range: 0x1002987b0-0x1002989bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_1002987b0(long param_1,undefined4 *param_2,undefined8 param_3)

{
  char *pcVar1;
  size_t sVar2;
  long lVar3;
  undefined8 uVar4;
  ulong *puVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  undefined8 local_58;
  ulong local_50 [2];
  
  pcVar8 = (char *)(ulong)(uint)param_2[1];
  uVar7 = (uint)param_3;
  if ((uVar7 >> 6 & 1) == 0) {
    iVar9 = 0;
  }
  else {
    pcVar1 = pcVar8;
    FUN_10029a45c();
    sVar2 = _strlen(pcVar1);
    if (param_1 != 0) {
      lVar3 = param_1;
      FUN_10029e9f8(param_1,pcVar1,sVar2);
      if ((int)lVar3 != (int)sVar2) {
        return -1;
      }
      lVar3 = param_1;
      FUN_10029e9f8(param_1,":",1);
      if ((int)lVar3 != 1) {
        return -1;
      }
    }
    iVar9 = (int)sVar2 + 1;
  }
  if ((uVar7 >> 7 & 1) != 0) {
LAB_100298908:
    if ((param_1 != 0) && (lVar3 = param_1, FUN_10029e9f8(param_1,"#",1), (int)lVar3 != 1)) {
      return -1;
    }
    if ((uVar7 >> 9 & 1) == 0) {
      FUN_100298f54(param_1,*(undefined8 *)(param_2 + 2),*param_2);
      if ((int)param_1 < 0) {
        return -1;
      }
      iVar6 = (int)param_1 + 1;
    }
    else {
      local_50[0] = 0;
      local_50[1] = 0;
      FUN_1002999b4(local_50,param_2);
      local_58 = 0;
      puVar5 = local_50;
      FUN_10029da34(puVar5,&local_58);
      iVar6 = -1;
      if (-1 < (int)puVar5) {
        FUN_100298f54(param_1,local_58,puVar5);
        FUN_1002fc508(local_58);
        if (-1 < (int)param_1) {
          iVar6 = (int)param_1 + 1;
        }
      }
    }
    if (iVar6 < 0) {
      return -1;
    }
    return iVar6 + iVar9;
  }
  if ((uVar7 >> 5 & 1) == 0) {
    FUN_1002989c0();
    if ((int)pcVar8 != -1) goto LAB_10029885c;
    if ((uVar7 >> 8 & 1) != 0) goto LAB_100298908;
  }
  pcVar8 = (char *)0x1001;
LAB_10029885c:
  local_50[0] = local_50[0] & 0xffffffffffffff00;
  uVar4 = *(undefined8 *)(param_2 + 2);
  FUN_1002989e4(uVar4,*param_2,pcVar8,param_3,local_50,0);
  if (-1 < (int)uVar4) {
    iVar9 = (int)uVar4 + iVar9;
    if ((char)local_50[0] != '\0') {
      iVar9 = iVar9 + 2;
    }
    if (param_1 == 0) {
      return iVar9;
    }
    if (((char)local_50[0] == '\0') ||
       (lVar3 = param_1, FUN_10029e9f8(param_1,"\"",1), (int)lVar3 == 1)) {
      uVar4 = *(undefined8 *)(param_2 + 2);
      FUN_1002989e4(uVar4,*param_2,pcVar8,param_3,0,param_1);
      if (-1 < (int)uVar4) {
        if ((char)local_50[0] == '\0') {
          return iVar9;
        }
        FUN_10029e9f8(param_1,"\"",1);
        if ((int)param_1 == 1) {
          return iVar9;
        }
      }
    }
  }
  return -1;
}

