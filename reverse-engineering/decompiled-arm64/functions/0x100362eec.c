// rea decompile_all
// name: FUN_100362eec
// address: 0x100362eec
// body: available
// range: 0x100362eec-0x10036316b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100362eec(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  PublicKey PVar7;
  PublicKey PVar8;
  PublicKey PVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  *param_1 = *param_2;
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x14));
  param_2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x14));
  *puVar1 = *param_2;
  uVar12 = param_2[3];
  puVar1[4] = param_2[4];
  puVar1[3] = uVar12;
  uVar12 = param_2[1];
  puVar1[2] = param_2[2];
  puVar1[1] = uVar12;
  uVar12 = param_2[7];
  puVar1[8] = param_2[8];
  puVar1[7] = uVar12;
  uVar12 = param_2[9];
  puVar1[10] = param_2[10];
  puVar1[9] = uVar12;
  uVar12 = param_2[0xb];
  puVar1[0xc] = param_2[0xc];
  puVar1[0xb] = uVar12;
  uVar12 = param_2[5];
  puVar1[6] = param_2[6];
  puVar1[5] = uVar12;
  puVar1[0xd] = param_2[0xd];
  uVar12 = *(undefined8 *)((long)param_2 + 0x119);
  *(undefined8 *)((long)puVar1 + 0x121) = *(undefined8 *)((long)param_2 + 0x121);
  *(undefined8 *)((long)puVar1 + 0x119) = uVar12;
  uVar12 = param_2[0x20];
  uVar14 = param_2[0x23];
  uVar13 = param_2[0x22];
  puVar1[0x21] = param_2[0x21];
  puVar1[0x20] = uVar12;
  puVar1[0x23] = uVar14;
  puVar1[0x22] = uVar13;
  uVar12 = param_2[0x1c];
  uVar14 = param_2[0x1f];
  uVar13 = param_2[0x1e];
  puVar1[0x1d] = param_2[0x1d];
  puVar1[0x1c] = uVar12;
  puVar1[0x1f] = uVar14;
  puVar1[0x1e] = uVar13;
  uVar12 = param_2[0x18];
  uVar14 = param_2[0x1b];
  uVar13 = param_2[0x1a];
  puVar1[0x19] = param_2[0x19];
  puVar1[0x18] = uVar12;
  puVar1[0x1b] = uVar14;
  puVar1[0x1a] = uVar13;
  uVar12 = param_2[0x14];
  uVar14 = param_2[0x17];
  uVar13 = param_2[0x16];
  puVar1[0x15] = param_2[0x15];
  puVar1[0x14] = uVar12;
  puVar1[0x17] = uVar14;
  puVar1[0x16] = uVar13;
  uVar12 = param_2[0x10];
  uVar14 = param_2[0x13];
  uVar13 = param_2[0x12];
  puVar1[0x11] = param_2[0x11];
  puVar1[0x10] = uVar12;
  puVar1[0x13] = uVar14;
  puVar1[0x12] = uVar13;
  uVar12 = param_2[0xe];
  puVar1[0xf] = param_2[0xf];
  puVar1[0xe] = uVar12;
  puVar1[0x26] = param_2[0x26];
  lVar5 = 0;
  FUN_1004220ac();
  lVar11 = (long)*(int *)(lVar5 + 0x28);
  lVar6 = 0;
  FUN_10034cbe8();
  lVar10 = (long)param_2 + lVar11;
  _swift_getEnumCaseMultiPayload(lVar10,lVar6);
  iVar4 = (int)lVar10;
  if (iVar4 == 2) {
    PVar9 = CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
    (**(code **)(*(long *)(PVar9.unknown + -8) + 0x20))
              ((long)puVar1 + lVar11,(long)param_2 + lVar11,PVar9.unknown);
    _swift_storeEnumTagMultiPayload((long)puVar1 + lVar11,lVar6,2);
  }
  else if (iVar4 == 1) {
    PVar8 = CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
    (**(code **)(*(long *)(PVar8.unknown + -8) + 0x20))
              ((long)puVar1 + lVar11,(long)param_2 + lVar11,PVar8.unknown);
    _swift_storeEnumTagMultiPayload((long)puVar1 + lVar11,lVar6,1);
  }
  else if (iVar4 == 0) {
    PVar7 = CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
    (**(code **)(*(long *)(PVar7.unknown + -8) + 0x20))
              ((long)puVar1 + lVar11,(long)param_2 + lVar11,PVar7.unknown);
    _swift_storeEnumTagMultiPayload((long)puVar1 + lVar11,lVar6,0);
  }
  else {
    _memcpy((void *)((long)puVar1 + lVar11),(void *)((long)param_2 + lVar11),
            *(size_t *)(*(long *)(lVar6 + -8) + 0x40));
  }
  puVar2 = (undefined8 *)((long)puVar1 + (long)*(int *)(lVar5 + 0x2c));
  puVar3 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar5 + 0x2c));
  uVar12 = *puVar3;
  uVar14 = puVar3[3];
  uVar13 = puVar3[2];
  puVar2[1] = puVar3[1];
  *puVar2 = uVar12;
  puVar2[3] = uVar14;
  puVar2[2] = uVar13;
  puVar2[4] = puVar3[4];
  puVar2 = (undefined8 *)((long)puVar1 + (long)*(int *)(lVar5 + 0x30));
  puVar3 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar5 + 0x30));
  puVar2[4] = puVar3[4];
  uVar14 = *puVar3;
  uVar13 = puVar3[3];
  uVar12 = puVar3[2];
  puVar2[1] = puVar3[1];
  *puVar2 = uVar14;
  puVar2[3] = uVar13;
  puVar2[2] = uVar12;
  *(undefined8 *)((long)puVar1 + (long)*(int *)(lVar5 + 0x34)) =
       *(undefined8 *)((long)param_2 + (long)*(int *)(lVar5 + 0x34));
  lVar10 = 0;
  FUN_100344010();
  puVar2 = (undefined8 *)((long)puVar1 + (long)*(int *)(lVar10 + 0x14));
  puVar3 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar10 + 0x14));
  uVar12 = *puVar3;
  uVar14 = puVar3[3];
  uVar13 = puVar3[2];
  puVar2[1] = puVar3[1];
  *puVar2 = uVar12;
  puVar2[3] = uVar14;
  puVar2[2] = uVar13;
  puVar2 = (undefined8 *)((long)puVar1 + (long)*(int *)(lVar10 + 0x18));
  puVar3 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar10 + 0x18));
  uVar12 = puVar3[4];
  uVar14 = puVar3[7];
  uVar13 = puVar3[6];
  puVar2[5] = puVar3[5];
  puVar2[4] = uVar12;
  puVar2[7] = uVar14;
  puVar2[6] = uVar13;
  *(undefined1 *)(puVar2 + 8) = *(undefined1 *)(puVar3 + 8);
  uVar14 = *puVar3;
  uVar13 = puVar3[3];
  uVar12 = puVar3[2];
  puVar2[1] = puVar3[1];
  *puVar2 = uVar14;
  puVar2[3] = uVar13;
  puVar2[2] = uVar12;
  puVar2 = (undefined8 *)((long)puVar1 + (long)*(int *)(lVar10 + 0x1c));
  puVar3 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar10 + 0x1c));
  uVar12 = *puVar3;
  uVar14 = puVar3[3];
  uVar13 = puVar3[2];
  puVar2[1] = puVar3[1];
  *puVar2 = uVar12;
  puVar2[3] = uVar14;
  puVar2[2] = uVar13;
  uVar12 = puVar3[4];
  uVar14 = puVar3[7];
  uVar13 = puVar3[6];
  puVar2[5] = puVar3[5];
  puVar2[4] = uVar12;
  puVar2[7] = uVar14;
  puVar2[6] = uVar13;
  puVar2 = (undefined8 *)((long)puVar1 + (long)*(int *)(lVar10 + 0x20));
  puVar3 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar10 + 0x20));
  uVar14 = *puVar3;
  uVar13 = puVar3[3];
  uVar12 = puVar3[2];
  puVar2[1] = puVar3[1];
  *puVar2 = uVar14;
  puVar2[3] = uVar13;
  puVar2[2] = uVar12;
  puVar1 = (undefined8 *)((long)puVar1 + (long)*(int *)(lVar10 + 0x24));
  param_2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar10 + 0x24));
  uVar12 = *param_2;
  uVar14 = param_2[3];
  uVar13 = param_2[2];
  puVar1[1] = param_2[1];
  *puVar1 = uVar12;
  puVar1[3] = uVar14;
  puVar1[2] = uVar13;
  return param_1;
}

