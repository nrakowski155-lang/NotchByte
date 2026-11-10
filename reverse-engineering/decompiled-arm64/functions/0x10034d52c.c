// rea decompile_all
// name: FUN_10034d52c
// address: 0x10034d52c
// body: available
// range: 0x10034d52c-0x10034d5bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10034d57c to 0x10059d378 _objc_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_10034d52c(undefined8 param_1)

{
  int iVar1;
  undefined8 uVar2;
  PublicKey PVar3;
  
  uVar2 = param_1;
  _swift_getEnumCaseMultiPayload();
  iVar1 = (int)uVar2;
  if (iVar1 < 2) {
    if (iVar1 == 0) {
      PVar3.unknown = (undefined *)CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
    }
    else {
      if (iVar1 != 1) {
        return uVar2;
      }
      PVar3 = CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
    }
  }
  else {
    if (iVar1 != 2) {
      if (iVar1 != 3) {
        return uVar2;
      }
      return 0;
    }
    PVar3.unknown = (undefined *)CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
  }
                    /* WARNING: Could not recover jumptable at 0x00010034d5b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(PVar3.unknown + -8) + 8))(param_1,PVar3.unknown);
  return param_1;
}

