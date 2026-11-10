// rea decompile_all
// name: FUN_1002a3ccc
// address: 0x1002a3ccc
// body: available
// range: 0x1002a3ccc-0x1002a3e97 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002a3e94 to 0x10032c208 FUN_10032c208 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002a3ccc(long *param_1,long *param_2,uint *param_3,ulong *param_4,undefined4 *param_5,
                  undefined4 *param_6,int param_7)

{
  byte bVar1;
  byte **ppbVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  uint local_64;
  byte *local_60;
  long lStack_58;
  
  lStack_58 = param_1[1];
  local_60 = (byte *)*param_1;
  if (param_7 == 0) {
    if (param_5 != (undefined4 *)0x0) {
      FUN_10032c1e0();
LAB_1002a3e94:
                    /* WARNING: Subroutine does not return */
      FUN_10032c208();
    }
    if (param_6 != (undefined4 *)0x0) goto LAB_1002a3e94;
  }
  else {
    *param_5 = 0;
    *param_6 = 0;
  }
  ppbVar2 = &local_60;
  FUN_1002a3fc8(ppbVar2,&local_64);
  if ((int)ppbVar2 == 0) {
    return;
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = local_64;
  }
  if (lStack_58 == 0) {
    return;
  }
  bVar1 = *local_60;
  uVar5 = param_1[1];
  uVar3 = uVar5 - (lStack_58 - 1U);
  if ((char)bVar1 < '\0') {
    uVar4 = (ulong)bVar1 & 0x7f;
    if ((param_7 != 0) && ((int)uVar4 == 0 && (local_64 & 0x20000000) != 0)) {
      if (param_4 != (ulong *)0x0) {
        *param_4 = uVar3;
        uVar5 = param_1[1];
      }
      *param_5 = 1;
      *param_6 = 1;
      if (uVar5 < uVar3) {
        return;
      }
      lVar6 = *param_1;
      *param_1 = lVar6 + uVar3;
      param_1[1] = uVar5 - uVar3;
      uVar5 = uVar3;
      goto joined_r0x0001002a3e34;
    }
    if ((int)uVar4 - 5U < 0xfffffffc || lStack_58 - 1U < uVar4) {
      return;
    }
    uVar5 = 0;
    uVar7 = uVar4;
    do {
      local_60 = local_60 + 1;
      uVar5 = (ulong)*local_60 | uVar5 << 8;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
    if (uVar5 < 0x80) {
      if (param_7 == 0) {
        return;
      }
      *param_5 = 1;
      if (uVar5 >> (uVar4 * 8 - 8 & 0x3f) == 0) {
LAB_1002a3e50:
        *param_5 = 1;
      }
    }
    else if (uVar5 >> (uVar4 * 8 - 8 & 0x3f) == 0) {
      if (param_7 == 0) {
        return;
      }
      goto LAB_1002a3e50;
    }
    uVar3 = uVar3 + uVar4;
    if (CARRY8(uVar5,uVar3)) {
      return;
    }
    uVar5 = uVar5 + uVar3;
  }
  else {
    uVar5 = uVar3 + bVar1;
  }
  if (param_4 != (ulong *)0x0) {
    *param_4 = uVar3;
  }
  if ((ulong)param_1[1] < uVar5) {
    return;
  }
  lVar6 = *param_1;
  *param_1 = lVar6 + uVar5;
  param_1[1] = param_1[1] - uVar5;
joined_r0x0001002a3e34:
  if (param_2 != (long *)0x0) {
    *param_2 = lVar6;
    param_2[1] = uVar5;
  }
  return;
}

