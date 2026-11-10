// rea decompile_all
// name: FUN_10027b3d0
// address: 0x10027b3d0
// body: available
// range: 0x10027b3d0-0x10027b507 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10027b3d0(SymmetricKey param_1)

{
  code *pcVar1;
  CryptoKitError CVar2;
  SymmetricKey SVar3;
  __int64 _Var4;
  undefined7 extraout_var;
  undefined8 *puVar6;
  long lVar5;
  
  SVar3.unknown = (undefined *)CryptoKit::SymmetricKey::get_bitCount(param_1);
  if (((SVar3.unknown == (undefined *)0x80) || (SVar3.unknown == (undefined *)0x100)) ||
     (SVar3.unknown == (undefined *)0xc0)) {
    _Var4 = CryptoKit::SymmetricKey::get_bitCount(SVar3);
    if (((_Var4 != 0x80) && (_Var4 != 0xc0)) && (_Var4 != 0x100)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10027b508);
      (*pcVar1)();
    }
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(param_1.unknown + 0x10);
    CryptoKit::SymmetricKey::_withUnsafeBytes((SymmetricKey)0x10027b534);
  }
  else {
    CVar2 = CryptoKit::CryptoKitError::typeMetadataAccessor();
    lVar5 = CONCAT71(extraout_var,CVar2.value);
    puVar6 = &DAT_1007714e8;
    FUN_100002a04(&DAT_1007714e8,PTR_typeMetadataAccessor_1006feb28,
                  PTR_CryptoKit__CryptoKit__CryptoKitError_>Swift__Error_1006feb30);
    _swift_allocError(lVar5,puVar6,0,0);
    (**(code **)(*(long *)(lVar5 + -8) + 0x68))
              (puVar6,*(undefined4 *)
                       PTR___enum_case_for_CryptoKit_CryptoKitError_incorrectKeySize_CryptoKit_CryptoKitError_Type___>_CryptoKit_CryptoKitError_1006feb10
               ,lVar5);
    _swift_willThrow();
  }
  return;
}

