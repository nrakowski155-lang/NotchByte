// rea decompile_all
// name: FUN_1004789bc
// address: 0x1004789bc
// body: available
// range: 0x1004789bc-0x100478d37 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1004789bc(long *param_1,undefined8 *param_2,ulong param_3,long param_4,long param_5,
                   ulong param_6,long param_7)

{
  ulong uVar1;
  code *pcVar2;
  undefined8 uVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  
  if (param_2 == (undefined8 *)0x0) {
LAB_100478a00:
    uVar6 = 0;
    goto LAB_100478ca4;
  }
  uVar6 = param_3;
  if (param_3 == 0) goto LAB_100478ca4;
  if ((long)param_3 < 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x100478d28);
    (*pcVar2)();
  }
  uVar4 = (uint)param_6;
  if ((param_6 & 0xff) == 0) {
    uVar6 = 0;
    if (param_5 == 0 && param_4 == 0) goto LAB_100478ca4;
    uVar3 = 0;
    FUN_100477d58(0,param_4,param_5,0,param_7);
    if ((param_5 == 0) && (param_4 == 0)) goto LAB_100478ae8;
  }
  else {
    if ((uVar4 & 0xff) == 1) {
      if (SBORROW8(param_5,param_4)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100478d38);
        (*pcVar2)();
      }
      if (param_5 == param_4) goto LAB_100478a00;
      uVar3 = 0;
      FUN_100477d58(0,param_4,param_5,param_6,param_7);
joined_r0x000100478cdc:
      if (SBORROW8(param_5,param_4)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100478ce4);
        (*pcVar2)();
      }
      lVar7 = param_5 - param_4;
    }
    else {
      uVar6 = 0;
      if (*(long *)(param_7 + 0x10) == 0) goto LAB_100478ca4;
      uVar3 = 0;
      FUN_100477d58(0,param_4,param_5,param_6,param_7);
      if ((uVar4 & 0xff) != 2) goto joined_r0x000100478cdc;
      lVar7 = *(long *)(param_7 + 0x10);
    }
    if (lVar7 < 1) {
LAB_100478ae8:
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100478aec);
      (*pcVar2)();
    }
  }
  *param_2 = uVar3;
  uVar6 = param_3;
  if (param_3 != 1) {
    uVar1 = param_5 - param_4;
    plVar8 = (long *)(param_7 + 0x28);
    uVar5 = 1;
    do {
      if (param_3 <= uVar5) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100478d14);
        (*pcVar2)();
      }
      if (SCARRY8(uVar5,1)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100478d18);
        (*pcVar2)();
      }
      uVar6 = uVar5;
      if ((param_6 & 0xff) == 0) {
        lVar7 = param_4;
        if (param_5 == 0) {
          uVar9 = (ulong)(param_4 != 0);
          if (param_4 == 0) {
            if ((uVar5 != 1) && (uVar5 == 0)) break;
          }
          else {
            if (uVar5 == 0) goto LAB_100478c80;
            if (uVar5 == 1) break;
          }
          lVar7 = 0;
        }
        else if (uVar5 == 0) {
          uVar9 = 2;
        }
        else if (uVar5 == 1) {
          lVar7 = param_5;
          uVar9 = 2;
        }
        else {
          if (uVar5 == 2) break;
          lVar7 = 0;
          uVar9 = 2;
        }
      }
      else {
        if ((uVar4 & 0xff) == 1) {
          uVar9 = uVar1;
          if (SBORROW8(param_5,param_4)) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x100478d20);
            (*pcVar2)();
          }
        }
        else {
          uVar9 = *(ulong *)(param_7 + 0x10);
        }
        if (uVar5 == uVar9) break;
        if ((uVar4 & 0xff) == 2) {
          uVar9 = *(ulong *)(param_7 + 0x10);
          if (uVar5 < uVar9) {
            lVar7 = *plVar8;
          }
          else {
            lVar7 = 0;
          }
        }
        else {
          if (SBORROW8(param_5,param_4)) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x100478d24);
            (*pcVar2)();
          }
          uVar9 = uVar1;
          if ((long)uVar5 < (long)uVar1) {
            uVar6 = param_4 + uVar5;
            if (SCARRY8(param_4,uVar5)) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(1,0x100478d2c);
              (*pcVar2)();
            }
            if ((long)uVar6 < 0) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(1,0x100478d30);
              (*pcVar2)();
            }
            if (*(ulong *)(param_7 + 0x10) <= uVar6) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(1,0x100478d34);
              (*pcVar2)();
            }
            lVar7 = *(long *)(param_7 + 0x20 + uVar6 * 8);
          }
          else {
            lVar7 = 0;
          }
        }
      }
LAB_100478c80:
      if ((long)uVar9 <= (long)uVar5) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100478d1c);
        (*pcVar2)();
      }
      param_2[uVar5] = lVar7;
      uVar5 = uVar5 + 1;
      plVar8 = plVar8 + 1;
      uVar6 = param_3;
    } while (uVar5 != param_3);
  }
LAB_100478ca4:
  *param_1 = param_4;
  param_1[1] = param_5;
  *(char *)(param_1 + 2) = (char)param_6;
  param_1[3] = param_7;
  param_1[4] = uVar6;
  return uVar6;
}

