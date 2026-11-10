// rea decompile_all
// name: FUN_10029234c
// address: 0x10029234c
// body: available
// range: 0x10029234c-0x10029247b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100292478 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_10029234c(undefined8 param_1,long param_2)

{
  code *pcVar1;
  undefined8 *puVar2;
  long lVar3;
  uint extraout_w8;
  uint uVar4;
  long unaff_x21;
  undefined1 auStack_90 [24];
  undefined1 auStack_78 [40];
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_1006fe318;
  FUN_1002946b0(param_2,param_1);
  uVar4 = extraout_w8;
  if (unaff_x21 == 0) {
    local_50 = 0;
    uStack_48 = 0;
    local_40 = 0;
    _swift_beginAccess(&local_50,auStack_78,0x21,0);
    puVar2 = &local_50;
    FUN_1002c81e4(puVar2,1);
    _swift_endAccess(auStack_78);
    if ((int)puVar2 != 1) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x100292478);
      (*pcVar1)();
    }
    _swift_beginAccess(param_2 + 0x10,auStack_78,0,0);
    _swift_beginAccess(&local_50,auStack_90,0x20,0);
    lVar3 = param_2 + 0x10;
    FUN_1002c8b04(lVar3,&local_50);
    _swift_endAccess(auStack_90);
    _swift_beginAccess(&local_50,auStack_90,0x21,0);
    thunk_FUN_1002c7db4(&local_50);
    _swift_endAccess(auStack_90);
    _swift_release(param_2);
    uVar4 = (uint)((int)lVar3 == 0);
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_38) {
    return uVar4 & 1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

