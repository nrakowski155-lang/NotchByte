// rea decompile_all
// name: FUN_100292ac8
// address: 0x100292ac8
// body: available
// range: 0x100292ac8-0x100292bcf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100292bcc to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100292ac8(undefined8 param_1,long param_2,char *param_3,void *param_4)

{
  CryptoKitError CVar1;
  long *plVar2;
  __int64 _Var3;
  undefined7 extraout_var;
  long lVar5;
  String SVar6;
  long local_68;
  undefined1 auStack_60 [24];
  long local_48;
  long lVar4;
  
  local_48 = *(long *)PTR____stack_chk_guard_1006fe318;
  _swift_beginAccess(param_2 + 0x10,auStack_60,0x21,0);
  plVar2 = &local_68;
  local_68 = param_2 + 0x10;
  FUN_1002a15b8(plVar2,param_1);
  SVar6.bridgeObject = param_4;
  SVar6.str = param_3;
  _Var3 = Swift::String::get_count(SVar6);
  if (_Var3 != (int)plVar2) {
    CVar1 = CryptoKit::CryptoKitError::typeMetadataAccessor();
    lVar4 = CONCAT71(extraout_var,CVar1.value);
    lVar5 = lVar4;
    FUN_10027ba1c();
    _swift_allocError(lVar4,lVar5,0,0);
    (**(code **)(*(long *)(lVar4 + -8) + 0x68))
              (lVar5,*(undefined4 *)
                      PTR___enum_case_for_CryptoKit_CryptoKitError_incorrectParameterSize_CryptoKit_CryptoKitError_Type___>_CryptoKit_CryptoKitError_1006feb20
               ,lVar4);
    _swift_willThrow();
  }
  _swift_endAccess(auStack_60);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

