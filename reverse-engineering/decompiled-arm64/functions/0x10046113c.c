// rea decompile_all
// name: thunk_FUN_100461618
// address: 0x10046113c
// body: available
// range: 0x10046113c-0x10046113f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
thunk_FUN_100461618(ulong param_1,ulong param_2,char param_3,long param_4,ulong param_5,
                   ulong param_6,char param_7,long param_8)

{
  undefined8 uVar1;
  code *pcVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  
  if (param_3 == '\0') {
    uVar4 = (ulong)(param_1 != 0);
    if (param_2 != 0) {
      uVar4 = 2;
    }
joined_r0x00010046168c:
    if (param_7 != '\0') goto LAB_10046163c;
LAB_100461690:
    if (param_6 == 0) {
      if (param_5 == 0) {
        if (uVar4 != 0) goto LAB_1004616bc;
      }
      else if (uVar4 != 1) goto LAB_1004616bc;
    }
    else if (uVar4 != 2) goto LAB_1004616bc;
  }
  else {
    if (param_3 != '\x01') {
      uVar4 = *(ulong *)(param_4 + 0x10);
      goto joined_r0x00010046168c;
    }
    uVar4 = param_2 - param_1;
    if (SBORROW8(param_2,param_1)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100461920);
      (*pcVar2)();
    }
    if (param_7 == '\0') goto LAB_100461690;
LAB_10046163c:
    if (param_7 == '\x01') {
      uVar5 = param_6 - param_5;
      if (SBORROW8(param_6,param_5)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100461924);
        (*pcVar2)();
      }
    }
    else {
      uVar5 = *(ulong *)(param_8 + 0x10);
    }
    if (uVar4 != uVar5) {
LAB_1004616bc:
      if (param_3 == '\0') {
        uVar4 = (ulong)(param_1 != 0);
        if (param_2 != 0) {
          uVar4 = 2;
        }
      }
      else if (param_3 == '\x01') {
        uVar4 = param_2 - param_1;
        if (SBORROW8(param_2,param_1)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x100461928);
          (*pcVar2)();
        }
      }
      else {
        uVar4 = *(ulong *)(param_4 + 0x10);
      }
      if (param_7 == '\0') {
        if (param_6 == 0) {
          if (param_5 == 0) {
            if ((long)uVar4 < 1) {
              return 0xffffffffffffffff;
            }
          }
          else if ((long)uVar4 < 2) {
            return 0xffffffffffffffff;
          }
        }
        else if ((long)uVar4 < 3) {
          return 0xffffffffffffffff;
        }
      }
      else {
        if (param_7 == '\x01') {
          lVar3 = param_6 - param_5;
          if (SBORROW8(param_6,param_5)) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x10046192c);
            (*pcVar2)();
          }
        }
        else {
          lVar3 = *(long *)(param_8 + 0x10);
        }
        if ((long)uVar4 <= lVar3) {
          return 0xffffffffffffffff;
        }
      }
      return 1;
    }
  }
  if (param_3 == '\0') {
    if (param_2 != 0) {
      uVar4 = 2;
      goto LAB_100461760;
    }
    uVar4 = (ulong)(param_1 != 0);
  }
  else if (param_3 == '\x01') {
    uVar4 = param_2 - param_1;
    if (SBORROW8(param_2,param_1)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100461930);
      (*pcVar2)();
    }
    if ((long)uVar4 < 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100461674);
      (*pcVar2)();
    }
  }
  else {
    uVar4 = *(ulong *)(param_4 + 0x10);
  }
  if (uVar4 == 0) {
    return 0;
  }
LAB_100461760:
  do {
    uVar5 = uVar4 - 1;
    if (param_3 == '\0') {
      uVar7 = param_2;
      if (uVar4 != 2) {
        uVar7 = 0;
      }
      uVar6 = param_1;
      if (uVar4 != 1) {
        uVar6 = uVar7;
      }
joined_r0x0001004617ec:
      if (param_7 == '\0') goto LAB_100461844;
LAB_1004617f0:
      if (param_7 == '\x01') {
        if (SBORROW8(param_6,param_5)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x100461904);
          (*pcVar2)();
        }
        if ((long)(param_6 - param_5) < (long)uVar4) {
LAB_100461784:
          if (uVar6 != 0) {
            return 1;
          }
          goto LAB_100461788;
        }
        uVar4 = param_5 + uVar5;
        if (SCARRY8(param_5,uVar5)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10046190c);
          (*pcVar2)();
        }
        if ((long)uVar4 < 0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x100461914);
          (*pcVar2)();
        }
        if (*(ulong *)(param_8 + 0x10) <= uVar4) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10046191c);
          (*pcVar2)();
        }
        uVar7 = *(ulong *)(param_8 + 0x20 + uVar4 * 8);
      }
      else {
        if (*(long *)(param_8 + 0x10) < (long)uVar4) goto LAB_100461784;
        uVar7 = *(ulong *)(param_8 + 0x18 + uVar4 * 8);
      }
      if (uVar6 != uVar7) {
LAB_100461894:
        uVar1 = 0xffffffffffffffff;
        if (uVar7 < uVar6) {
          uVar1 = 1;
        }
        return uVar1;
      }
    }
    else {
      if (param_3 == '\x01') {
        if (SBORROW8(param_2,param_1)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x100461900);
          (*pcVar2)();
        }
        if ((long)(param_2 - param_1) < (long)uVar4) {
LAB_100461838:
          uVar6 = 0;
          goto joined_r0x0001004617ec;
        }
        uVar7 = param_1 + uVar5;
        if (SCARRY8(param_1,uVar5)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x100461908);
          (*pcVar2)();
        }
        if ((long)uVar7 < 0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x100461910);
          (*pcVar2)();
        }
        if (*(ulong *)(param_4 + 0x10) <= uVar7) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x100461918);
          (*pcVar2)();
        }
        uVar6 = *(ulong *)(param_4 + 0x20 + uVar7 * 8);
      }
      else {
        if (*(long *)(param_4 + 0x10) < (long)uVar4) goto LAB_100461838;
        uVar6 = *(ulong *)(param_4 + 0x18 + uVar4 * 8);
      }
      if (param_7 != '\0') goto LAB_1004617f0;
LAB_100461844:
      uVar7 = param_5;
      if ((uVar4 != 1) && (uVar7 = param_6, uVar4 != 2)) goto LAB_100461784;
      if (uVar6 != uVar7) goto LAB_100461894;
    }
LAB_100461788:
    uVar4 = uVar5;
    if (uVar5 == 0) {
      return 0;
    }
  } while( true );
}

