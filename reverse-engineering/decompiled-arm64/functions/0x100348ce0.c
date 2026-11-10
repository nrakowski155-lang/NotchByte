// rea decompile_all
// name: FUN_100348ce0
// address: 0x100348ce0
// body: available
// range: 0x100348ce0-0x100348d93 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100348d60 to 0x10059d378 _objc_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_100348ce0(undefined8 param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  PrivateKey PVar4;
  
  uVar2 = 0;
  FUN_100345ca0(0);
  uVar3 = param_1;
  _swift_getEnumCaseMultiPayload(param_1,uVar2);
  iVar1 = (int)uVar3;
  if (iVar1 < 2) {
    if (iVar1 == 0) {
      PVar4.unknown = (undefined *)CryptoKit::P256::Signing::PrivateKey::typeMetadataAccessor();
    }
    else {
      if (iVar1 != 1) {
        return uVar3;
      }
      PVar4.unknown = (undefined *)CryptoKit::P384::Signing::PrivateKey::typeMetadataAccessor();
    }
  }
  else if (iVar1 == 2) {
    PVar4.unknown = (undefined *)CryptoKit::P521::Signing::PrivateKey::typeMetadataAccessor();
  }
  else {
    if (iVar1 == 3) {
      return 0;
    }
    if (iVar1 != 4) {
      return uVar3;
    }
    PVar4 = CryptoKit::SecureEnclave::P256::Signing::PrivateKey::typeMetadataAccessor();
  }
                    /* WARNING: Could not recover jumptable at 0x000100348d84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(PVar4.unknown + -8) + 8))(param_1,PVar4.unknown);
  return param_1;
}

