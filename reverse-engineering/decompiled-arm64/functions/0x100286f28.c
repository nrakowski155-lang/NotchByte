// rea decompile_all
// name: FUN_100286f28
// address: 0x100286f28
// body: available
// range: 0x100286f28-0x10028703b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100286f28(long param_1)

{
  code *pcVar1;
  CryptoKitError CVar2;
  undefined7 extraout_var;
  undefined8 *puVar4;
  long unaff_x21;
  long lVar3;
  
  FUN_10028f3a4();
  if (unaff_x21 == 0) {
    lVar3 = param_1;
    _SecKeyGetBlockSize();
    if (lVar3 + 0xf000000000000000U >> 0x3d < 7) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x100287038);
      (*pcVar1)();
    }
    if (lVar3 < 0x100) {
      CVar2 = CryptoKit::CryptoKitError::typeMetadataAccessor();
      lVar3 = CONCAT71(extraout_var,CVar2.value);
      puVar4 = &DAT_1007714e8;
      FUN_100002a04(&DAT_1007714e8,PTR_typeMetadataAccessor_1006feb28,
                    PTR_CryptoKit__CryptoKit__CryptoKitError_>Swift__Error_1006feb30);
      _swift_allocError(lVar3,puVar4,0,0);
      (**(code **)(*(long *)(lVar3 + -8) + 0x68))
                (puVar4,*(undefined4 *)
                         PTR___enum_case_for_CryptoKit_CryptoKitError_incorrectParameterSize_CryptoKit_CryptoKitError_Type___>_CryptoKit_CryptoKitError_1006feb20
                 ,lVar3);
      _swift_willThrow();
    }
    else {
      _SecKeyGetBlockSize();
      if (param_1 + 0xf000000000000000U >> 0x3d < 7) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x10028703c);
        (*pcVar1)();
      }
    }
  }
  return;
}

