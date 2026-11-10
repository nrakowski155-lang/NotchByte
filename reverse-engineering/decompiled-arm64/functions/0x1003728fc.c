// rea decompile_all
// name: FUN_1003728fc
// address: 0x1003728fc
// body: available
// range: 0x1003728fc-0x1003729af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1003728fc(long param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  SHA1Digest SVar3;
  
  if (param_1 != param_2) {
    FUN_10037281c(param_1);
    lVar2 = param_2;
    _swift_getEnumCaseMultiPayload(param_2,param_3);
    iVar1 = (int)lVar2;
    if (iVar1 < 2) {
      if (iVar1 == 0) {
        SVar3 = CryptoKit::Insecure::SHA1Digest::typeMetadataAccessor();
      }
      else {
        SVar3.unknown = (undefined *)CryptoKit::SHA256Digest::typeMetadataAccessor();
      }
    }
    else if (iVar1 == 2) {
      SVar3.unknown = (undefined *)CryptoKit::SHA384Digest::typeMetadataAccessor();
    }
    else {
      SVar3.unknown = (undefined *)CryptoKit::SHA512Digest::typeMetadataAccessor();
    }
    (**(code **)(*(long *)(SVar3.unknown + -8) + 0x20))(param_1,param_2,SVar3.unknown);
    _swift_storeEnumTagMultiPayload(param_1,param_3,lVar2);
  }
  return param_1;
}

