// rea decompile_all
// name: FUN_1003d4d78
// address: 0x1003d4d78
// body: available
// range: 0x1003d4d78-0x1003d4f6f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003d4e2c to 0x10034e458 FUN_10034e458 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1003d4d78(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  code *pcVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  
  uVar9 = param_1[1];
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    if ((*(byte *)(param_2 + 8) & 1) == 0) {
      uVar4 = param_1[5];
      lVar10 = param_1[6];
      lVar11 = param_1[7];
      lVar1 = param_2[5];
      lVar2 = param_2[6];
      lVar13 = param_2[7];
      FUN_10034e458(uVar9,param_1[2],param_1[3],param_2[1],param_2[2],param_2[3]);
      if ((uVar9 & 1) != 0) {
        FUN_10034e458(uVar4,lVar10,lVar11,lVar1,lVar2,lVar13);
        return uVar4;
      }
    }
  }
  else if ((*(byte *)(param_2 + 8) & 1) != 0) {
    lVar10 = *param_1;
    lVar1 = *param_2;
    uVar4 = param_2[1];
    uVar8 = (uint)(uVar9 >> 0x20);
    uVar5 = uVar8 >> 0x1e;
    if (uVar8 >> 0x1e < 2) {
      if (uVar5 == 0) {
        uVar12 = uVar9 >> 0x30 & 0xff;
      }
      else {
        iVar6 = (int)((ulong)lVar10 >> 0x20);
        if (SBORROW4(iVar6,(int)lVar10)) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x1003d4f68);
          (*pcVar3)();
        }
        uVar12 = (ulong)(iVar6 - (int)lVar10);
LAB_1003d4e60:
        FUN_10008645c(lVar10,uVar9);
      }
    }
    else {
      if (uVar5 == 2) {
        uVar12 = *(long *)(lVar10 + 0x18) - *(long *)(lVar10 + 0x10);
        if (SBORROW8(*(long *)(lVar10 + 0x18),*(long *)(lVar10 + 0x10))) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x1003d4f64);
          (*pcVar3)();
        }
        goto LAB_1003d4e60;
      }
      uVar12 = 0;
    }
    uVar8 = (uint)(uVar4 >> 0x20);
    uVar5 = uVar8 >> 0x1e;
    if (uVar8 >> 0x1e < 2) {
      if (uVar5 == 0) {
        uVar7 = uVar4 >> 0x30 & 0xff;
      }
      else {
        iVar6 = (int)((ulong)lVar1 >> 0x20);
        if (SBORROW4(iVar6,(int)lVar1)) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x1003d4f70);
          (*pcVar3)();
        }
        uVar7 = (ulong)(iVar6 - (int)lVar1);
      }
joined_r0x0001003d4ecc:
      if (uVar12 == uVar7) {
        if (0 < (long)uVar12) {
          FUN_10008645c(lVar1,uVar4);
          FUN_10028e73c(lVar10,uVar9,lVar1,uVar4);
          uVar8 = (uint)lVar10;
          FUN_10033aa7c(param_1,FUN_10033aac8);
          goto LAB_1003d4f2c;
        }
LAB_1003d4f4c:
        FUN_10033aa7c(param_1,FUN_10033aac8);
        uVar8 = 1;
        goto LAB_1003d4f2c;
      }
    }
    else {
      if (uVar5 == 2) {
        uVar7 = *(long *)(lVar1 + 0x18) - *(long *)(lVar1 + 0x10);
        if (SBORROW8(*(long *)(lVar1 + 0x18),*(long *)(lVar1 + 0x10))) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x1003d4f6c);
          (*pcVar3)();
        }
        goto joined_r0x0001003d4ecc;
      }
      if (uVar12 == 0) goto LAB_1003d4f4c;
    }
    FUN_10033aa7c(param_1,FUN_10033aac8);
  }
  uVar8 = 0;
LAB_1003d4f2c:
  return (ulong)(uVar8 & 1);
}

