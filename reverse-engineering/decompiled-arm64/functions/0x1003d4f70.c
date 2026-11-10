// rea decompile_all
// name: FUN_1003d4f70
// address: 0x1003d4f70
// body: available
// range: 0x1003d4f70-0x1003d5153 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1003d4f70(ulong *param_1,long *param_2)

{
  long lVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  
  uVar8 = param_1[1];
  uVar7 = param_2[1];
  if ((param_1[8] & 1) == 0) {
    if ((*(byte *)(param_2 + 8) & 1) != 0) {
      return 0;
    }
    uVar9 = param_1[5];
    uVar11 = param_1[6];
    uVar6 = param_1[7];
    lVar10 = param_2[5];
    lVar1 = param_2[6];
    lVar12 = param_2[7];
    FUN_10034e458(uVar8,param_1[2],param_1[3],uVar7,param_2[2],param_2[3]);
    if ((uVar8 & 1) == 0) {
      return 0;
    }
    FUN_10034e458(uVar9,uVar11,uVar6,lVar10,lVar1,lVar12);
joined_r0x0001003d5010:
    if ((uVar9 & 1) != 0) {
      return 1;
    }
  }
  else {
    if ((*(byte *)(param_2 + 8) & 1) == 0) {
      return 0;
    }
    uVar9 = *param_1;
    lVar10 = *param_2;
    uVar2 = (uint)(uVar8 >> 0x20);
    uVar4 = uVar2 >> 0x1e;
    if (uVar2 >> 0x1e < 2) {
      if (uVar4 == 0) {
        uVar11 = uVar8 >> 0x30 & 0xff;
      }
      else {
        iVar5 = (int)(uVar9 >> 0x20);
        if (SBORROW4(iVar5,(int)uVar9)) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x1003d514c);
          (*pcVar3)();
        }
        uVar11 = (ulong)(iVar5 - (int)uVar9);
LAB_1003d5040:
        FUN_10033aa7c(param_1,FUN_100337398);
      }
    }
    else {
      if (uVar4 == 2) {
        uVar11 = *(long *)(uVar9 + 0x18) - *(long *)(uVar9 + 0x10);
        if (SBORROW8(*(long *)(uVar9 + 0x18),*(long *)(uVar9 + 0x10))) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x1003d5030);
          (*pcVar3)();
        }
        goto LAB_1003d5040;
      }
      uVar11 = 0;
    }
    uVar2 = (uint)(uVar7 >> 0x20);
    uVar4 = uVar2 >> 0x1e;
    if (uVar2 >> 0x1e < 2) {
      if (uVar4 == 0) {
        uVar6 = uVar7 >> 0x30 & 0xff;
      }
      else {
        iVar5 = (int)((ulong)lVar10 >> 0x20);
        if (SBORROW4(iVar5,(int)lVar10)) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x1003d5154);
          (*pcVar3)();
        }
        uVar6 = (ulong)(iVar5 - (int)lVar10);
      }
joined_r0x0001003d50b0:
      if (uVar11 == uVar6) {
        if ((long)uVar11 < 1) {
LAB_1003d5134:
          FUN_10033aa7c(param_1,FUN_10033aac8);
          return 1;
        }
        FUN_10008645c(lVar10,uVar7);
        FUN_10028e73c(uVar9,uVar8,lVar10,uVar7);
        FUN_10033aa7c(param_1,FUN_10033aac8);
        goto joined_r0x0001003d5010;
      }
    }
    else {
      if (uVar4 == 2) {
        uVar6 = *(long *)(lVar10 + 0x18) - *(long *)(lVar10 + 0x10);
        if (SBORROW8(*(long *)(lVar10 + 0x18),*(long *)(lVar10 + 0x10))) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x1003d5150);
          (*pcVar3)();
        }
        goto joined_r0x0001003d50b0;
      }
      if (uVar11 == 0) goto LAB_1003d5134;
    }
    FUN_10033aa7c(param_1,FUN_10033aac8);
  }
  return 0;
}

