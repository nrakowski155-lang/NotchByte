// rea decompile_all
// name: FUN_100298ff0
// address: 0x100298ff0
// body: available
// range: 0x100298ff0-0x1002991a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002991a4 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


size_t FUN_100298ff0(uint param_1,uint param_2,undefined1 *param_3,long param_4,int param_5,
                    int param_6)

{
  size_t sVar1;
  char *pcVar2;
  uint uVar3;
  undefined1 local_39;
  char acStack_38 [16];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_1006fe318;
  local_39 = (undefined1)param_1;
  if (param_1 < 0x10000) {
    if (param_1 < 0x100) {
      if ((param_1 < 0x80) || ((param_2 >> 2 & 1) == 0)) {
        uVar3 = param_1 & 0xff;
        if (((param_2 >> 1 & 1) == 0) || ((0x1f < uVar3 && (uVar3 != 0x7f)))) {
          if ((param_2 & 1) == 0) {
            if ((param_1 != 0x5c) || ((param_2 & 0xe) == 0)) goto LAB_100299158;
          }
          else if ((uVar3 != 0x5c) && (uVar3 != 0x22)) {
            if (((((param_1 & 0xfd) == 0x3c) ||
                 ((uVar3 < 0x3c && ((1L << ((ulong)uVar3 & 0x3f) & 0x800180000000000U) != 0)))) ||
                ((param_5 != 0 && ((uVar3 == 0x20 || (uVar3 == 0x23)))))) ||
               ((param_1 == 0x20 && (param_6 != 0)))) {
              if ((param_2 >> 3 & 1) == 0) goto LAB_1002990e4;
              if (param_3 != (undefined1 *)0x0) {
                *param_3 = 1;
              }
            }
LAB_100299158:
            if (param_4 == 0) {
              sVar1 = 1;
            }
            else {
              FUN_10029e9f8(param_4,&local_39,1);
              uVar3 = 1;
              if ((int)param_4 != 1) {
                uVar3 = 0xffffffff;
              }
              sVar1 = (size_t)uVar3;
            }
            goto LAB_100299120;
          }
LAB_1002990e4:
          pcVar2 = "\\%c";
          goto LAB_1002990ec;
        }
      }
      pcVar2 = "\\%02X";
    }
    else {
      pcVar2 = "\\U%04X";
    }
  }
  else {
    pcVar2 = "\\W%08X";
  }
LAB_1002990ec:
  _snprintf(acStack_38,0x10,pcVar2);
  sVar1 = _strlen(acStack_38);
  if (param_4 != 0) {
    FUN_10029e9f8(param_4,acStack_38,sVar1);
    uVar3 = (uint)sVar1;
    if ((uint)param_4 != uVar3) {
      uVar3 = 0xffffffff;
    }
    sVar1 = (size_t)uVar3;
  }
LAB_100299120:
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return sVar1;
}

