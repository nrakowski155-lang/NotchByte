// rea decompile_all
// name: FUN_1003e8a34
// address: 0x1003e8a34
// body: available
// range: 0x1003e8a34-0x1003e8b43 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003e8b40 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003e8a34(_StringObject param_1,ulong param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  bool bVar3;
  int iVar4;
  UnsafeBufferPointer<__int8> UVar5;
  undefined *local_88;
  ulong uStack_80;
  undefined8 *local_60;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_1006fe318;
  local_50 = 0;
  uStack_48 = 0;
  local_60 = &local_50;
  if (((param_2 >> 0x3c & 1) == 0) &&
     ((param_2 & 0x2000000000000000) != 0 || ((ulong)param_1.unknown & 0x1000000000000000) != 0)) {
    if ((param_2 >> 0x3d & 1) == 0) {
      if (((ulong)param_1.unknown >> 0x3c & 1) == 0) {
        UVar5 = Swift::_StringObject::get_sharedUTF8(param_1);
      }
      else {
        UVar5.unknown = (undefined *)((param_2 & 0xfffffffffffffff) + 0x20);
      }
      FUN_1003ea3dc(&local_88,UVar5.unknown);
      iVar4 = (int)local_88;
    }
    else {
      uStack_80 = param_2 & 0xffffffffffffff;
      local_88 = param_1.unknown;
      iVar4 = _inet_pton(0x1e,(char *)&local_88,&local_50);
    }
  }
  else {
    Swift::_StringGuts::__slowWithCString((_StringGuts)0x1003eb07c);
    iVar4 = (int)local_88;
  }
  bVar3 = iVar4 != 1;
  uVar1 = 0;
  if (!bVar3) {
    uVar1 = local_50;
  }
  uVar2 = 0;
  if (!bVar3) {
    uVar2 = uStack_48;
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar1,uVar2,bVar3);
  }
  return;
}

