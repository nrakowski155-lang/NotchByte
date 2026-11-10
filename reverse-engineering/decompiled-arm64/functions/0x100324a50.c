// rea decompile_all
// name: FUN_100324a50
// address: 0x100324a50
// body: available
// range: 0x100324a50-0x100324be7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100324be4 to 0x10059cf1c _abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100324a50(long param_1)

{
  uint uVar1;
  long lVar2;
  char *pcVar3;
  size_t sVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  
  lVar8 = *(long *)(param_1 + 0x20);
  uVar6 = *(undefined8 *)(param_1 + 8);
  if (*(char *)(lVar8 + 0x58) != '\0') {
    *(undefined8 *)(param_1 + 0x60) = uVar6;
    *(undefined8 *)(param_1 + 0x58) = 0x4100000000;
    uVar1 = 0;
    (**(code **)(param_1 + 0x30))(0,param_1);
    if (1 < uVar1) goto LAB_100324be4;
    if (uVar1 == 0) {
      return;
    }
  }
  lVar2 = *(long *)(lVar8 + 0x28);
  if ((lVar2 != 0) && (FUN_100309a1c(), lVar2 != 0)) {
    lVar7 = 0;
    do {
      pcVar3 = *(char **)(lVar8 + 0x28);
      FUN_100309a68(pcVar3,lVar7);
      sVar4 = _strlen(pcVar3);
      uVar5 = uVar6;
      FUN_100320268(uVar6,pcVar3,sVar4,*(undefined4 *)(lVar8 + 0x30),0);
      if (0 < (int)uVar5) goto LAB_100324b2c;
      lVar7 = lVar7 + 1;
    } while (lVar2 != lVar7);
    *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(param_1 + 0x58) = 0x3e00000000;
    uVar1 = 0;
    (**(code **)(param_1 + 0x30))(0,param_1);
    if (1 < uVar1) goto LAB_100324be4;
    if (uVar1 == 0) {
      return;
    }
  }
LAB_100324b2c:
  if ((*(long *)(lVar8 + 0x38) != 0) &&
     (uVar5 = uVar6, FUN_1003204c8(uVar6,*(long *)(lVar8 + 0x38),*(undefined8 *)(lVar8 + 0x40),0),
     (int)uVar5 < 1)) {
    *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(param_1 + 0x58) = 0x3f00000000;
    uVar1 = 0;
    (**(code **)(param_1 + 0x30))(0,param_1);
    if (1 < uVar1) goto LAB_100324be4;
    if (uVar1 == 0) {
      return;
    }
  }
  if ((*(long *)(lVar8 + 0x48) != 0) &&
     (FUN_100320540(uVar6,*(long *)(lVar8 + 0x48),*(undefined8 *)(lVar8 + 0x50),0), (int)uVar6 < 1))
  {
    *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(param_1 + 0x58) = 0x4000000000;
    uVar1 = 0;
    (**(code **)(param_1 + 0x30))(0,param_1);
    if (1 < uVar1) {
LAB_100324be4:
                    /* WARNING: Subroutine does not return */
      _abort();
    }
  }
  return;
}

