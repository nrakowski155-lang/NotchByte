// rea decompile_all
// name: FUN_10028ffd4
// address: 0x10028ffd4
// body: available
// range: 0x10028ffd4-0x10029017b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10028ffd4(long param_1,char param_2)

{
  CryptoKitError CVar1;
  SHA1Digest SVar2;
  SHA256Digest SVar3;
  SHA384Digest SVar4;
  SHA512Digest SVar5;
  undefined7 extraout_var;
  undefined8 *puVar7;
  long lVar6;
  
  if (param_2 == '\0') {
    SVar2 = CryptoKit::Insecure::SHA1Digest::typeMetadataAccessor();
    lVar6 = param_1;
    _swift_dynamicCastMetatype(param_1,SVar2.unknown);
    if (lVar6 != 0) {
      return;
    }
    SVar3 = CryptoKit::SHA256Digest::typeMetadataAccessor();
    lVar6 = param_1;
    _swift_dynamicCastMetatype(param_1,SVar3.unknown);
    if (lVar6 != 0) {
      return;
    }
    SVar4 = CryptoKit::SHA384Digest::typeMetadataAccessor();
    lVar6 = param_1;
    _swift_dynamicCastMetatype(param_1,SVar4.unknown);
    if (lVar6 != 0) {
      return;
    }
    SVar5 = CryptoKit::SHA512Digest::typeMetadataAccessor();
    _swift_dynamicCastMetatype(param_1,SVar5.unknown);
  }
  else {
    if (param_2 != '\x01') goto LAB_100290104;
    SVar2 = CryptoKit::Insecure::SHA1Digest::typeMetadataAccessor();
    lVar6 = param_1;
    _swift_dynamicCastMetatype(param_1,SVar2.unknown);
    if (lVar6 != 0) {
      return;
    }
    SVar3 = CryptoKit::SHA256Digest::typeMetadataAccessor();
    lVar6 = param_1;
    _swift_dynamicCastMetatype(param_1,SVar3.unknown);
    if (lVar6 != 0) {
      return;
    }
    SVar4 = CryptoKit::SHA384Digest::typeMetadataAccessor();
    lVar6 = param_1;
    _swift_dynamicCastMetatype(param_1,SVar4.unknown);
    if (lVar6 != 0) {
      return;
    }
    SVar5 = CryptoKit::SHA512Digest::typeMetadataAccessor();
    _swift_dynamicCastMetatype(param_1,SVar5.unknown);
  }
  if (param_1 != 0) {
    return;
  }
LAB_100290104:
  CVar1 = CryptoKit::CryptoKitError::typeMetadataAccessor();
  lVar6 = CONCAT71(extraout_var,CVar1.value);
  puVar7 = &DAT_1007714e8;
  FUN_100002a04(&DAT_1007714e8,PTR_typeMetadataAccessor_1006feb28,
                PTR_CryptoKit__CryptoKit__CryptoKitError_>Swift__Error_1006feb30);
  _swift_allocError(lVar6,puVar7,0,0);
  (**(code **)(*(long *)(lVar6 + -8) + 0x68))
            (puVar7,*(undefined4 *)
                     PTR___enum_case_for_CryptoKit_CryptoKitError_incorrectParameterSize_CryptoKit_CryptoKitError_Type___>_CryptoKit_CryptoKitError_1006feb20
             ,lVar6);
  _swift_willThrow();
  return;
}

