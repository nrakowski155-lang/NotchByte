// rea decompile_all
// name: FUN_10028a604
// address: 0x10028a604
// body: available
// range: 0x10028a604-0x10028a793 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10028a78c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10028a604(long param_1)

{
  code *pcVar1;
  CryptoKitError CVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined7 extraout_var;
  undefined4 *puVar8;
  long unaff_x20;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  long local_48;
  undefined4 *puVar7;
  undefined4 *puVar9;
  
  puVar6 = &local_60;
  local_48 = *(long *)PTR____stack_chk_guard_1006fe318;
  lVar4 = param_1;
  FUN_1002ed118();
  if (lVar4 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10028a78c);
    (*pcVar1)();
  }
  local_60 = 0;
  uStack_58 = 0;
  local_50 = 0;
  FUN_1002c7da8(&local_60);
  FUN_1002c818c(&local_60,0x10001);
  if (param_1 < -0x80000000) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10028a784);
    (*pcVar1)();
  }
  if (0x7fffffff < param_1) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10028a788);
    (*pcVar1)();
  }
  lVar5 = lVar4;
  FUN_1002ef8c0(lVar4,param_1,&local_60,0);
  FUN_1002c7f88();
  if ((int)lVar5 == 1) {
    FUN_1002bb450();
    if (puVar6 == (undefined8 *)0x0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10028a794);
      (*pcVar1)();
    }
    *(undefined8 **)(unaff_x20 + 0x10) = puVar6;
    FUN_1002bb950();
  }
  else {
    CVar2 = CryptoKit::CryptoKitError::typeMetadataAccessor();
    puVar7 = (undefined4 *)CONCAT71(extraout_var,CVar2.value);
    puVar8 = puVar7;
    FUN_10027ba1c();
    puVar9 = puVar7;
    _swift_allocError(puVar7,puVar8,0,0);
    uVar3 = SUB84(puVar9,0);
    FUN_1002ba554();
    *puVar8 = uVar3;
    (**(code **)(*(long *)(puVar7 + -2) + 0x68))
              (puVar8,*(undefined4 *)
                       PTR___enum_case_for_CryptoKit_CryptoKitError_underlyingCoreCryptoError_CryptoKit_CryptoKitError_Type___>__Swift_Int32___>_CryptoKit_CryptoKitError_1006feb08
               ,puVar7);
    _swift_willThrow();
    _swift_errorRetain(puVar9);
    FUN_1002ed5a0(lVar4);
    _swift_willThrow();
    _swift_errorRelease(puVar9);
    _swift_deallocPartialClassInstance();
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

