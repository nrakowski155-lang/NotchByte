// rea decompile_all
// name: FUN_100289ea8
// address: 0x100289ea8
// body: available
// range: 0x100289ea8-0x10028a063 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10028a060 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_100289ea8(undefined8 param_1,ulong param_2,undefined8 param_3,undefined8 param_4,uint param_5,
             undefined8 param_6,undefined8 param_7)

{
  code *pcVar1;
  byte bVar2;
  ulong uVar3;
  long extraout_x8;
  long unaff_x21;
  undefined8 local_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  if ((long)param_2 < 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10028a060);
    (*pcVar1)();
  }
  if (((long)param_2 < 0x401) ||
     ((bVar2 = Swift::_stdlib_isOSVersionAtLeastOrVariantVersionAtLeast(0xc,3,0,0xf,4,0),
      (bVar2 & 1) != 0 &&
      (uVar3 = param_2, _swift_stdlib_isStackAllocationSafe(param_2,1), (int)uVar3 != 0)))) {
    uVar3 = param_2;
    if (param_2 < 2) {
      uVar3 = 1;
    }
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(uVar3 + 0xf & 0xfffffffffffffff0);
    FUN_10028b31c(&local_70,(long)&local_70 - extraout_x8,param_2,param_3,param_4,param_1,
                  param_5 & 0x101,param_6,param_7);
    if (unaff_x21 != 0) {
      _swift_willThrow();
      local_70 = param_7;
    }
  }
  else {
    _swift_slowAlloc(param_2,0xffffffffffffffff);
    FUN_10028b31c(&local_70);
    if (unaff_x21 == 0) {
      _swift_slowDealloc(param_2,0xffffffffffffffff,0xffffffffffffffff);
    }
    else {
      _swift_slowDealloc(param_2,0xffffffffffffffff,0xffffffffffffffff);
      local_70 = param_7;
    }
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return local_70;
}

