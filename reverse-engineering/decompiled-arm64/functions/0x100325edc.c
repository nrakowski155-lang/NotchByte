// rea decompile_all
// name: FUN_100325edc
// address: 0x100325edc
// body: available
// range: 0x100325edc-0x10032600b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100326008 to 0x10059cf1c _abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100325edc(long param_1,long param_2,uint param_3)

{
  int iVar1;
  long lVar2;
  undefined4 uVar4;
  uint uVar5;
  long local_38;
  long lVar3;
  
  uVar5 = (uint)(*(long **)(param_1 + 0x20))[1];
  if ((uVar5 >> 0x15 & 1) != 0) {
    return;
  }
  if (param_3 != 0) {
    *(long *)(param_1 + 0x68) = param_2;
  }
  if ((uVar5 >> 1 & 1) == 0) {
    lVar2 = 0;
    _time();
  }
  else {
    lVar2 = **(long **)(param_1 + 0x20);
  }
  lVar3 = param_2;
  FUN_100326a50();
  iVar1 = (int)lVar3;
  FUN_100299908();
  if (iVar1 == 0) {
    if (param_3 == 0) {
      return;
    }
    uVar4 = 0xf;
LAB_100325f5c:
    *(undefined4 *)(param_1 + 0x5c) = uVar4;
    uVar5 = 0;
    (**(code **)(param_1 + 0x30))(0,param_1);
    if (1 < uVar5) goto LAB_100326008;
    if (uVar5 == 0) {
      return;
    }
  }
  else if (lVar2 < local_38) {
    if (param_3 == 0) {
      return;
    }
    uVar4 = 0xb;
    goto LAB_100325f5c;
  }
  lVar3 = param_2;
  FUN_100326a5c();
  if (lVar3 != 0) {
    FUN_100326a5c();
    iVar1 = (int)param_2;
    FUN_100299908();
    if (iVar1 == 0) {
      if (param_3 == 0) {
        return;
      }
      uVar4 = 0x10;
    }
    else {
      if (lVar2 < local_38) goto joined_r0x000100325fa8;
      if (param_3 == 0) {
        return;
      }
      uVar4 = 0xc;
    }
    *(undefined4 *)(param_1 + 0x5c) = uVar4;
    param_3 = 0;
    (**(code **)(param_1 + 0x30))(0,param_1);
    if (1 < param_3) {
LAB_100326008:
                    /* WARNING: Subroutine does not return */
      _abort();
    }
  }
joined_r0x000100325fa8:
  if (param_3 != 0) {
    *(undefined8 *)(param_1 + 0x68) = 0;
  }
  return;
}

