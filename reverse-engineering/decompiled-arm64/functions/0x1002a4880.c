// rea decompile_all
// name: FUN_1002a4880
// address: 0x1002a4880
// body: available
// range: 0x1002a4880-0x1002a4b43 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002a4880(undefined8 *param_1,int param_2,int param_3,int *param_4)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  char **ppcVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  int local_98;
  int local_94;
  char *local_90;
  long lStack_88;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  uint local_68;
  uint local_64;
  
  lStack_88 = param_1[1];
  local_90 = (char *)*param_1;
  ppcVar5 = &local_90;
  FUN_1002a4b50(ppcVar5,&local_78);
  iVar6 = local_78;
  if (param_2 == 0) {
    if ((int)ppcVar5 == 0) {
      return;
    }
    iVar6 = 2000;
    if (0x31 < local_78) {
      iVar6 = 0x76c;
    }
    uVar8 = iVar6 + local_78;
    if (0x801 < (int)uVar8) {
      return;
    }
  }
  else {
    if ((int)ppcVar5 == 0) {
      return;
    }
    ppcVar5 = &local_90;
    FUN_1002a4b50(ppcVar5,&local_78);
    if ((int)ppcVar5 == 0) {
      return;
    }
    uVar8 = local_78 + iVar6 * 100;
  }
  ppcVar5 = &local_90;
  FUN_1002a4b50(ppcVar5,&local_64);
  if ((int)ppcVar5 == 0) {
    return;
  }
  if (local_64 - 0xd < 0xfffffff4) {
    return;
  }
  ppcVar5 = &local_90;
  FUN_1002a4b50(ppcVar5,&local_68);
  if ((int)ppcVar5 == 0) {
    return;
  }
  if ((int)local_68 < 1) {
    return;
  }
  uVar2 = 1 << (ulong)(local_64 & 0x1f);
  if ((uVar2 & 0x15aa) == 0) {
    if ((uVar2 & 0xa50) == 0) {
      bVar4 = (uVar8 & 3) != 0;
      uVar2 = uVar8 * -0x3d70a3d7 + 0x51eb850;
      uVar3 = uVar2 >> 2 | uVar8 * 0x40000000;
      if (((uVar2 >> 4 | uVar8 * -0x70000000) < 0xa3d70b) ||
         ((!bVar4 && 0x28f5c27 < uVar3) && (bVar4 || uVar3 != 0x28f5c28))) {
        if (0x1d < local_68) {
          return;
        }
      }
      else if (0x1c < local_68) {
        return;
      }
    }
    else if (0x1e < local_68) {
      return;
    }
  }
  else if (0x1f < local_68) {
    return;
  }
  ppcVar5 = &local_90;
  FUN_1002a4b50(ppcVar5,&local_6c);
  if ((int)ppcVar5 == 0) {
    return;
  }
  if (0x17 < local_6c) {
    return;
  }
  ppcVar5 = &local_90;
  FUN_1002a4b50(ppcVar5,&local_70);
  if ((int)ppcVar5 == 0) {
    return;
  }
  if (0x3b < local_70) {
    return;
  }
  ppcVar5 = &local_90;
  FUN_1002a4b50(ppcVar5,&local_74);
  if ((int)ppcVar5 == 0) {
    return;
  }
  if (0x3b < local_74) {
    return;
  }
  if (lStack_88 == 0) {
    return;
  }
  pcVar7 = local_90 + 1;
  cVar1 = *local_90;
  lStack_88 = lStack_88 + -1;
  local_90 = pcVar7;
  if (cVar1 == '+') {
    iVar6 = 1;
  }
  else {
    iVar6 = 0;
    if (cVar1 == 'Z') goto LAB_1002a4ae4;
    if (cVar1 != '-') {
      return;
    }
    iVar6 = -1;
  }
  if (param_3 == 0) {
    return;
  }
  ppcVar5 = &local_90;
  FUN_1002a4b50(ppcVar5,&local_94);
  if ((int)ppcVar5 == 0) {
    return;
  }
  if (0x17 < local_94) {
    return;
  }
  ppcVar5 = &local_90;
  FUN_1002a4b50(ppcVar5,&local_98);
  if ((int)ppcVar5 == 0) {
    return;
  }
  if (0x3b < local_98) {
    return;
  }
  iVar6 = (local_94 * 0xe10 + local_98 * 0x3c) * iVar6;
LAB_1002a4ae4:
  if ((lStack_88 == 0) && (param_4 != (int *)0x0)) {
    param_4[4] = local_64 - 1;
    param_4[5] = uVar8 - 0x76c;
    param_4[2] = local_6c;
    param_4[3] = local_68;
    *param_4 = local_74;
    param_4[1] = local_70;
    if (iVar6 != 0) {
      FUN_10029ad10(param_4,0,(long)iVar6);
    }
  }
  return;
}

