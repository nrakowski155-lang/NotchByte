// rea decompile_all
// name: FUN_10027cfac
// address: 0x10027cfac
// body: available
// range: 0x10027cfac-0x10027d0bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10027cfac(undefined8 param_1,long param_2,long param_3)

{
  CryptoKitError CVar1;
  __int64 _Var2;
  undefined7 extraout_var;
  undefined8 *puVar3;
  long lVar4;
  
  lVar4 = *(long *)(*(long *)(*(long *)(param_3 + 8) + 8) + 8);
  _Var2 = Swift::Collection::get_count();
  if (_Var2 == 0xc) {
    FUN_10027ebf4(param_1,param_2,*(undefined8 *)(lVar4 + 8));
    (**(code **)(*(long *)(param_2 + -8) + 8))(param_1,param_2);
  }
  else {
    CVar1 = CryptoKit::CryptoKitError::typeMetadataAccessor();
    lVar4 = CONCAT71(extraout_var,CVar1.value);
    puVar3 = &DAT_1007714e8;
    FUN_100002a04(&DAT_1007714e8,PTR_typeMetadataAccessor_1006feb28,
                  PTR_CryptoKit__CryptoKit__CryptoKitError_>Swift__Error_1006feb30);
    _swift_allocError(lVar4,puVar3,0,0);
    (**(code **)(*(long *)(lVar4 + -8) + 0x68))
              (puVar3,*(undefined4 *)
                       PTR___enum_case_for_CryptoKit_CryptoKitError_incorrectParameterSize_CryptoKit_CryptoKitError_Type___>_CryptoKit_CryptoKitError_1006feb20
               ,lVar4);
    _swift_willThrow();
    (**(code **)(*(long *)(param_2 + -8) + 8))(param_1,param_2);
  }
  return;
}

