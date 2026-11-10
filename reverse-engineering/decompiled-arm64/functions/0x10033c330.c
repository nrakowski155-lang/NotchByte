// rea decompile_all
// name: FUN_10033c330
// address: 0x10033c330
// body: available
// range: 0x10033c330-0x10033c4db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_10033c330(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  PublicKey PVar7;
  PublicKey PVar8;
  PublicKey PVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  uVar11 = *param_2;
  param_1[1] = param_2[1];
  *param_1 = uVar11;
  lVar4 = 0;
  FUN_10033c9d8();
  lVar10 = (long)*(int *)(lVar4 + 0x18);
  lVar5 = 0;
  FUN_10034cbe8();
  lVar6 = (long)param_2 + lVar10;
  _swift_getEnumCaseMultiPayload(lVar6,lVar5);
  iVar3 = (int)lVar6;
  if (iVar3 == 2) {
    PVar9 = CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
    (**(code **)(*(long *)(PVar9.unknown + -8) + 0x20))
              ((long)param_1 + lVar10,(long)param_2 + lVar10,PVar9.unknown);
    _swift_storeEnumTagMultiPayload((long)param_1 + lVar10,lVar5,2);
  }
  else if (iVar3 == 1) {
    PVar8 = CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
    (**(code **)(*(long *)(PVar8.unknown + -8) + 0x20))
              ((long)param_1 + lVar10,(long)param_2 + lVar10,PVar8.unknown);
    _swift_storeEnumTagMultiPayload((long)param_1 + lVar10,lVar5,1);
  }
  else if (iVar3 == 0) {
    PVar7 = CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
    (**(code **)(*(long *)(PVar7.unknown + -8) + 0x20))
              ((long)param_1 + lVar10,(long)param_2 + lVar10,PVar7.unknown);
    _swift_storeEnumTagMultiPayload((long)param_1 + lVar10,lVar5,0);
  }
  else {
    _memcpy((void *)((long)param_1 + lVar10),(void *)((long)param_2 + lVar10),
            *(size_t *)(*(long *)(lVar5 + -8) + 0x40));
  }
  *(undefined8 *)((long)param_1 + (long)*(int *)(lVar4 + 0x1c)) =
       *(undefined8 *)((long)param_2 + (long)*(int *)(lVar4 + 0x1c));
  iVar3 = *(int *)(param_3 + 0x18);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x14));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x14));
  uVar13 = puVar2[4];
  uVar12 = puVar2[7];
  uVar11 = puVar2[6];
  puVar1[5] = puVar2[5];
  puVar1[4] = uVar13;
  puVar1[7] = uVar12;
  puVar1[6] = uVar11;
  uVar13 = *puVar2;
  uVar12 = puVar2[3];
  uVar11 = puVar2[2];
  puVar1[1] = puVar2[1];
  *puVar1 = uVar13;
  puVar1[3] = uVar12;
  puVar1[2] = uVar11;
  puVar1 = (undefined8 *)((long)param_1 + (long)iVar3);
  puVar2 = (undefined8 *)((long)param_2 + (long)iVar3);
  *(undefined1 *)(puVar1 + 8) = *(undefined1 *)(puVar2 + 8);
  uVar13 = puVar2[4];
  uVar12 = puVar2[7];
  uVar11 = puVar2[6];
  puVar1[5] = puVar2[5];
  puVar1[4] = uVar13;
  puVar1[7] = uVar12;
  puVar1[6] = uVar11;
  uVar11 = *puVar2;
  uVar13 = puVar2[3];
  uVar12 = puVar2[2];
  puVar1[1] = puVar2[1];
  *puVar1 = uVar11;
  puVar1[3] = uVar13;
  puVar1[2] = uVar12;
  iVar3 = *(int *)(param_3 + 0x20);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x1c));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x1c));
  uVar13 = *puVar2;
  uVar12 = puVar2[3];
  uVar11 = puVar2[2];
  puVar1[1] = puVar2[1];
  *puVar1 = uVar13;
  puVar1[3] = uVar12;
  puVar1[2] = uVar11;
  puVar1 = (undefined8 *)((long)param_1 + (long)iVar3);
  puVar2 = (undefined8 *)((long)param_2 + (long)iVar3);
  uVar11 = *puVar2;
  uVar13 = puVar2[3];
  uVar12 = puVar2[2];
  puVar1[1] = puVar2[1];
  *puVar1 = uVar11;
  puVar1[3] = uVar13;
  puVar1[2] = uVar12;
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x24));
  param_2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x24));
  uVar13 = *param_2;
  uVar12 = param_2[3];
  uVar11 = param_2[2];
  puVar1[1] = param_2[1];
  *puVar1 = uVar13;
  puVar1[3] = uVar12;
  puVar1[2] = uVar11;
  return param_1;
}

