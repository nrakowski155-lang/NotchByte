// rea decompile_all
// name: FUN_100424d7c
// address: 0x100424d7c
// body: available
// range: 0x100424d7c-0x100424f5b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100424d7c(undefined8 *param_1,undefined8 *param_2,long param_3)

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
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  *param_1 = *param_2;
  uVar10 = param_2[1];
  param_1[2] = param_2[2];
  param_1[1] = uVar10;
  uVar10 = param_2[3];
  param_1[4] = param_2[4];
  param_1[3] = uVar10;
  uVar10 = param_2[5];
  param_1[6] = param_2[6];
  param_1[5] = uVar10;
  uVar10 = param_2[7];
  param_1[8] = param_2[8];
  param_1[7] = uVar10;
  uVar10 = param_2[9];
  param_1[10] = param_2[10];
  param_1[9] = uVar10;
  uVar10 = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xb] = uVar10;
  param_1[0xd] = param_2[0xd];
  uVar11 = param_2[0xf];
  uVar10 = param_2[0xe];
  uVar13 = param_2[0x11];
  uVar12 = param_2[0x10];
  uVar14 = param_2[0x12];
  uVar16 = param_2[0x15];
  uVar15 = param_2[0x14];
  param_1[0x13] = param_2[0x13];
  param_1[0x12] = uVar14;
  param_1[0x15] = uVar16;
  param_1[0x14] = uVar15;
  param_1[0xf] = uVar11;
  param_1[0xe] = uVar10;
  param_1[0x11] = uVar13;
  param_1[0x10] = uVar12;
  uVar11 = param_2[0x17];
  uVar10 = param_2[0x16];
  uVar13 = param_2[0x19];
  uVar12 = param_2[0x18];
  uVar14 = param_2[0x1a];
  uVar16 = param_2[0x1d];
  uVar15 = param_2[0x1c];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1a] = uVar14;
  param_1[0x1d] = uVar16;
  param_1[0x1c] = uVar15;
  param_1[0x17] = uVar11;
  param_1[0x16] = uVar10;
  param_1[0x19] = uVar13;
  param_1[0x18] = uVar12;
  uVar11 = param_2[0x1f];
  uVar10 = param_2[0x1e];
  uVar13 = param_2[0x21];
  uVar12 = param_2[0x20];
  uVar15 = param_2[0x23];
  uVar14 = param_2[0x22];
  uVar16 = *(undefined8 *)((long)param_2 + 0x119);
  *(undefined8 *)((long)param_1 + 0x121) = *(undefined8 *)((long)param_2 + 0x121);
  *(undefined8 *)((long)param_1 + 0x119) = uVar16;
  param_1[0x21] = uVar13;
  param_1[0x20] = uVar12;
  param_1[0x23] = uVar15;
  param_1[0x22] = uVar14;
  param_1[0x1f] = uVar11;
  param_1[0x1e] = uVar10;
  param_1[0x26] = param_2[0x26];
  lVar9 = (long)*(int *)(param_3 + 0x28);
  lVar4 = 0;
  FUN_10034cbe8();
  lVar5 = (long)param_2 + lVar9;
  _swift_getEnumCaseMultiPayload(lVar5,lVar4);
  iVar3 = (int)lVar5;
  if (iVar3 == 2) {
    PVar8 = CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
    (**(code **)(*(long *)(PVar8.unknown + -8) + 0x20))
              ((long)param_1 + lVar9,(long)param_2 + lVar9,PVar8.unknown);
    _swift_storeEnumTagMultiPayload((long)param_1 + lVar9,lVar4,2);
  }
  else if (iVar3 == 1) {
    PVar7 = CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
    (**(code **)(*(long *)(PVar7.unknown + -8) + 0x20))
              ((long)param_1 + lVar9,(long)param_2 + lVar9,PVar7.unknown);
    _swift_storeEnumTagMultiPayload((long)param_1 + lVar9,lVar4,1);
  }
  else if (iVar3 == 0) {
    PVar6 = CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
    (**(code **)(*(long *)(PVar6.unknown + -8) + 0x20))
              ((long)param_1 + lVar9,(long)param_2 + lVar9,PVar6.unknown);
    _swift_storeEnumTagMultiPayload((long)param_1 + lVar9,lVar4,0);
  }
  else {
    _memcpy((void *)((long)param_1 + lVar9),(void *)((long)param_2 + lVar9),
            *(size_t *)(*(long *)(lVar4 + -8) + 0x40));
  }
  iVar3 = *(int *)(param_3 + 0x30);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x2c));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x2c));
  uVar10 = *puVar2;
  uVar12 = puVar2[3];
  uVar11 = puVar2[2];
  puVar1[1] = puVar2[1];
  *puVar1 = uVar10;
  puVar1[3] = uVar12;
  puVar1[2] = uVar11;
  puVar1[4] = puVar2[4];
  puVar1 = (undefined8 *)((long)param_1 + (long)iVar3);
  puVar2 = (undefined8 *)((long)param_2 + (long)iVar3);
  puVar1[4] = puVar2[4];
  uVar12 = *puVar2;
  uVar11 = puVar2[3];
  uVar10 = puVar2[2];
  puVar1[1] = puVar2[1];
  *puVar1 = uVar12;
  puVar1[3] = uVar11;
  puVar1[2] = uVar10;
  *(undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x34)) =
       *(undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x34));
  return param_1;
}

