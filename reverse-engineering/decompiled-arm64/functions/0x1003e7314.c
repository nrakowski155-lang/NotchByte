// rea decompile_all
// name: FUN_1003e7314
// address: 0x1003e7314
// body: available
// range: 0x1003e7314-0x1003e7437 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003e7434 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003e7314(_StringObject param_1,ulong param_2)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  UnsafeBufferPointer<__int8> UVar4;
  undefined *local_90;
  ulong uStack_88;
  undefined4 local_74 [5];
  undefined4 *local_60;
  undefined8 *puStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_1006fe318;
  local_74[0] = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_60 = local_74;
  puStack_58 = &local_50;
  if (((param_2 >> 0x3c & 1) == 0) &&
     ((param_2 & 0x2000000000000000) != 0 || ((ulong)param_1.unknown & 0x1000000000000000) != 0)) {
    if ((param_2 >> 0x3d & 1) == 0) {
      if (((ulong)param_1.unknown >> 0x3c & 1) == 0) {
        UVar4 = Swift::_StringObject::get_sharedUTF8(param_1);
      }
      else {
        UVar4.unknown = (undefined *)((param_2 & 0xfffffffffffffff) + 0x20);
      }
      FUN_1003e5c20(&local_90,UVar4.unknown);
      uVar3 = (ulong)local_90 & 0xff;
    }
    else {
      uStack_88 = param_2 & 0xffffffffffffff;
      local_90 = param_1.unknown;
      uVar1 = _inet_pton(2,(char *)&local_90,local_74);
      uVar3 = (ulong)uVar1;
      if (uVar1 != 1) {
        iVar2 = _inet_pton(0x1e,(char *)&local_90,&local_50);
        uVar3 = (ulong)(iVar2 == 1);
      }
    }
  }
  else {
    Swift::_StringGuts::__slowWithCString((_StringGuts)0x1003e6270);
    uVar3 = (ulong)local_90 & 0xff;
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar3);
  }
  return;
}

