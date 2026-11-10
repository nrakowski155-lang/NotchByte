// rea decompile_all
// name: FUN_100084e9c
// address: 0x100084e9c
// body: available
// range: 0x100084e9c-0x100084fcf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100084fcc to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100084e9c(void)

{
  char *pcVar1;
  NSString *pNVar2;
  ulong uVar3;
  undefined1 *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  ulong uVar7;
  undefined *local_48;
  undefined4 local_3c;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_1006fe318;
  local_3c = 0x3f800000;
  uVar7 = (ulong)*(uint *)PTR__kIOMainPortDefault_1006ff120;
  pcVar1 = "IODisplayConnect";
  _IOServiceMatching("IODisplayConnect");
  _IOServiceGetMatchingService(uVar7,pcVar1);
  pNVar2 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  uVar3 = uVar7;
  _IODisplayGetFloatParameter(uVar7,0,pNVar2,&local_3c);
  puVar4 = (undefined1 *)0x0;
  if ((int)uVar3 == 0) {
    local_48 = (undefined *)CONCAT44(local_48._4_4_,local_3c);
    puVar6 = &DAT_100762a58;
    FUN_1000025c4(&DAT_100762a58);
    Swift::CheckedContinuation::resume(&local_48,puVar6);
  }
  else {
    FUN_1000863e4();
    puVar6 = &DAT_1007095d0;
    _swift_allocError(&DAT_1007095d0,puVar4,0,0);
    *puVar4 = 0;
    puVar5 = &DAT_100762a58;
    local_48 = puVar6;
    FUN_1000025c4(&DAT_100762a58);
    Swift::CheckedContinuation::resume(&local_48,puVar5);
  }
  _IOObjectRelease(uVar7);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

