// rea decompile_all
// name: FUN_100320c64
// address: 0x100320c64
// body: available
// range: 0x100320c64-0x100320f0f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100320e10 to 0x100320bd4 FUN_100320bd4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100320c64(byte *param_1,ulong param_2,char *param_3,byte *param_4)

{
  bool bVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  char *pcVar5;
  ulong uVar6;
  long lVar7;
  byte *pbVar8;
  long lVar9;
  int iVar10;
  byte *pbVar11;
  byte bVar12;
  byte bVar13;
  
  if (param_4 < (byte *)0x2) {
    if (param_2 == 0) goto LAB_100320de8;
  }
  else if ((param_2 == 0) || (*param_3 == '.')) goto LAB_100320de8;
  pbVar11 = (byte *)0x0;
  iVar10 = 0;
  bVar12 = 1;
  uVar6 = param_2;
  pbVar8 = param_1;
  do {
    uVar2 = (uint)*pbVar8;
    if (*pbVar8 == 0x2a) {
      if (uVar6 == 1) {
        bVar1 = true;
      }
      else {
        bVar1 = pbVar8[1] == 0x2e;
      }
      if ((pbVar11 != (byte *)0x0) || ((((bVar12 & 8) == 0 && iVar10 == 0) & bVar12 & bVar1) != 1))
      goto LAB_100320de8;
      iVar10 = 0;
      bVar12 = bVar12 & 0xf6;
      pbVar11 = pbVar8;
    }
    else {
      FUN_1002fc7bc();
      if (uVar2 == 0) {
        if (*pbVar8 == 0x2d) {
          if ((bVar12 & 1) != 0) goto LAB_100320de8;
          bVar12 = bVar12 | 4;
        }
        else {
          if ((*pbVar8 != 0x2e) || ((bVar12 & 5) != 0)) goto LAB_100320de8;
          iVar10 = iVar10 + 1;
          bVar12 = 1;
        }
      }
      else {
        bVar13 = bVar12;
        if (((bVar12 & 1) != 0) && (3 < uVar6)) {
          pbVar3 = pbVar8;
          FUN_1002fc88c(pbVar8,"xn--",4);
          bVar13 = 8;
          if ((int)pbVar3 != 0) {
            bVar13 = bVar12;
          }
        }
        bVar12 = bVar13 & 0xfa;
      }
    }
    pbVar8 = pbVar8 + 1;
    uVar6 = uVar6 - 1;
  } while (uVar6 != 0);
  if ((((bVar12 & 5) == 0) && (1 < iVar10)) && (pbVar11 != (byte *)0x0)) {
    pbVar8 = param_1 + ~(ulong)pbVar11 + param_2;
    lVar9 = (long)pbVar11 - (long)param_1;
    if ((pbVar8 + lVar9 <= param_4) &&
       (pbVar3 = param_1, FUN_100320bd4(param_1,lVar9,param_3,lVar9), (int)pbVar3 != 0)) {
      lVar7 = (long)param_4 - (long)pbVar8;
      pbVar3 = (byte *)(param_3 + lVar7);
      pbVar4 = pbVar3;
      FUN_100320bd4(pbVar3,pbVar8,pbVar11 + 1,pbVar8);
      if ((int)pbVar4 != 0) {
        if ((pbVar11 == param_1) && (pbVar11[1] == 0x2e)) {
          if (param_4 == pbVar8) {
            return;
          }
        }
        else if (((byte *)0x3 < param_4) &&
                (pcVar5 = param_3, FUN_1002fc88c(param_3,"xn--",4), (int)pcVar5 == 0)) {
          return;
        }
        pbVar8 = (byte *)(param_3 + lVar9);
        if (pbVar3 == pbVar8 + 1) {
          if (lVar7 == lVar9) {
            return;
          }
          if (*pbVar8 == 0x2a) {
            return;
          }
        }
        else if (lVar7 == lVar9) {
          return;
        }
        param_4 = param_4 + (1 - param_2);
        do {
          uVar2 = (uint)*pbVar8;
          FUN_1002fc7bc();
          if ((uVar2 == 0) && (*pbVar8 != 0x2d)) {
            return;
          }
          pbVar8 = pbVar8 + 1;
          param_4 = param_4 + -1;
        } while (param_4 != (byte *)0x0);
      }
    }
    return;
  }
LAB_100320de8:
  FUN_100320bd4(param_1,param_2,param_3,param_4);
  return;
}

