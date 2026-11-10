// rea decompile_all
// name: FUN_10027f344
// address: 0x10027f344
// body: available
// range: 0x10027f344-0x10027f527 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10027f524 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10027f344(undefined8 param_1,undefined8 param_2,byte param_3,undefined8 param_4,
                  undefined8 param_5)

{
  CryptoKitError CVar1;
  __int64 _Var2;
  long lVar3;
  long lVar4;
  undefined7 extraout_var_00;
  undefined4 *puVar5;
  long unaff_x21;
  ulong local_68 [3];
  undefined7 extraout_var;
  
  local_68[2] = *(ulong *)PTR____stack_chk_guard_1006fe318;
  _Var2 = Swift::Collection::get_count();
  if (_Var2 == 0x10) {
    _Var2 = CryptoKit::SymmetricKey::get_bitCount((SymmetricKey)0x10);
    if (((_Var2 == 0x80) || (_Var2 == 0xc0)) || (_Var2 == 0x100)) {
      (*(code *)PTR____chkstk_darwin_1006fe2d8)();
      Swift::MutableCollection::_withContiguousMutableStorageIfAvailable();
      if ((unaff_x21 == 0) && (((char)local_68[0] == '\x02' || ((local_68[0] & 1) != 0)))) {
        local_68[0] = 0;
        local_68[1] = 0;
        FUN_10027f59c(local_68,local_68 + 2,param_1,param_2,param_3 & 1,param_4,param_5);
      }
      goto LAB_10027f4b4;
    }
    CVar1 = CryptoKit::CryptoKitError::typeMetadataAccessor();
    lVar3 = CONCAT71(extraout_var_00,CVar1.value);
    lVar4 = lVar3;
    FUN_10027ba1c();
    _swift_allocError(lVar3,lVar4,0,0);
    puVar5 = (undefined4 *)
             PTR___enum_case_for_CryptoKit_CryptoKitError_incorrectKeySize_CryptoKit_CryptoKitError_Type___>_CryptoKit_CryptoKitError_1006feb10
    ;
  }
  else {
    CVar1 = CryptoKit::CryptoKitError::typeMetadataAccessor();
    lVar3 = CONCAT71(extraout_var,CVar1.value);
    lVar4 = lVar3;
    FUN_10027ba1c();
    _swift_allocError(lVar3,lVar4,0,0);
    puVar5 = (undefined4 *)
             PTR___enum_case_for_CryptoKit_CryptoKitError_incorrectParameterSize_CryptoKit_CryptoKitError_Type___>_CryptoKit_CryptoKitError_1006feb20
    ;
  }
  (**(code **)(*(long *)(lVar3 + -8) + 0x68))(lVar4,*puVar5,lVar3);
  _swift_willThrow();
LAB_10027f4b4:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68[2]) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

