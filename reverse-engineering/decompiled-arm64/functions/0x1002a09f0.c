// rea decompile_all
// name: FUN_1002a09f0
// address: 0x1002a09f0
// body: available
// range: 0x1002a09f0-0x1002a0b23 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1002a09f0(long param_1,int param_2,undefined4 param_3,long param_4)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = *(long **)(param_1 + 0x28);
  if (plVar1 != (long *)0x0) {
    if (param_2 < 0xd) {
      if (param_2 < 9) {
        if (param_2 == 2) {
          if (param_4 == 0) {
            return 1;
          }
          lVar2 = *(long *)(param_4 + 0x28);
          if (lVar2 == 0) goto LAB_1002a0b20;
          if (*(long *)(lVar2 + 0x10) == 0) {
            return (ulong)(*(int *)(lVar2 + 8) != 0);
          }
        }
        else if (param_2 == 8) {
          return (long)*(int *)(param_1 + 0x14);
        }
      }
      else {
        if (param_2 == 9) {
          *(undefined4 *)(param_1 + 0x14) = param_3;
          return 1;
        }
        if (param_2 == 10) {
          if (*plVar1 != 0) {
            plVar1 = *(long **)(*plVar1 + 0x28);
            goto LAB_1002a0b00;
          }
        }
        else if (param_2 == 0xb) {
          return 1;
        }
      }
    }
    else if (param_2 < 0x8d) {
      if (param_2 == 0xd) {
        if (plVar1[5] != 0) {
LAB_1002a0b00:
          return plVar1[2];
        }
      }
      else {
        if (param_2 == 0x89) {
          return plVar1[4];
        }
        if (((param_2 == 0x8c) && (*plVar1 != 0)) && ((int)plVar1[1] == 0)) {
          return plVar1[4] - plVar1[2];
        }
      }
    }
    else {
      if (param_2 == 0x8d) {
        return plVar1[6];
      }
      if (param_2 == 0x8e) {
        *(undefined4 *)(plVar1 + 1) = 1;
        return 1;
      }
      if (param_2 == 0x93) {
        plVar1[6] = 0;
        return 1;
      }
    }
    return 0;
  }
  FUN_10032bd58();
LAB_1002a0b20:
  FUN_10032bd30();
  lVar2 = 0x38;
  FUN_1002fc488();
  if (lVar2 != 0) {
    *(undefined8 *)(lVar2 + 0x20) = 0x4400;
    *(long *)(param_1 + 0x28) = lVar2;
  }
  return (ulong)(lVar2 != 0);
}

