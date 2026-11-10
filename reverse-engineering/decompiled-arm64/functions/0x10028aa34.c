// rea decompile_all
// name: FUN_10028aa34
// address: 0x10028aa34
// body: available
// range: 0x10028aa34-0x10028abd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10028abc4 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10028aa34(void *param_1,undefined8 param_2,long param_3,undefined8 param_4,
                  undefined8 param_5,void *param_6,void *param_7)

{
  CryptoKitError CVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined7 extraout_var_00;
  long lVar7;
  code *pcVar8;
  undefined4 *puVar6;
  undefined7 extraout_var;
  
  lVar7 = *(long *)PTR____stack_chk_guard_1006fe318;
  iVar2 = (int)*(undefined8 *)(param_3 + 0x10);
  FUN_1002bb9a4();
  thunk_FUN_1002eec70();
  if (iVar2 == 1) {
    if (param_6 == (void *)0x0) {
      if (param_1 != (void *)0x0) {
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(1,0x10028abd4);
        (*pcVar8)();
      }
LAB_10028abcc:
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(1,0x10028abd0);
      (*pcVar8)();
    }
    if (param_7 == param_6) {
      if (param_1 == (void *)0x0) goto LAB_10028abcc;
      iVar2 = _memcmp(param_1,param_6,0);
      if (iVar2 == 0) goto LAB_10028ab8c;
    }
    CVar1 = CryptoKit::CryptoKitError::typeMetadataAccessor();
    puVar4 = (undefined4 *)CONCAT71(extraout_var_00,CVar1.value);
    puVar5 = puVar4;
    FUN_10027ba1c();
    _swift_allocError(puVar4,puVar5,0,0);
    uVar3 = *(undefined4 *)
             PTR___enum_case_for_CryptoKit_CryptoKitError_authenticationFailure_CryptoKit_CryptoKitError_Type___>_CryptoKit_CryptoKitError_1006feb18
    ;
    pcVar8 = *(code **)(*(long *)(puVar4 + -2) + 0x68);
  }
  else {
    CVar1 = CryptoKit::CryptoKitError::typeMetadataAccessor();
    puVar4 = (undefined4 *)CONCAT71(extraout_var,CVar1.value);
    puVar5 = puVar4;
    FUN_10027ba1c();
    puVar6 = puVar4;
    _swift_allocError(puVar4,puVar5,0,0);
    uVar3 = SUB84(puVar6,0);
    FUN_1002ba554();
    *puVar5 = uVar3;
    uVar3 = *(undefined4 *)
             PTR___enum_case_for_CryptoKit_CryptoKitError_underlyingCoreCryptoError_CryptoKit_CryptoKitError_Type___>__Swift_Int32___>_CryptoKit_CryptoKitError_1006feb08
    ;
    pcVar8 = *(code **)(*(long *)(puVar4 + -2) + 0x68);
  }
  (*pcVar8)(puVar5,uVar3,puVar4);
  _swift_willThrow();
LAB_10028ab8c:
  if (*(long *)PTR____stack_chk_guard_1006fe318 != lVar7) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

