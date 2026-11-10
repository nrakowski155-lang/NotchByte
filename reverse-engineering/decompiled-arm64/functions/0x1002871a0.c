// rea decompile_all
// name: FUN_1002871a0
// address: 0x1002871a0
// body: available
// range: 0x1002871a0-0x1002872df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

long FUN_1002871a0(long param_1,long param_2,undefined8 param_3,code *param_4)

{
  code *pcVar1;
  CryptoKitError CVar2;
  long lVar3;
  undefined7 extraout_var;
  undefined8 *puVar5;
  long unaff_x21;
  long lVar4;
  
  lVar3 = param_1;
  (*param_4)();
  if (unaff_x21 == 0) {
    lVar4 = lVar3;
    _SecKeyGetBlockSize();
    if (lVar4 + 0xf000000000000000U >> 0x3d < 7) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1002872dc);
      (*pcVar1)();
    }
    if (lVar4 < 0x100) {
      CVar2 = CryptoKit::CryptoKitError::typeMetadataAccessor();
      lVar4 = CONCAT71(extraout_var,CVar2.value);
      puVar5 = &DAT_1007714e8;
      FUN_100002a04(&DAT_1007714e8,PTR_typeMetadataAccessor_1006feb28,
                    PTR_CryptoKit__CryptoKit__CryptoKitError_>Swift__Error_1006feb30);
      _swift_allocError(lVar4,puVar5,0,0);
      (**(code **)(*(long *)(lVar4 + -8) + 0x68))
                (puVar5,*(undefined4 *)
                         PTR___enum_case_for_CryptoKit_CryptoKitError_incorrectParameterSize_CryptoKit_CryptoKitError_Type___>_CryptoKit_CryptoKitError_1006feb20
                 ,lVar4);
      _swift_willThrow();
    }
    else {
      lVar4 = lVar3;
      _SecKeyGetBlockSize();
      if (lVar4 + 0xf000000000000000U >> 0x3d < 7) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1002872e0);
        (*pcVar1)();
      }
    }
    (**(code **)(*(long *)(param_2 + -8) + 8))(param_1,param_2);
  }
  else {
    (**(code **)(*(long *)(param_2 + -8) + 8))(param_1,param_2);
  }
  return lVar3;
}

