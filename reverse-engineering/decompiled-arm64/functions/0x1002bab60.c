// rea decompile_all
// name: FUN_1002bab60
// address: 0x1002bab60
// body: available
// range: 0x1002bab60-0x1002bacdf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002bacdc to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_1002bab60(ulong param_1,char *param_2,ulong param_3)

{
  uint uVar1;
  char *pcVar2;
  size_t sVar3;
  char *pcVar4;
  undefined *puVar5;
  char acStack_88 [32];
  char acStack_68 [32];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (param_3 == 0) {
    param_2 = (char *)0x0;
    goto LAB_1002baca8;
  }
  if (((uint)(param_1 >> 0x19) & 0x7f) < 0x11) {
    puVar5 = (&PTR_s_invalid_library__0__1007222c0)[(param_1 >> 0x18 & 0xff) * 3];
    FUN_1002ba9a4(param_1,0);
    if (puVar5 == (undefined *)0x0) goto LAB_1002babec;
  }
  else {
    FUN_1002ba9a4(param_1,0);
LAB_1002babec:
    _snprintf(acStack_68,0x20,"lib(%u)");
  }
  if (param_1 == 0) {
    _snprintf(acStack_88,0x20,"reason(%u)");
  }
  uVar1 = _snprintf(param_2,param_3,"error:%08x:%s:OPENSSL_internal:%s");
  if (((4 < param_3) && (-1 < (int)uVar1)) && (param_3 <= uVar1)) {
    pcVar4 = param_2 + (param_3 - 5);
    sVar3 = 4;
    pcVar2 = param_2;
    do {
      pcVar2 = _strchr(pcVar2,0x3a);
      if ((pcVar2 == (char *)0x0) || (pcVar4 < pcVar2)) {
        _memset(pcVar4,0x3a,sVar3);
        break;
      }
      pcVar2 = pcVar2 + 1;
      pcVar4 = pcVar4 + 1;
      sVar3 = sVar3 - 1;
    } while (sVar3 != 0);
  }
LAB_1002baca8:
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return param_2;
}

