// rea decompile_all
// name: FUN_1003f98a4
// address: 0x1003f98a4
// body: available
// range: 0x1003f98a4-0x1003f9b2b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_1003f98a4(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  PublicKey PVar6;
  PublicKey PVar7;
  PublicKey PVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  *param_1 = *param_2;
  uVar11 = param_2[1];
  param_1[2] = param_2[2];
  param_1[1] = uVar11;
  uVar11 = param_2[3];
  param_1[4] = param_2[4];
  param_1[3] = uVar11;
  uVar11 = param_2[5];
  param_1[6] = param_2[6];
  param_1[5] = uVar11;
  uVar11 = param_2[7];
  param_1[8] = param_2[8];
  param_1[7] = uVar11;
  uVar11 = param_2[9];
  param_1[10] = param_2[10];
  param_1[9] = uVar11;
  uVar11 = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xb] = uVar11;
  param_1[0xd] = param_2[0xd];
  uVar12 = param_2[0xf];
  uVar11 = param_2[0xe];
  uVar14 = param_2[0x11];
  uVar13 = param_2[0x10];
  uVar15 = param_2[0x12];
  uVar17 = param_2[0x15];
  uVar16 = param_2[0x14];
  param_1[0x13] = param_2[0x13];
  param_1[0x12] = uVar15;
  param_1[0x15] = uVar17;
  param_1[0x14] = uVar16;
  param_1[0xf] = uVar12;
  param_1[0xe] = uVar11;
  param_1[0x11] = uVar14;
  param_1[0x10] = uVar13;
  uVar12 = param_2[0x17];
  uVar11 = param_2[0x16];
  uVar14 = param_2[0x19];
  uVar13 = param_2[0x18];
  uVar15 = param_2[0x1a];
  uVar17 = param_2[0x1d];
  uVar16 = param_2[0x1c];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1a] = uVar15;
  param_1[0x1d] = uVar17;
  param_1[0x1c] = uVar16;
  param_1[0x17] = uVar12;
  param_1[0x16] = uVar11;
  param_1[0x19] = uVar14;
  param_1[0x18] = uVar13;
  uVar12 = param_2[0x1f];
  uVar11 = param_2[0x1e];
  uVar14 = param_2[0x21];
  uVar13 = param_2[0x20];
  uVar16 = param_2[0x23];
  uVar15 = param_2[0x22];
  uVar17 = *(undefined8 *)((long)param_2 + 0x119);
  *(undefined8 *)((long)param_1 + 0x121) = *(undefined8 *)((long)param_2 + 0x121);
  *(undefined8 *)((long)param_1 + 0x119) = uVar17;
  param_1[0x21] = uVar14;
  param_1[0x20] = uVar13;
  param_1[0x23] = uVar16;
  param_1[0x22] = uVar15;
  param_1[0x1f] = uVar12;
  param_1[0x1e] = uVar11;
  param_1[0x26] = param_2[0x26];
  lVar4 = 0;
  FUN_1004220ac();
  lVar10 = (long)*(int *)(lVar4 + 0x28);
  lVar5 = 0;
  FUN_10034cbe8();
  lVar9 = (long)param_2 + lVar10;
  _swift_getEnumCaseMultiPayload(lVar9,lVar5);
  iVar3 = (int)lVar9;
  if (iVar3 == 2) {
    PVar8 = CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
    (**(code **)(*(long *)(PVar8.unknown + -8) + 0x20))
              ((long)param_1 + lVar10,(long)param_2 + lVar10,PVar8.unknown);
    _swift_storeEnumTagMultiPayload((long)param_1 + lVar10,lVar5,2);
  }
  else if (iVar3 == 1) {
    PVar7 = CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
    (**(code **)(*(long *)(PVar7.unknown + -8) + 0x20))
              ((long)param_1 + lVar10,(long)param_2 + lVar10,PVar7.unknown);
    _swift_storeEnumTagMultiPayload((long)param_1 + lVar10,lVar5,1);
  }
  else if (iVar3 == 0) {
    PVar6 = CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
    (**(code **)(*(long *)(PVar6.unknown + -8) + 0x20))
              ((long)param_1 + lVar10,(long)param_2 + lVar10,PVar6.unknown);
    _swift_storeEnumTagMultiPayload((long)param_1 + lVar10,lVar5,0);
  }
  else {
    _memcpy((void *)((long)param_1 + lVar10),(void *)((long)param_2 + lVar10),
            *(size_t *)(*(long *)(lVar5 + -8) + 0x40));
  }
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar4 + 0x2c));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar4 + 0x2c));
  uVar11 = *puVar2;
  uVar13 = puVar2[3];
  uVar12 = puVar2[2];
  puVar1[1] = puVar2[1];
  *puVar1 = uVar11;
  puVar1[3] = uVar13;
  puVar1[2] = uVar12;
  puVar1[4] = puVar2[4];
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar4 + 0x30));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar4 + 0x30));
  puVar1[4] = puVar2[4];
  uVar13 = *puVar2;
  uVar12 = puVar2[3];
  uVar11 = puVar2[2];
  puVar1[1] = puVar2[1];
  *puVar1 = uVar13;
  puVar1[3] = uVar12;
  puVar1[2] = uVar11;
  *(undefined8 *)((long)param_1 + (long)*(int *)(lVar4 + 0x34)) =
       *(undefined8 *)((long)param_2 + (long)*(int *)(lVar4 + 0x34));
  lVar9 = 0;
  FUN_100344010();
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar9 + 0x14));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar9 + 0x14));
  uVar11 = *puVar2;
  uVar13 = puVar2[3];
  uVar12 = puVar2[2];
  puVar1[1] = puVar2[1];
  *puVar1 = uVar11;
  puVar1[3] = uVar13;
  puVar1[2] = uVar12;
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar9 + 0x18));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar9 + 0x18));
  uVar11 = puVar2[4];
  uVar13 = puVar2[7];
  uVar12 = puVar2[6];
  puVar1[5] = puVar2[5];
  puVar1[4] = uVar11;
  puVar1[7] = uVar13;
  puVar1[6] = uVar12;
  *(undefined1 *)(puVar1 + 8) = *(undefined1 *)(puVar2 + 8);
  uVar13 = *puVar2;
  uVar12 = puVar2[3];
  uVar11 = puVar2[2];
  puVar1[1] = puVar2[1];
  *puVar1 = uVar13;
  puVar1[3] = uVar12;
  puVar1[2] = uVar11;
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar9 + 0x1c));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar9 + 0x1c));
  uVar11 = *puVar2;
  uVar13 = puVar2[3];
  uVar12 = puVar2[2];
  puVar1[1] = puVar2[1];
  *puVar1 = uVar11;
  puVar1[3] = uVar13;
  puVar1[2] = uVar12;
  uVar11 = puVar2[4];
  uVar13 = puVar2[7];
  uVar12 = puVar2[6];
  puVar1[5] = puVar2[5];
  puVar1[4] = uVar11;
  puVar1[7] = uVar13;
  puVar1[6] = uVar12;
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar9 + 0x20));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar9 + 0x20));
  uVar13 = *puVar2;
  uVar12 = puVar2[3];
  uVar11 = puVar2[2];
  puVar1[1] = puVar2[1];
  *puVar1 = uVar13;
  puVar1[3] = uVar12;
  puVar1[2] = uVar11;
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar9 + 0x24));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar9 + 0x24));
  uVar11 = *puVar2;
  uVar13 = puVar2[3];
  uVar12 = puVar2[2];
  puVar1[1] = puVar2[1];
  *puVar1 = uVar11;
  puVar1[3] = uVar13;
  puVar1[2] = uVar12;
  iVar3 = *(int *)(param_3 + 0x18);
  *(undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x14)) =
       *(undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x14));
  *(undefined8 *)((long)param_1 + (long)iVar3) = *(undefined8 *)((long)param_2 + (long)iVar3);
  return param_1;
}

