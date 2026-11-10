// rea decompile_all
// name: FUN_100382bc8
// address: 0x100382bc8
// body: available
// range: 0x100382bc8-0x100383017 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_100382bc8(ulong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,ulong param_5)

{
  code *pcVar1;
  ulong uVar2;
  ulong uVar3;
  long *unaff_x20;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined1 auVar7 [16];
  
  lVar4 = *unaff_x20;
  uVar5 = *(ulong *)(lVar4 + 0x10);
  if (uVar5 != 0) {
    uVar2 = *(ulong *)(lVar4 + 0x20);
    if ((long)uVar2 < 4) {
      if ((long)uVar2 < 2) {
        if (uVar2 == 0) {
          if (param_1 == 0) {
            uVar2 = 0;
            goto LAB_100382eac;
          }
        }
        else if (uVar2 == 1) {
          if (param_1 == 1) goto LAB_100382d08;
        }
        else {
LAB_100382cb0:
          if ((7 < param_1) &&
             (FUN_10034dfa0(uVar2,*(undefined8 *)(lVar4 + 0x28),*(undefined8 *)(lVar4 + 0x30),
                            *(undefined8 *)(lVar4 + 0x38),param_1,param_2,param_3,param_4),
             (uVar2 & 1) != 0)) goto LAB_100382d08;
        }
      }
      else if (uVar2 == 2) {
        if (param_1 == 2) {
LAB_100382d08:
          param_1 = 0;
          uVar2 = 0;
          goto LAB_100382eac;
        }
      }
      else {
        if (uVar2 != 3) goto LAB_100382cb0;
        if (param_1 == 3) goto LAB_100382d08;
      }
    }
    else if ((long)uVar2 < 6) {
      if (uVar2 == 4) {
        if (param_1 == 4) goto LAB_100382d08;
      }
      else {
        if (uVar2 != 5) goto LAB_100382cb0;
        if (param_1 == 5) goto LAB_100382d08;
      }
    }
    else if (uVar2 == 6) {
      if (param_1 == 6) goto LAB_100382d08;
    }
    else {
      if (uVar2 != 7) goto LAB_100382cb0;
      if (param_1 == 7) goto LAB_100382d08;
    }
    if (uVar5 != 1) {
      if (*(ulong *)(lVar4 + 0x10) < 2) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x100383018);
        (*pcVar1)();
      }
      uVar2 = *(ulong *)(lVar4 + 0x40);
      if ((long)uVar2 < 4) {
        if ((long)uVar2 < 2) {
          if (uVar2 == 0) {
            if (param_1 == 0) {
              uVar2 = 1;
              goto LAB_100382eac;
            }
          }
          else if (uVar2 == 1) {
            if (param_1 == 1) goto LAB_100382e3c;
          }
          else {
LAB_100382de4:
            if ((7 < param_1) &&
               (FUN_10034dfa0(uVar2,*(undefined8 *)(lVar4 + 0x48),*(undefined8 *)(lVar4 + 0x50),
                              *(undefined8 *)(lVar4 + 0x58),param_1,param_2,param_3,param_4),
               (uVar2 & 1) != 0)) goto LAB_100382e3c;
          }
        }
        else if (uVar2 == 2) {
          if (param_1 == 2) {
LAB_100382e3c:
            param_1 = 0;
            uVar2 = 1;
            goto LAB_100382eac;
          }
        }
        else {
          if (uVar2 != 3) goto LAB_100382de4;
          if (param_1 == 3) goto LAB_100382e3c;
        }
      }
      else if ((long)uVar2 < 6) {
        if (uVar2 == 4) {
          if (param_1 == 4) goto LAB_100382e3c;
        }
        else {
          if (uVar2 != 5) goto LAB_100382de4;
          if (param_1 == 5) goto LAB_100382e3c;
        }
      }
      else if (uVar2 == 6) {
        if (param_1 == 6) goto LAB_100382e3c;
      }
      else {
        if (uVar2 != 7) goto LAB_100382de4;
        if (param_1 == 7) goto LAB_100382e3c;
      }
      if (uVar5 != 2) {
        puVar6 = (undefined8 *)(lVar4 + 0x78);
        uVar2 = 2;
        do {
          if (*(ulong *)(lVar4 + 0x10) <= uVar2) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x10038300c);
            (*pcVar1)();
          }
          uVar3 = puVar6[-3];
          if ((long)uVar3 < 4) {
            if ((long)uVar3 < 2) {
              if (uVar3 == 0) {
                if (param_1 == 0) goto LAB_100382eac;
              }
              else if (uVar3 == 1) {
                if (param_1 == 1) goto LAB_100383000;
              }
              else {
LAB_100382fa8:
                if ((7 < param_1) &&
                   (FUN_10034dfa0(uVar3,puVar6[-2],puVar6[-1],*puVar6,param_1,param_2,param_3,
                                  param_4), (uVar3 & 1) != 0)) goto LAB_100383000;
              }
            }
            else if (uVar3 == 2) {
              if (param_1 == 2) {
LAB_100383000:
                param_1 = 0;
                goto LAB_100382eac;
              }
            }
            else {
              if (uVar3 != 3) goto LAB_100382fa8;
              if (param_1 == 3) goto LAB_100383000;
            }
          }
          else if ((long)uVar3 < 6) {
            if (uVar3 == 4) {
              if (param_1 == 4) goto LAB_100383000;
            }
            else {
              if (uVar3 != 5) goto LAB_100382fa8;
              if (param_1 == 5) goto LAB_100383000;
            }
          }
          else if (uVar3 == 6) {
            if (param_1 == 6) goto LAB_100383000;
          }
          else {
            if (uVar3 != 7) goto LAB_100382fa8;
            if (param_1 == 7) goto LAB_100383000;
          }
          uVar2 = uVar2 + 1;
          puVar6 = puVar6 + 4;
        } while (uVar5 != uVar2);
      }
    }
  }
  if (*(long *)(lVar4 + 0x10) < (long)param_5) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100383010);
    (*pcVar1)();
  }
  if ((long)param_5 < 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100383014);
    (*pcVar1)();
  }
  FUN_1003838b0();
  FUN_100385cbc(param_5,param_5,param_1,param_2,param_3,param_4);
  FUN_1003838a0(param_1,param_2,param_3,param_4);
  param_1 = 1;
  uVar2 = param_5;
LAB_100382eac:
  auVar7._8_8_ = uVar2;
  auVar7._0_8_ = param_1;
  return auVar7;
}

