// rea decompile_all
// name: FUN_100349974
// address: 0x100349974
// body: available
// range: 0x100349974-0x100349ac3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100349a4c to 0x10059d2c4 _memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_100349974(void *param_1,void *param_2,long param_3)

{
  int iVar1;
  PrivateKey PVar2;
  PrivateKey PVar3;
  void *pvVar4;
  PrivateKey PVar5;
  PrivateKey PVar6;
  undefined8 uVar7;
  
  if (param_1 != param_2) {
    FUN_100348a20(param_1);
    pvVar4 = param_2;
    _swift_getEnumCaseMultiPayload(param_2,param_3);
    iVar1 = (int)pvVar4;
    if (iVar1 < 2) {
      if (iVar1 == 0) {
        PVar5 = CryptoKit::P256::Signing::PrivateKey::typeMetadataAccessor();
        (**(code **)(*(long *)(PVar5.unknown + -8) + 0x20))(param_1,param_2,PVar5.unknown);
        uVar7 = 0;
      }
      else {
        if (iVar1 != 1) {
LAB_100349a30:
          pvVar4 = _memcpy(param_1,param_2,*(size_t *)(*(long *)(param_3 + -8) + 0x40));
          return pvVar4;
        }
        PVar2 = CryptoKit::P384::Signing::PrivateKey::typeMetadataAccessor();
        (**(code **)(*(long *)(PVar2.unknown + -8) + 0x20))(param_1,param_2,PVar2.unknown);
        uVar7 = 1;
      }
    }
    else if (iVar1 == 2) {
      PVar6 = CryptoKit::P521::Signing::PrivateKey::typeMetadataAccessor();
      (**(code **)(*(long *)(PVar6.unknown + -8) + 0x20))(param_1,param_2,PVar6.unknown);
      uVar7 = 2;
    }
    else {
      if (iVar1 != 4) goto LAB_100349a30;
      PVar3 = CryptoKit::SecureEnclave::P256::Signing::PrivateKey::typeMetadataAccessor();
      (**(code **)(*(long *)(PVar3.unknown + -8) + 0x20))(param_1,param_2,PVar3.unknown);
      uVar7 = 4;
    }
    _swift_storeEnumTagMultiPayload(param_1,param_3,uVar7);
  }
  return param_1;
}

