// rea decompile_all
// name: FUN_100468010
// address: 0x100468010
// body: available
// range: 0x100468010-0x1004681a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100468010(undefined8 param_1,undefined *param_2,undefined *param_3,char param_4,
                  long param_5)

{
  ulong uVar1;
  code *pcVar2;
  undefined *puVar3;
  Hasher HVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  
  uVar7 = 0;
  uVar1 = (long)param_3 - (long)param_2;
  uVar5 = (ulong)(param_2 != (undefined *)0x0);
  if (param_3 != (undefined *)0x0) {
    uVar5 = 2;
  }
  HVar4.unknown = param_2;
  if (param_4 == '\0') goto LAB_100468088;
  do {
    if (param_4 == '\x01') {
      uVar6 = uVar1;
      if (SBORROW8((long)param_3,(long)param_2)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100468194);
        (*pcVar2)();
      }
    }
    else {
      uVar6 = *(ulong *)(param_5 + 0x10);
    }
    if (uVar7 == uVar6) {
      return;
    }
    if (param_4 == '\x02') {
      uVar6 = *(ulong *)(param_5 + 0x10);
      if (uVar7 < uVar6) {
        puVar3 = *(undefined **)(param_5 + 0x20 + uVar7 * 8);
      }
      else {
        puVar3 = (undefined *)0x0;
      }
    }
    else {
      if (SBORROW8((long)param_3,(long)param_2)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100468198);
        (*pcVar2)();
      }
      uVar6 = uVar1;
      if ((long)uVar7 < (long)uVar1) {
        puVar3 = param_2 + uVar7;
        if (SCARRY8((long)param_2,uVar7)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10046819c);
          (*pcVar2)();
        }
        if ((long)puVar3 < 0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x1004681a0);
          (*pcVar2)();
        }
        if (*(undefined **)(param_5 + 0x10) <= puVar3) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x1004681a4);
          (*pcVar2)();
        }
        puVar3 = *(undefined **)(param_5 + 0x20 + (long)puVar3 * 8);
      }
      else {
        puVar3 = (undefined *)0x0;
      }
    }
    while( true ) {
      if ((long)uVar6 <= (long)uVar7) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100468190);
        (*pcVar2)();
      }
      uVar7 = uVar7 + 1;
      Swift::Hasher::_combine((__uint64)puVar3,HVar4);
      if (param_4 != '\0') break;
LAB_100468088:
      puVar3 = param_2;
      uVar6 = uVar5;
      if (param_3 == (undefined *)0x0) {
        if (param_2 == (undefined *)0x0) {
          if ((uVar7 != 1) && (uVar7 == 0)) {
            return;
          }
          goto LAB_10046814c;
        }
        if (uVar7 != 0) {
          if (uVar7 == 1) {
            return;
          }
LAB_10046814c:
          puVar3 = (undefined *)0x0;
        }
      }
      else if ((uVar7 != 0) && (puVar3 = param_3, uVar7 != 1)) {
        if (uVar7 == 2) {
          return;
        }
        goto LAB_10046814c;
      }
    }
  } while( true );
}

