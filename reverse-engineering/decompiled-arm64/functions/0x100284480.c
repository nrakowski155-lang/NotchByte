// rea decompile_all
// name: FUN_100284480
// address: 0x100284480
// body: available
// range: 0x100284480-0x10028453f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100284480(long param_1)

{
  CryptoKitError CVar1;
  undefined7 extraout_var;
  long lVar3;
  long lVar2;
  
  if (param_1 < 0x800) {
    CVar1 = CryptoKit::CryptoKitError::typeMetadataAccessor();
    lVar2 = CONCAT71(extraout_var,CVar1.value);
    lVar3 = lVar2;
    FUN_10027ba1c();
    _swift_allocError(lVar2,lVar3,0,0);
    (**(code **)(*(long *)(lVar2 + -8) + 0x68))
              (lVar3,*(undefined4 *)
                      PTR___enum_case_for_CryptoKit_CryptoKitError_incorrectParameterSize_CryptoKit_CryptoKitError_Type___>_CryptoKit_CryptoKitError_1006feb20
               ,lVar2);
    _swift_willThrow();
  }
  else {
    FUN_10028abd4(0);
    _swift_allocObject();
    FUN_10028a604(param_1);
  }
  return;
}

