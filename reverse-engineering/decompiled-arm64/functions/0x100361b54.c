// rea decompile_all
// name: FUN_100361b54
// address: 0x100361b54
// body: available
// range: 0x100361b54-0x100361e4b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100361bc4 to 0x10059d2c4 _memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100361b54(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  PublicKey PVar8;
  PublicKey PVar9;
  PublicKey PVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  if (param_1 != param_2) {
    FUN_100014e90(param_1,FUN_10035ec40);
    puVar4 = param_2;
    _swift_getEnumCaseMultiPayload(param_2,param_3);
    if ((int)puVar4 != 0) {
      puVar4 = _memcpy(param_1,param_2,*(size_t *)(*(long *)(param_3 + -8) + 0x40));
      return puVar4;
    }
    *param_1 = *param_2;
    lVar5 = 0;
    FUN_10035ef0c();
    puVar4 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar5 + 0x14));
    param_2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar5 + 0x14));
    *puVar4 = *param_2;
    uVar12 = param_2[3];
    puVar4[4] = param_2[4];
    puVar4[3] = uVar12;
    uVar12 = param_2[1];
    puVar4[2] = param_2[2];
    puVar4[1] = uVar12;
    uVar12 = param_2[7];
    puVar4[8] = param_2[8];
    puVar4[7] = uVar12;
    uVar12 = param_2[9];
    puVar4[10] = param_2[10];
    puVar4[9] = uVar12;
    uVar12 = param_2[0xb];
    puVar4[0xc] = param_2[0xc];
    puVar4[0xb] = uVar12;
    uVar12 = param_2[5];
    puVar4[6] = param_2[6];
    puVar4[5] = uVar12;
    puVar4[0xd] = param_2[0xd];
    uVar14 = param_2[0x12];
    uVar13 = param_2[0x15];
    uVar12 = param_2[0x14];
    puVar4[0x13] = param_2[0x13];
    puVar4[0x12] = uVar14;
    puVar4[0x15] = uVar13;
    puVar4[0x14] = uVar12;
    uVar14 = param_2[0xe];
    uVar13 = param_2[0x11];
    uVar12 = param_2[0x10];
    puVar4[0xf] = param_2[0xf];
    puVar4[0xe] = uVar14;
    puVar4[0x11] = uVar13;
    puVar4[0x10] = uVar12;
    uVar14 = param_2[0x1a];
    uVar13 = param_2[0x1d];
    uVar12 = param_2[0x1c];
    puVar4[0x1b] = param_2[0x1b];
    puVar4[0x1a] = uVar14;
    puVar4[0x1d] = uVar13;
    puVar4[0x1c] = uVar12;
    uVar14 = param_2[0x16];
    uVar13 = param_2[0x19];
    uVar12 = param_2[0x18];
    puVar4[0x17] = param_2[0x17];
    puVar4[0x16] = uVar14;
    puVar4[0x19] = uVar13;
    puVar4[0x18] = uVar12;
    uVar12 = *(undefined8 *)((long)param_2 + 0x119);
    *(undefined8 *)((long)puVar4 + 0x121) = *(undefined8 *)((long)param_2 + 0x121);
    *(undefined8 *)((long)puVar4 + 0x119) = uVar12;
    uVar12 = param_2[0x20];
    uVar14 = param_2[0x23];
    uVar13 = param_2[0x22];
    puVar4[0x21] = param_2[0x21];
    puVar4[0x20] = uVar12;
    puVar4[0x23] = uVar14;
    puVar4[0x22] = uVar13;
    uVar12 = param_2[0x1e];
    puVar4[0x1f] = param_2[0x1f];
    puVar4[0x1e] = uVar12;
    puVar4[0x26] = param_2[0x26];
    lVar6 = 0;
    FUN_1004220ac();
    lVar11 = (long)*(int *)(lVar6 + 0x28);
    lVar7 = 0;
    FUN_10034cbe8();
    lVar5 = (long)param_2 + lVar11;
    _swift_getEnumCaseMultiPayload(lVar5,lVar7);
    iVar3 = (int)lVar5;
    if (iVar3 == 2) {
      PVar10 = CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
      (**(code **)(*(long *)(PVar10.unknown + -8) + 0x20))
                ((long)puVar4 + lVar11,(long)param_2 + lVar11,PVar10.unknown);
      _swift_storeEnumTagMultiPayload((long)puVar4 + lVar11,lVar7,2);
    }
    else if (iVar3 == 1) {
      PVar9 = CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
      (**(code **)(*(long *)(PVar9.unknown + -8) + 0x20))
                ((long)puVar4 + lVar11,(long)param_2 + lVar11,PVar9.unknown);
      _swift_storeEnumTagMultiPayload((long)puVar4 + lVar11,lVar7,1);
    }
    else if (iVar3 == 0) {
      PVar8 = CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
      (**(code **)(*(long *)(PVar8.unknown + -8) + 0x20))
                ((long)puVar4 + lVar11,(long)param_2 + lVar11,PVar8.unknown);
      _swift_storeEnumTagMultiPayload((long)puVar4 + lVar11,lVar7,0);
    }
    else {
      _memcpy((void *)((long)puVar4 + lVar11),(void *)((long)param_2 + lVar11),
              *(size_t *)(*(long *)(lVar7 + -8) + 0x40));
    }
    puVar1 = (undefined8 *)((long)puVar4 + (long)*(int *)(lVar6 + 0x2c));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar6 + 0x2c));
    uVar12 = *puVar2;
    uVar14 = puVar2[3];
    uVar13 = puVar2[2];
    puVar1[1] = puVar2[1];
    *puVar1 = uVar12;
    puVar1[3] = uVar14;
    puVar1[2] = uVar13;
    puVar1[4] = puVar2[4];
    puVar1 = (undefined8 *)((long)puVar4 + (long)*(int *)(lVar6 + 0x30));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar6 + 0x30));
    puVar1[4] = puVar2[4];
    uVar14 = *puVar2;
    uVar13 = puVar2[3];
    uVar12 = puVar2[2];
    puVar1[1] = puVar2[1];
    *puVar1 = uVar14;
    puVar1[3] = uVar13;
    puVar1[2] = uVar12;
    *(undefined8 *)((long)puVar4 + (long)*(int *)(lVar6 + 0x34)) =
         *(undefined8 *)((long)param_2 + (long)*(int *)(lVar6 + 0x34));
    lVar5 = 0;
    FUN_100344010();
    puVar1 = (undefined8 *)((long)puVar4 + (long)*(int *)(lVar5 + 0x14));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar5 + 0x14));
    uVar12 = *puVar2;
    uVar14 = puVar2[3];
    uVar13 = puVar2[2];
    puVar1[1] = puVar2[1];
    *puVar1 = uVar12;
    puVar1[3] = uVar14;
    puVar1[2] = uVar13;
    puVar1 = (undefined8 *)((long)puVar4 + (long)*(int *)(lVar5 + 0x18));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar5 + 0x18));
    uVar12 = puVar2[4];
    uVar14 = puVar2[7];
    uVar13 = puVar2[6];
    puVar1[5] = puVar2[5];
    puVar1[4] = uVar12;
    puVar1[7] = uVar14;
    puVar1[6] = uVar13;
    *(undefined1 *)(puVar1 + 8) = *(undefined1 *)(puVar2 + 8);
    uVar14 = *puVar2;
    uVar13 = puVar2[3];
    uVar12 = puVar2[2];
    puVar1[1] = puVar2[1];
    *puVar1 = uVar14;
    puVar1[3] = uVar13;
    puVar1[2] = uVar12;
    puVar1 = (undefined8 *)((long)puVar4 + (long)*(int *)(lVar5 + 0x1c));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar5 + 0x1c));
    uVar12 = *puVar2;
    uVar14 = puVar2[3];
    uVar13 = puVar2[2];
    puVar1[1] = puVar2[1];
    *puVar1 = uVar12;
    puVar1[3] = uVar14;
    puVar1[2] = uVar13;
    uVar12 = puVar2[4];
    uVar14 = puVar2[7];
    uVar13 = puVar2[6];
    puVar1[5] = puVar2[5];
    puVar1[4] = uVar12;
    puVar1[7] = uVar14;
    puVar1[6] = uVar13;
    puVar1 = (undefined8 *)((long)puVar4 + (long)*(int *)(lVar5 + 0x20));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar5 + 0x20));
    uVar14 = *puVar2;
    uVar13 = puVar2[3];
    uVar12 = puVar2[2];
    puVar1[1] = puVar2[1];
    *puVar1 = uVar14;
    puVar1[3] = uVar13;
    puVar1[2] = uVar12;
    puVar4 = (undefined8 *)((long)puVar4 + (long)*(int *)(lVar5 + 0x24));
    param_2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar5 + 0x24));
    uVar12 = *param_2;
    uVar14 = param_2[3];
    uVar13 = param_2[2];
    puVar4[1] = param_2[1];
    *puVar4 = uVar12;
    puVar4[3] = uVar14;
    puVar4[2] = uVar13;
    _swift_storeEnumTagMultiPayload(param_1,param_3,0);
  }
  return param_1;
}

