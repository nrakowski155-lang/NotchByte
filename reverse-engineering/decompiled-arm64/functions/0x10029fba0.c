// rea decompile_all
// name: FUN_10029fba0
// address: 0x10029fba0
// body: available
// range: 0x10029fba0-0x10029fce3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10029fca0 to 0x10059d27c _lseek (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


off_t FUN_10029fba0(long param_1,int param_2,off_t param_3,int *param_4)

{
  int iVar1;
  off_t oVar2;
  int iVar3;
  
  if (param_2 < 0xb) {
    if (7 < param_2) {
      if (param_2 == 8) {
        return (long)*(int *)(param_1 + 0x14);
      }
      if (param_2 == 9) {
        *(int *)(param_1 + 0x14) = (int)param_3;
        return 1;
      }
      return 0;
    }
    if (param_2 == 1) {
      param_3 = 0;
      goto LAB_10029fc80;
    }
    if (param_2 != 3) {
      return 0;
    }
  }
  else {
    if (param_2 < 0x69) {
      if (param_2 == 0xb) {
        return 1;
      }
      if (param_2 == 0x68) {
        if (*(int *)(param_1 + 0x14) != 0) {
          if (*(int *)(param_1 + 0x10) != 0) {
            _close(*(undefined4 *)(param_1 + 0x20));
          }
          *(undefined4 *)(param_1 + 0x10) = 0;
        }
        *(int *)(param_1 + 0x20) = *param_4;
        *(undefined4 *)(param_1 + 0x10) = 1;
        *(int *)(param_1 + 0x14) = (int)param_3;
        return 1;
      }
      return 0;
    }
    if (param_2 == 0x69) {
      if (*(int *)(param_1 + 0x10) == 0) {
        return -1;
      }
      iVar1 = *(int *)(param_1 + 0x20);
      if (param_4 != (int *)0x0) {
        *param_4 = iVar1;
        return (long)iVar1;
      }
      return (long)iVar1;
    }
    if (param_2 == 0x80) {
LAB_10029fc80:
      if (*(int *)(param_1 + 0x10) == 0) {
        return 0;
      }
      iVar1 = *(int *)(param_1 + 0x20);
      iVar3 = 0;
      goto LAB_10029fc94;
    }
    if (param_2 != 0x85) {
      return 0;
    }
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x20);
  param_3 = 0;
  iVar3 = 1;
LAB_10029fc94:
  oVar2 = _lseek(iVar1,param_3,iVar3);
  return oVar2;
}

