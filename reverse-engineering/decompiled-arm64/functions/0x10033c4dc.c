// rea decompile_all
// name: FUN_10033c4dc
// address: 0x10033c4dc
// body: available
// range: 0x10033c4dc-0x10033c753 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_10033c4dc(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  int iVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  PublicKey PVar16;
  PublicKey PVar17;
  PublicKey PVar18;
  undefined8 uVar19;
  long lVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  
  uVar19 = param_2[1];
  uVar12 = param_1[1];
  *param_1 = *param_2;
  param_1[1] = uVar19;
  _swift_bridgeObjectRelease(uVar12);
  lVar13 = 0;
  FUN_10033c9d8();
  if (param_1 != param_2) {
    lVar20 = (long)*(int *)(lVar13 + 0x18);
    FUN_100014e90((long)param_1 + lVar20,FUN_10034cbe8);
    lVar14 = 0;
    FUN_10034cbe8();
    lVar15 = (long)param_2 + lVar20;
    _swift_getEnumCaseMultiPayload(lVar15,lVar14);
    iVar11 = (int)lVar15;
    if (iVar11 == 2) {
      PVar18 = CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
      (**(code **)(*(long *)(PVar18.unknown + -8) + 0x20))
                ((long)param_1 + lVar20,(long)param_2 + lVar20,PVar18.unknown);
      _swift_storeEnumTagMultiPayload((long)param_1 + lVar20,lVar14,2);
    }
    else if (iVar11 == 1) {
      PVar17 = CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
      (**(code **)(*(long *)(PVar17.unknown + -8) + 0x20))
                ((long)param_1 + lVar20,(long)param_2 + lVar20,PVar17.unknown);
      _swift_storeEnumTagMultiPayload((long)param_1 + lVar20,lVar14,1);
    }
    else if (iVar11 == 0) {
      PVar16 = CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
      (**(code **)(*(long *)(PVar16.unknown + -8) + 0x20))
                ((long)param_1 + lVar20,(long)param_2 + lVar20,PVar16.unknown);
      _swift_storeEnumTagMultiPayload((long)param_1 + lVar20,lVar14,0);
    }
    else {
      _memcpy((void *)((long)param_1 + lVar20),(void *)((long)param_2 + lVar20),
              *(size_t *)(*(long *)(lVar14 + -8) + 0x40));
    }
  }
  lVar13 = (long)*(int *)(lVar13 + 0x1c);
  uVar19 = *(undefined8 *)((long)param_1 + lVar13);
  *(undefined8 *)((long)param_1 + lVar13) = *(undefined8 *)((long)param_2 + lVar13);
  _swift_bridgeObjectRelease(uVar19);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x14));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x14));
  uVar19 = *puVar1;
  *puVar1 = *puVar2;
  _swift_unknownObjectRelease(uVar19);
  puVar1[1] = puVar2[1];
  uVar19 = puVar2[2];
  puVar1[3] = puVar2[3];
  puVar1[2] = uVar19;
  uVar19 = puVar1[4];
  puVar1[4] = puVar2[4];
  _swift_unknownObjectRelease(uVar19);
  puVar1[5] = puVar2[5];
  uVar19 = puVar2[6];
  puVar1[7] = puVar2[7];
  puVar1[6] = uVar19;
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x18));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x18));
  uVar9 = *(undefined1 *)(puVar2 + 8);
  uVar19 = *puVar1;
  uVar5 = puVar1[1];
  uVar12 = puVar1[2];
  uVar6 = puVar1[3];
  uVar3 = puVar1[4];
  uVar7 = puVar1[5];
  uVar4 = puVar1[6];
  uVar8 = puVar1[7];
  uVar10 = *(undefined1 *)(puVar1 + 8);
  uVar21 = *puVar2;
  uVar23 = puVar2[3];
  uVar22 = puVar2[2];
  puVar1[1] = puVar2[1];
  *puVar1 = uVar21;
  puVar1[3] = uVar23;
  puVar1[2] = uVar22;
  uVar21 = puVar2[4];
  uVar23 = puVar2[7];
  uVar22 = puVar2[6];
  puVar1[5] = puVar2[5];
  puVar1[4] = uVar21;
  puVar1[7] = uVar23;
  puVar1[6] = uVar22;
  *(undefined1 *)(puVar1 + 8) = uVar9;
  FUN_10033aac8(uVar19,uVar5,uVar12,uVar6,uVar3,uVar7,uVar4,uVar8,uVar10);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x1c));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x1c));
  uVar19 = *puVar1;
  *puVar1 = *puVar2;
  _swift_unknownObjectRelease(uVar19);
  puVar1[1] = puVar2[1];
  uVar19 = puVar2[2];
  puVar1[3] = puVar2[3];
  puVar1[2] = uVar19;
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x20));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x20));
  uVar19 = *puVar1;
  *puVar1 = *puVar2;
  _swift_unknownObjectRelease(uVar19);
  puVar1[1] = puVar2[1];
  uVar19 = puVar2[2];
  puVar1[3] = puVar2[3];
  puVar1[2] = uVar19;
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x24));
  param_2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x24));
  uVar19 = *puVar1;
  *puVar1 = *param_2;
  _swift_unknownObjectRelease(uVar19);
  puVar1[1] = param_2[1];
  uVar19 = param_2[2];
  puVar1[3] = param_2[3];
  puVar1[2] = uVar19;
  return param_1;
}

