// rea decompile_all
// name: FUN_10034d8cc
// address: 0x10034d8cc
// body: available
// range: 0x10034d8cc-0x10034d9e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10034d9e0 to 0x10059d2c4 _memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_10034d8cc(void *param_1,void *param_2,long param_3)

{
  int iVar1;
  PublicKey PVar2;
  PublicKey PVar3;
  PublicKey PVar4;
  void *pvVar5;
  undefined8 uVar6;
  
  if (param_1 != param_2) {
    FUN_100014e90(param_1,FUN_10034cbe8);
    pvVar5 = param_2;
    _swift_getEnumCaseMultiPayload(param_2,param_3);
    iVar1 = (int)pvVar5;
    if (iVar1 == 2) {
      PVar4 = CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
      (**(code **)(*(long *)(PVar4.unknown + -8) + 0x20))(param_1,param_2,PVar4.unknown);
      uVar6 = 2;
    }
    else if (iVar1 == 1) {
      PVar3 = CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
      (**(code **)(*(long *)(PVar3.unknown + -8) + 0x20))(param_1,param_2,PVar3.unknown);
      uVar6 = 1;
    }
    else {
      if (iVar1 != 0) {
        pvVar5 = _memcpy(param_1,param_2,*(size_t *)(*(long *)(param_3 + -8) + 0x40));
        return pvVar5;
      }
      PVar2 = CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
      (**(code **)(*(long *)(PVar2.unknown + -8) + 0x20))(param_1,param_2,PVar2.unknown);
      uVar6 = 0;
    }
    _swift_storeEnumTagMultiPayload(param_1,param_3,uVar6);
  }
  return param_1;
}

