// rea decompile_all
// name: FUN_10033dd9c
// address: 0x10033dd9c
// body: available
// range: 0x10033dd9c-0x10033dec7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_10033dd9c(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  PublicKey PVar4;
  PublicKey PVar5;
  PublicKey PVar6;
  long lVar7;
  undefined8 uVar8;
  
  uVar8 = *param_2;
  param_1[1] = param_2[1];
  *param_1 = uVar8;
  lVar7 = (long)*(int *)(param_3 + 0x18);
  lVar2 = 0;
  FUN_10034cbe8();
  lVar3 = (long)param_2 + lVar7;
  _swift_getEnumCaseMultiPayload(lVar3,lVar2);
  iVar1 = (int)lVar3;
  if (iVar1 == 2) {
    PVar6 = CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
    (**(code **)(*(long *)(PVar6.unknown + -8) + 0x20))
              ((long)param_1 + lVar7,(long)param_2 + lVar7,PVar6.unknown);
    _swift_storeEnumTagMultiPayload((long)param_1 + lVar7,lVar2,2);
  }
  else if (iVar1 == 1) {
    PVar5 = CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
    (**(code **)(*(long *)(PVar5.unknown + -8) + 0x20))
              ((long)param_1 + lVar7,(long)param_2 + lVar7,PVar5.unknown);
    _swift_storeEnumTagMultiPayload((long)param_1 + lVar7,lVar2,1);
  }
  else if (iVar1 == 0) {
    PVar4 = CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
    (**(code **)(*(long *)(PVar4.unknown + -8) + 0x20))
              ((long)param_1 + lVar7,(long)param_2 + lVar7,PVar4.unknown);
    _swift_storeEnumTagMultiPayload((long)param_1 + lVar7,lVar2,0);
  }
  else {
    _memcpy((void *)((long)param_1 + lVar7),(void *)((long)param_2 + lVar7),
            *(size_t *)(*(long *)(lVar2 + -8) + 0x40));
  }
  *(undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x1c)) =
       *(undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x1c));
  return param_1;
}

