// rea decompile_all
// name: FUN_1002903d4
// address: 0x1002903d4
// body: available
// range: 0x1002903d4-0x100290573 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002903d4(long param_1)

{
  CryptoKitError CVar1;
  SHA1Digest SVar2;
  long lVar3;
  SHA256Digest SVar4;
  SHA384Digest SVar5;
  SHA512Digest SVar6;
  undefined7 extraout_var;
  long lVar7;
  
  SVar2 = CryptoKit::Insecure::SHA1Digest::typeMetadataAccessor();
  lVar3 = param_1;
  _swift_dynamicCastMetatype(param_1,SVar2.unknown);
  if (lVar3 == 0) {
    SVar4 = CryptoKit::SHA256Digest::typeMetadataAccessor();
    lVar3 = param_1;
    _swift_dynamicCastMetatype(param_1,SVar4.unknown);
    if (lVar3 == 0) {
      SVar5 = CryptoKit::SHA384Digest::typeMetadataAccessor();
      lVar3 = param_1;
      _swift_dynamicCastMetatype(param_1,SVar5.unknown);
      if (lVar3 == 0) {
        SVar6 = CryptoKit::SHA512Digest::typeMetadataAccessor();
        _swift_dynamicCastMetatype(param_1,SVar6.unknown);
        if (param_1 == 0) {
          CVar1 = CryptoKit::CryptoKitError::typeMetadataAccessor();
          lVar7 = CONCAT71(extraout_var,CVar1.value);
          lVar3 = lVar7;
          FUN_10027ba1c();
          _swift_allocError(lVar7,lVar3,0,0);
          (**(code **)(*(long *)(lVar7 + -8) + 0x68))
                    (lVar3,*(undefined4 *)
                            PTR___enum_case_for_CryptoKit_CryptoKitError_incorrectParameterSize_CryptoKit_CryptoKitError_Type___>_CryptoKit_CryptoKitError_1006feb20
                     ,lVar7);
          _swift_willThrow();
        }
        else if (DAT_100771268 != -1) {
          _swift_once(&DAT_100771268,FUN_10029061c);
        }
      }
      else if (DAT_100771260 != -1) {
        _swift_once(&DAT_100771260,FUN_1002905e4);
      }
    }
    else if (DAT_100771258 != -1) {
      _swift_once(&DAT_100771258,FUN_1002905ac);
    }
  }
  else if (DAT_100771250 != -1) {
    _swift_once(&DAT_100771250,FUN_100290574);
  }
  return;
}

