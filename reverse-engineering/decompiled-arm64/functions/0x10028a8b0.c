// rea decompile_all
// name: FUN_10028a8b0
// address: 0x10028a8b0
// body: available
// range: 0x10028a8b0-0x10028aa33 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10028aa30 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10028a8b0(undefined8 param_1,long param_2,long param_3)

{
  code *pcVar1;
  byte bVar2;
  ulong uVar3;
  long extraout_x8;
  long unaff_x21;
  ulong uVar4;
  undefined1 auStack_70 [8];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (param_2 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = param_3 - param_2;
    if ((long)uVar4 < 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10028aa30);
      (*pcVar1)();
    }
    if ((0x400 < (long)uVar4) &&
       ((bVar2 = Swift::_stdlib_isOSVersionAtLeastOrVariantVersionAtLeast(0xc,3,0,0xf,4,0),
        (bVar2 & 1) == 0 ||
        (uVar3 = uVar4, _swift_stdlib_isStackAllocationSafe(uVar4,1), (int)uVar3 == 0)))) {
      _swift_slowAlloc(uVar4,0xffffffffffffffff);
      FUN_10028aa34(param_1);
      _swift_slowDealloc(uVar4,0xffffffffffffffff,0xffffffffffffffff);
      goto LAB_10028a9f4;
    }
  }
  uVar3 = uVar4;
  if (uVar4 < 2) {
    uVar3 = 1;
  }
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(uVar3 + 0xf & 0xfffffffffffffff0);
  FUN_10028aa34(auStack_70 + -extraout_x8,auStack_70 + -extraout_x8 + uVar4);
  if (unaff_x21 != 0) {
    _swift_willThrow();
  }
LAB_10028a9f4:
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

