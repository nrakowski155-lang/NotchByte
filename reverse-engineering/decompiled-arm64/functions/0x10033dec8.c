// rea decompile_all
// name: FUN_10033dec8
// address: 0x10033dec8
// body: available
// range: 0x10033dec8-0x10033e01b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_10033dec8(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  PublicKey PVar4;
  PublicKey PVar5;
  PublicKey PVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  
  uVar7 = param_2[1];
  uVar2 = param_1[1];
  *param_1 = *param_2;
  param_1[1] = uVar7;
  _swift_bridgeObjectRelease(uVar2);
  if (param_1 != param_2) {
    lVar9 = (long)*(int *)(param_3 + 0x18);
    FUN_100014e90((long)param_1 + lVar9,FUN_10034cbe8);
    lVar3 = 0;
    FUN_10034cbe8();
    lVar8 = (long)param_2 + lVar9;
    _swift_getEnumCaseMultiPayload(lVar8,lVar3);
    iVar1 = (int)lVar8;
    if (iVar1 == 2) {
      PVar6 = CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
      (**(code **)(*(long *)(PVar6.unknown + -8) + 0x20))
                ((long)param_1 + lVar9,(long)param_2 + lVar9,PVar6.unknown);
      _swift_storeEnumTagMultiPayload((long)param_1 + lVar9,lVar3,2);
    }
    else if (iVar1 == 1) {
      PVar5 = CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
      (**(code **)(*(long *)(PVar5.unknown + -8) + 0x20))
                ((long)param_1 + lVar9,(long)param_2 + lVar9,PVar5.unknown);
      _swift_storeEnumTagMultiPayload((long)param_1 + lVar9,lVar3,1);
    }
    else if (iVar1 == 0) {
      PVar4 = CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
      (**(code **)(*(long *)(PVar4.unknown + -8) + 0x20))
                ((long)param_1 + lVar9,(long)param_2 + lVar9,PVar4.unknown);
      _swift_storeEnumTagMultiPayload((long)param_1 + lVar9,lVar3,0);
    }
    else {
      _memcpy((void *)((long)param_1 + lVar9),(void *)((long)param_2 + lVar9),
              *(size_t *)(*(long *)(lVar3 + -8) + 0x40));
    }
  }
  lVar8 = (long)*(int *)(param_3 + 0x1c);
  uVar7 = *(undefined8 *)((long)param_1 + lVar8);
  *(undefined8 *)((long)param_1 + lVar8) = *(undefined8 *)((long)param_2 + lVar8);
  _swift_bridgeObjectRelease(uVar7);
  return param_1;
}

