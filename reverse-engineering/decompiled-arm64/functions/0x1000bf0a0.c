// rea decompile_all
// name: FUN_1000bf0a0
// address: 0x1000bf0a0
// body: available
// range: 0x1000bf0a0-0x1000bf2a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000bf2a4 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_1000bf0a0(long param_1,undefined8 param_2)

{
  byte bVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  long unaff_x21;
  ulong uVar4;
  undefined1 *puVar5;
  undefined1 auStack_60 [8];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar4 = (1L << ((ulong)*(byte *)(param_1 + 0x20) & 0x3f)) + 0x3fU >> 6;
  puVar5 = (undefined1 *)(uVar4 * 8);
  if ((*(byte *)(param_1 + 0x20) & 0x3f) < 0xe) {
    FUN_1000788c8(param_2);
    FUN_1000788c8(param_2);
  }
  else {
    bVar1 = Swift::_stdlib_isOSVersionAtLeastOrVariantVersionAtLeast(0xc,3,0,0xf,4,0);
    FUN_1000788c8(param_2);
    FUN_1000788c8(param_2);
    if (((bVar1 & 1) == 0) ||
       (puVar2 = puVar5, _swift_stdlib_isStackAllocationSafe(puVar5,8), ((ulong)puVar2 & 1) == 0)) {
      puVar3 = puVar5;
      _swift_slowAlloc(puVar5,0xffffffffffffffff);
      _bzero(puVar3,(size_t)puVar5);
      FUN_1000788c8(param_2);
      puVar2 = puVar3;
      FUN_1000beca8(puVar3,uVar4,param_1,param_2);
      FUN_1000bf2a8(param_2);
      _swift_release(param_1);
      _swift_slowDealloc(puVar3,0xffffffffffffffff,0xffffffffffffffff);
      FUN_1000bf2a8(param_2);
      FUN_1000bf2a8(param_2);
      goto LAB_1000bf268;
    }
  }
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar2 = auStack_60 + -((ulong)(puVar5 + 0xf) & 0x3ffffffffffffff0);
  _bzero(puVar2,(size_t)puVar5);
  FUN_1000788c8(param_2);
  FUN_1000beca8(puVar2,uVar4,param_1,param_2);
  FUN_1000bf2a8(param_2);
  _swift_release(param_1);
  if (unaff_x21 == 0) {
    FUN_1000bf2a8(param_2);
    FUN_1000bf2a8(param_2);
  }
  else {
    _swift_willThrow();
    FUN_1000bf2a8(param_2);
    FUN_1000bf2a8(param_2);
  }
LAB_1000bf268:
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return puVar2;
}

