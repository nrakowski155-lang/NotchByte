// rea decompile_all
// name: FUN_100349164
// address: 0x100349164
// body: available
// range: 0x100349164-0x1003492bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100349244 to 0x10059d2c4 _memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_100349164(void *param_1,void *param_2)

{
  int iVar1;
  long lVar2;
  PrivateKey PVar3;
  PrivateKey PVar4;
  void *pvVar5;
  PrivateKey PVar6;
  PrivateKey PVar7;
  undefined8 uVar8;
  
  if (param_1 != param_2) {
    FUN_100348a20(param_1);
    lVar2 = 0;
    FUN_100345ca0();
    pvVar5 = param_2;
    _swift_getEnumCaseMultiPayload(param_2,lVar2);
    iVar1 = (int)pvVar5;
    if (iVar1 < 2) {
      if (iVar1 == 0) {
        PVar6 = CryptoKit::P256::Signing::PrivateKey::typeMetadataAccessor();
        (**(code **)(*(long *)(PVar6.unknown + -8) + 0x20))(param_1,param_2,PVar6.unknown);
        uVar8 = 0;
      }
      else {
        if (iVar1 != 1) {
LAB_100349228:
          pvVar5 = _memcpy(param_1,param_2,*(size_t *)(*(long *)(lVar2 + -8) + 0x40));
          return pvVar5;
        }
        PVar3 = CryptoKit::P384::Signing::PrivateKey::typeMetadataAccessor();
        (**(code **)(*(long *)(PVar3.unknown + -8) + 0x20))(param_1,param_2,PVar3.unknown);
        uVar8 = 1;
      }
    }
    else if (iVar1 == 2) {
      PVar7 = CryptoKit::P521::Signing::PrivateKey::typeMetadataAccessor();
      (**(code **)(*(long *)(PVar7.unknown + -8) + 0x20))(param_1,param_2,PVar7.unknown);
      uVar8 = 2;
    }
    else {
      if (iVar1 != 4) goto LAB_100349228;
      PVar4 = CryptoKit::SecureEnclave::P256::Signing::PrivateKey::typeMetadataAccessor();
      (**(code **)(*(long *)(PVar4.unknown + -8) + 0x20))(param_1,param_2,PVar4.unknown);
      uVar8 = 4;
    }
    _swift_storeEnumTagMultiPayload(param_1,lVar2,uVar8);
  }
  return param_1;
}

