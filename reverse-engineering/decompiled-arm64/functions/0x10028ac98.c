// rea decompile_all
// name: FUN_10028ac98
// address: 0x10028ac98
// body: available
// range: 0x10028ac98-0x10028aeb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10028ae7c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10028ac98(undefined1 *param_1,undefined8 param_2,undefined8 param_3,ulong param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  undefined4 param_9,undefined8 param_10,ushort param_11,undefined4 param_12,
                  undefined8 param_13,undefined8 param_14)

{
  long lVar1;
  code *pcVar2;
  byte bVar3;
  ulong uVar4;
  long extraout_x8;
  long unaff_x21;
  undefined8 local_d0;
  undefined4 local_c8 [2];
  undefined8 local_c0;
  ushort local_b8 [4];
  undefined8 local_b0 [2];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 local_6a;
  undefined1 local_69;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  if ((long)param_4 < 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10028ae7c);
    (*pcVar2)();
  }
  local_a0 = param_6;
  uStack_98 = param_7;
  local_90 = param_2;
  uStack_88 = param_3;
  if (((long)param_4 < 0x401) ||
     ((bVar3 = Swift::_stdlib_isOSVersionAtLeastOrVariantVersionAtLeast(0xc,3,0,0xf,4,0),
      (bVar3 & 1) != 0 &&
      (uVar4 = param_4, _swift_stdlib_isStackAllocationSafe(param_4,1), (int)uVar4 != 0)))) {
    uVar4 = param_4;
    if (param_4 < 2) {
      uVar4 = 1;
    }
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(uVar4 + 0xf & 0xfffffffffffffff0);
    lVar1 = -extraout_x8;
    *(undefined8 *)((long)local_b0 + lVar1) = param_13;
    *(undefined8 *)((long)local_b0 + lVar1 + 8) = param_14;
    *(ushort *)((long)local_b8 + lVar1) = param_11 & 0x101;
    *(undefined8 *)((long)local_b8 + lVar1 + -8) = param_10;
    *(undefined4 *)((long)local_c8 + lVar1) = param_9;
    *(undefined8 *)((long)local_c8 + lVar1 + -8) = param_8;
    FUN_10028aeb4(&local_69,(long)&local_a0 + lVar1,(long)&local_a0 + lVar1 + param_4,param_5,
                  local_a0,uStack_98,param_4,local_90,uStack_88);
    if (unaff_x21 != 0) {
      _swift_willThrow();
      _swift_errorRelease(unaff_x21);
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10028ae98);
      (*pcVar2)();
    }
    *param_1 = local_69;
    if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
      return;
    }
  }
  else {
    _swift_slowAlloc(param_4,0xffffffffffffffff);
    local_b8[0] = param_11 & 0x101;
    local_b0[0] = param_13;
    local_b0[1] = param_14;
    local_c0 = param_10;
    local_d0 = param_8;
    local_c8[0] = param_9;
    FUN_10028aeb4(&local_6a);
    if (unaff_x21 != 0) {
      _swift_errorRelease(unaff_x21);
      _swift_slowDealloc(param_4,0xffffffffffffffff,0xffffffffffffffff);
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10028aeb4);
      (*pcVar2)();
    }
    *param_1 = local_6a;
    _swift_slowDealloc(param_4,0xffffffffffffffff,0xffffffffffffffff);
    if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

