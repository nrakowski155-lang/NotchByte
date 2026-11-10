// rea decompile_all
// name: FUN_10027b1ec
// address: 0x10027b1ec
// body: available
// range: 0x10027b1ec-0x10027b32f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10027b32c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10027b1ec(undefined8 param_1,long param_2,undefined8 param_3)

{
  CryptoKitError CVar1;
  __int64 _Var2;
  undefined7 extraout_var;
  undefined8 *puVar4;
  undefined8 unaff_x24;
  undefined1 auVar5 [16];
  long local_58;
  undefined8 uStack_50;
  long local_48;
  long lVar3;
  
  local_48 = *(long *)PTR____stack_chk_guard_1006fe318;
  _Var2 = Swift::Collection::get_count();
  if (_Var2 == 0x10) {
    local_58 = 0;
    uStack_50 = 0;
    Swift::UnsafeMutableRawBufferPointer::_copyBytes(param_1,&local_58,&local_48,param_2,param_3);
    unaff_x24 = uStack_50;
    lVar3 = local_58;
    (**(code **)(*(long *)(param_2 + -8) + 8))(param_1,param_2);
  }
  else {
    CVar1 = CryptoKit::CryptoKitError::typeMetadataAccessor();
    lVar3 = CONCAT71(extraout_var,CVar1.value);
    puVar4 = &DAT_1007714e8;
    FUN_100002a04(&DAT_1007714e8,PTR_typeMetadataAccessor_1006feb28,
                  PTR_CryptoKit__CryptoKit__CryptoKitError_>Swift__Error_1006feb30);
    _swift_allocError(lVar3,puVar4,0,0);
    (**(code **)(*(long *)(lVar3 + -8) + 0x68))
              (puVar4,*(undefined4 *)
                       PTR___enum_case_for_CryptoKit_CryptoKitError_incorrectKeySize_CryptoKit_CryptoKitError_Type___>_CryptoKit_CryptoKitError_1006feb10
               ,lVar3);
    _swift_willThrow();
    (**(code **)(*(long *)(param_2 + -8) + 8))(param_1,param_2);
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_48) {
    auVar5._8_8_ = unaff_x24;
    auVar5._0_8_ = lVar3;
    return auVar5;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

