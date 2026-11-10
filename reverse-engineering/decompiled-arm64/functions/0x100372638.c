// rea decompile_all
// name: FUN_100372638
// address: 0x100372638
// body: available
// range: 0x100372638-0x1003726c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100372638(undefined8 param_1)

{
  int iVar1;
  undefined8 uVar2;
  SHA256Digest SVar3;
  
  uVar2 = param_1;
  _swift_getEnumCaseMultiPayload();
  iVar1 = (int)uVar2;
  if (iVar1 < 2) {
    if (iVar1 == 0) {
      SVar3.unknown = (undefined *)CryptoKit::Insecure::SHA1Digest::typeMetadataAccessor();
    }
    else {
      if (iVar1 != 1) {
        return;
      }
      SVar3 = CryptoKit::SHA256Digest::typeMetadataAccessor();
    }
  }
  else if (iVar1 == 2) {
    SVar3.unknown = (undefined *)CryptoKit::SHA384Digest::typeMetadataAccessor();
  }
  else {
    if (iVar1 != 3) {
      return;
    }
    SVar3.unknown = (undefined *)CryptoKit::SHA512Digest::typeMetadataAccessor();
  }
                    /* WARNING: Could not recover jumptable at 0x0001003726c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(SVar3.unknown + -8) + 8))(param_1,SVar3.unknown);
  return;
}

