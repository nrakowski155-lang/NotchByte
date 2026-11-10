// rea decompile_all
// name: FUN_100403a90
// address: 0x100403a90
// body: available
// range: 0x100403a90-0x10040498f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100403f2c to 0x10059d2c4 _memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100403a90(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  PublicKey PVar6;
  undefined8 *puVar7;
  PublicKey PVar8;
  PublicKey PVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  if (param_1 != param_2) {
    FUN_100014e90(param_1,FUN_1003edcf0);
    puVar7 = param_2;
    _swift_getEnumCaseMultiPayload(param_2,param_3);
    iVar3 = (int)puVar7;
    if (iVar3 < 4) {
      if (iVar3 == 0) {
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
        uVar13 = param_2[0xf];
        uVar11 = param_2[0xe];
        uVar15 = param_2[0x11];
        uVar14 = param_2[0x10];
        uVar16 = param_2[0x12];
        uVar18 = param_2[0x15];
        uVar17 = param_2[0x14];
        param_1[0x13] = param_2[0x13];
        param_1[0x12] = uVar16;
        param_1[0x15] = uVar18;
        param_1[0x14] = uVar17;
        param_1[0xf] = uVar13;
        param_1[0xe] = uVar11;
        param_1[0x11] = uVar15;
        param_1[0x10] = uVar14;
        uVar13 = param_2[0x17];
        uVar11 = param_2[0x16];
        uVar15 = param_2[0x19];
        uVar14 = param_2[0x18];
        uVar16 = param_2[0x1a];
        uVar18 = param_2[0x1d];
        uVar17 = param_2[0x1c];
        param_1[0x1b] = param_2[0x1b];
        param_1[0x1a] = uVar16;
        param_1[0x1d] = uVar18;
        param_1[0x1c] = uVar17;
        param_1[0x17] = uVar13;
        param_1[0x16] = uVar11;
        param_1[0x19] = uVar15;
        param_1[0x18] = uVar14;
        uVar13 = param_2[0x1f];
        uVar11 = param_2[0x1e];
        uVar15 = param_2[0x21];
        uVar14 = param_2[0x20];
        uVar17 = param_2[0x23];
        uVar16 = param_2[0x22];
        uVar18 = *(undefined8 *)((long)param_2 + 0x119);
        *(undefined8 *)((long)param_1 + 0x121) = *(undefined8 *)((long)param_2 + 0x121);
        *(undefined8 *)((long)param_1 + 0x119) = uVar18;
        param_1[0x21] = uVar15;
        param_1[0x20] = uVar14;
        param_1[0x23] = uVar17;
        param_1[0x22] = uVar16;
        param_1[0x1f] = uVar13;
        param_1[0x1e] = uVar11;
        param_1[0x26] = param_2[0x26];
        lVar4 = 0;
        FUN_1004220ac();
        lVar12 = (long)*(int *)(lVar4 + 0x28);
        lVar5 = 0;
        FUN_10034cbe8();
        lVar10 = (long)param_2 + lVar12;
        _swift_getEnumCaseMultiPayload(lVar10,lVar5);
        iVar3 = (int)lVar10;
        if (iVar3 == 2) {
          PVar9 = CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
          (**(code **)(*(long *)(PVar9.unknown + -8) + 0x20))
                    ((long)param_1 + lVar12,(long)param_2 + lVar12,PVar9.unknown);
          _swift_storeEnumTagMultiPayload((long)param_1 + lVar12,lVar5,2);
        }
        else if (iVar3 == 1) {
          PVar8 = CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
          (**(code **)(*(long *)(PVar8.unknown + -8) + 0x20))
                    ((long)param_1 + lVar12,(long)param_2 + lVar12,PVar8.unknown);
          _swift_storeEnumTagMultiPayload((long)param_1 + lVar12,lVar5,1);
        }
        else if (iVar3 == 0) {
          PVar6 = CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
          (**(code **)(*(long *)(PVar6.unknown + -8) + 0x20))
                    ((long)param_1 + lVar12,(long)param_2 + lVar12,PVar6.unknown);
          _swift_storeEnumTagMultiPayload((long)param_1 + lVar12,lVar5,0);
        }
        else {
          _memcpy((void *)((long)param_1 + lVar12),(void *)((long)param_2 + lVar12),
                  *(size_t *)(*(long *)(lVar5 + -8) + 0x40));
        }
        puVar7 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar4 + 0x2c));
        puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar4 + 0x2c));
        uVar11 = *puVar1;
        uVar14 = puVar1[3];
        uVar13 = puVar1[2];
        puVar7[1] = puVar1[1];
        *puVar7 = uVar11;
        puVar7[3] = uVar14;
        puVar7[2] = uVar13;
        puVar7[4] = puVar1[4];
        puVar7 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar4 + 0x30));
        puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar4 + 0x30));
        puVar7[4] = puVar1[4];
        uVar14 = *puVar1;
        uVar13 = puVar1[3];
        uVar11 = puVar1[2];
        puVar7[1] = puVar1[1];
        *puVar7 = uVar14;
        puVar7[3] = uVar13;
        puVar7[2] = uVar11;
        *(undefined8 *)((long)param_1 + (long)*(int *)(lVar4 + 0x34)) =
             *(undefined8 *)((long)param_2 + (long)*(int *)(lVar4 + 0x34));
        lVar10 = 0;
        FUN_100344010();
        puVar7 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar10 + 0x14));
        puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar10 + 0x14));
        uVar11 = *puVar1;
        uVar14 = puVar1[3];
        uVar13 = puVar1[2];
        puVar7[1] = puVar1[1];
        *puVar7 = uVar11;
        puVar7[3] = uVar14;
        puVar7[2] = uVar13;
        puVar7 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar10 + 0x18));
        puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar10 + 0x18));
        uVar11 = puVar1[4];
        uVar14 = puVar1[7];
        uVar13 = puVar1[6];
        puVar7[5] = puVar1[5];
        puVar7[4] = uVar11;
        puVar7[7] = uVar14;
        puVar7[6] = uVar13;
        *(undefined1 *)(puVar7 + 8) = *(undefined1 *)(puVar1 + 8);
        uVar14 = *puVar1;
        uVar13 = puVar1[3];
        uVar11 = puVar1[2];
        puVar7[1] = puVar1[1];
        *puVar7 = uVar14;
        puVar7[3] = uVar13;
        puVar7[2] = uVar11;
        puVar7 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar10 + 0x1c));
        puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar10 + 0x1c));
        uVar11 = *puVar1;
        uVar14 = puVar1[3];
        uVar13 = puVar1[2];
        puVar7[1] = puVar1[1];
        *puVar7 = uVar11;
        puVar7[3] = uVar14;
        puVar7[2] = uVar13;
        uVar11 = puVar1[4];
        uVar14 = puVar1[7];
        uVar13 = puVar1[6];
        puVar7[5] = puVar1[5];
        puVar7[4] = uVar11;
        puVar7[7] = uVar14;
        puVar7[6] = uVar13;
        puVar7 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar10 + 0x20));
        puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar10 + 0x20));
        uVar14 = *puVar1;
        uVar13 = puVar1[3];
        uVar11 = puVar1[2];
        puVar7[1] = puVar1[1];
        *puVar7 = uVar14;
        puVar7[3] = uVar13;
        puVar7[2] = uVar11;
        puVar7 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar10 + 0x24));
        puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar10 + 0x24));
        uVar11 = *puVar1;
        uVar14 = puVar1[3];
        uVar13 = puVar1[2];
        puVar7[1] = puVar1[1];
        *puVar7 = uVar11;
        puVar7[3] = uVar14;
        puVar7[2] = uVar13;
        lVar10 = 0;
        FUN_1003f2594();
        *(undefined8 *)((long)param_1 + (long)*(int *)(lVar10 + 0x14)) =
             *(undefined8 *)((long)param_2 + (long)*(int *)(lVar10 + 0x14));
        uVar11 = 0;
      }
      else if (iVar3 == 1) {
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
        uVar13 = param_2[0xf];
        uVar11 = param_2[0xe];
        uVar15 = param_2[0x11];
        uVar14 = param_2[0x10];
        uVar16 = param_2[0x12];
        uVar18 = param_2[0x15];
        uVar17 = param_2[0x14];
        param_1[0x13] = param_2[0x13];
        param_1[0x12] = uVar16;
        param_1[0x15] = uVar18;
        param_1[0x14] = uVar17;
        param_1[0xf] = uVar13;
        param_1[0xe] = uVar11;
        param_1[0x11] = uVar15;
        param_1[0x10] = uVar14;
        uVar13 = param_2[0x17];
        uVar11 = param_2[0x16];
        uVar15 = param_2[0x19];
        uVar14 = param_2[0x18];
        uVar16 = param_2[0x1a];
        uVar18 = param_2[0x1d];
        uVar17 = param_2[0x1c];
        param_1[0x1b] = param_2[0x1b];
        param_1[0x1a] = uVar16;
        param_1[0x1d] = uVar18;
        param_1[0x1c] = uVar17;
        param_1[0x17] = uVar13;
        param_1[0x16] = uVar11;
        param_1[0x19] = uVar15;
        param_1[0x18] = uVar14;
        uVar13 = param_2[0x1f];
        uVar11 = param_2[0x1e];
        uVar15 = param_2[0x21];
        uVar14 = param_2[0x20];
        uVar17 = param_2[0x23];
        uVar16 = param_2[0x22];
        uVar18 = *(undefined8 *)((long)param_2 + 0x119);
        *(undefined8 *)((long)param_1 + 0x121) = *(undefined8 *)((long)param_2 + 0x121);
        *(undefined8 *)((long)param_1 + 0x119) = uVar18;
        param_1[0x21] = uVar15;
        param_1[0x20] = uVar14;
        param_1[0x23] = uVar17;
        param_1[0x22] = uVar16;
        param_1[0x1f] = uVar13;
        param_1[0x1e] = uVar11;
        param_1[0x26] = param_2[0x26];
        lVar4 = 0;
        FUN_1004220ac();
        lVar12 = (long)*(int *)(lVar4 + 0x28);
        lVar5 = 0;
        FUN_10034cbe8();
        lVar10 = (long)param_2 + lVar12;
        _swift_getEnumCaseMultiPayload(lVar10,lVar5);
        iVar3 = (int)lVar10;
        if (iVar3 == 2) {
          PVar9 = CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
          (**(code **)(*(long *)(PVar9.unknown + -8) + 0x20))
                    ((long)param_1 + lVar12,(long)param_2 + lVar12,PVar9.unknown);
          _swift_storeEnumTagMultiPayload((long)param_1 + lVar12,lVar5,2);
        }
        else if (iVar3 == 1) {
          PVar8 = CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
          (**(code **)(*(long *)(PVar8.unknown + -8) + 0x20))
                    ((long)param_1 + lVar12,(long)param_2 + lVar12,PVar8.unknown);
          _swift_storeEnumTagMultiPayload((long)param_1 + lVar12,lVar5,1);
        }
        else if (iVar3 == 0) {
          PVar6 = CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
          (**(code **)(*(long *)(PVar6.unknown + -8) + 0x20))
                    ((long)param_1 + lVar12,(long)param_2 + lVar12,PVar6.unknown);
          _swift_storeEnumTagMultiPayload((long)param_1 + lVar12,lVar5,0);
        }
        else {
          _memcpy((void *)((long)param_1 + lVar12),(void *)((long)param_2 + lVar12),
                  *(size_t *)(*(long *)(lVar5 + -8) + 0x40));
        }
        puVar7 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar4 + 0x2c));
        puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar4 + 0x2c));
        uVar11 = *puVar1;
        uVar14 = puVar1[3];
        uVar13 = puVar1[2];
        puVar7[1] = puVar1[1];
        *puVar7 = uVar11;
        puVar7[3] = uVar14;
        puVar7[2] = uVar13;
        puVar7[4] = puVar1[4];
        puVar7 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar4 + 0x30));
        puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar4 + 0x30));
        puVar7[4] = puVar1[4];
        uVar14 = *puVar1;
        uVar13 = puVar1[3];
        uVar11 = puVar1[2];
        puVar7[1] = puVar1[1];
        *puVar7 = uVar14;
        puVar7[3] = uVar13;
        puVar7[2] = uVar11;
        *(undefined8 *)((long)param_1 + (long)*(int *)(lVar4 + 0x34)) =
             *(undefined8 *)((long)param_2 + (long)*(int *)(lVar4 + 0x34));
        lVar10 = 0;
        FUN_100344010();
        puVar7 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar10 + 0x14));
        puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar10 + 0x14));
        uVar11 = *puVar1;
        uVar14 = puVar1[3];
        uVar13 = puVar1[2];
        puVar7[1] = puVar1[1];
        *puVar7 = uVar11;
        puVar7[3] = uVar14;
        puVar7[2] = uVar13;
        puVar7 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar10 + 0x18));
        puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar10 + 0x18));
        uVar11 = puVar1[4];
        uVar14 = puVar1[7];
        uVar13 = puVar1[6];
        puVar7[5] = puVar1[5];
        puVar7[4] = uVar11;
        puVar7[7] = uVar14;
        puVar7[6] = uVar13;
        *(undefined1 *)(puVar7 + 8) = *(undefined1 *)(puVar1 + 8);
        uVar14 = *puVar1;
        uVar13 = puVar1[3];
        uVar11 = puVar1[2];
        puVar7[1] = puVar1[1];
        *puVar7 = uVar14;
        puVar7[3] = uVar13;
        puVar7[2] = uVar11;
        puVar7 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar10 + 0x1c));
        puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar10 + 0x1c));
        uVar11 = *puVar1;
        uVar14 = puVar1[3];
        uVar13 = puVar1[2];
        puVar7[1] = puVar1[1];
        *puVar7 = uVar11;
        puVar7[3] = uVar14;
        puVar7[2] = uVar13;
        uVar11 = puVar1[4];
        uVar14 = puVar1[7];
        uVar13 = puVar1[6];
        puVar7[5] = puVar1[5];
        puVar7[4] = uVar11;
        puVar7[7] = uVar14;
        puVar7[6] = uVar13;
        puVar7 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar10 + 0x20));
        puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar10 + 0x20));
        uVar14 = *puVar1;
        uVar13 = puVar1[3];
        uVar11 = puVar1[2];
        puVar7[1] = puVar1[1];
        *puVar7 = uVar14;
        puVar7[3] = uVar13;
        puVar7[2] = uVar11;
        puVar7 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar10 + 0x24));
        puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar10 + 0x24));
        uVar11 = *puVar1;
        uVar14 = puVar1[3];
        uVar13 = puVar1[2];
        puVar7[1] = puVar1[1];
        *puVar7 = uVar11;
        puVar7[3] = uVar14;
        puVar7[2] = uVar13;
        lVar10 = 0;
        FUN_1003f25a8();
        param_2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar10 + 0x14));
        uVar11 = *param_2;
        puVar7 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar10 + 0x14));
        puVar7[1] = param_2[1];
        *puVar7 = uVar11;
        uVar11 = 1;
      }
      else {
        if (iVar3 != 3) {
LAB_100403f08:
          puVar7 = _memcpy(param_1,param_2,*(size_t *)(*(long *)(param_3 + -8) + 0x40));
          return puVar7;
        }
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
        uVar13 = param_2[0xf];
        uVar11 = param_2[0xe];
        uVar15 = param_2[0x11];
        uVar14 = param_2[0x10];
        uVar16 = param_2[0x12];
        uVar18 = param_2[0x15];
        uVar17 = param_2[0x14];
        param_1[0x13] = param_2[0x13];
        param_1[0x12] = uVar16;
        param_1[0x15] = uVar18;
        param_1[0x14] = uVar17;
        param_1[0xf] = uVar13;
        param_1[0xe] = uVar11;
        param_1[0x11] = uVar15;
        param_1[0x10] = uVar14;
        uVar13 = param_2[0x17];
        uVar11 = param_2[0x16];
        uVar15 = param_2[0x19];
        uVar14 = param_2[0x18];
        uVar16 = param_2[0x1a];
        uVar18 = param_2[0x1d];
        uVar17 = param_2[0x1c];
        param_1[0x1b] = param_2[0x1b];
        param_1[0x1a] = uVar16;
        param_1[0x1d] = uVar18;
        param_1[0x1c] = uVar17;
        param_1[0x17] = uVar13;
        param_1[0x16] = uVar11;
        param_1[0x19] = uVar15;
        param_1[0x18] = uVar14;
        uVar13 = param_2[0x1f];
        uVar11 = param_2[0x1e];
        uVar15 = param_2[0x21];
        uVar14 = param_2[0x20];
        uVar17 = param_2[0x23];
        uVar16 = param_2[0x22];
        uVar18 = *(undefined8 *)((long)param_2 + 0x119);
        *(undefined8 *)((long)param_1 + 0x121) = *(undefined8 *)((long)param_2 + 0x121);
        *(undefined8 *)((long)param_1 + 0x119) = uVar18;
        param_1[0x21] = uVar15;
        param_1[0x20] = uVar14;
        param_1[0x23] = uVar17;
        param_1[0x22] = uVar16;
        param_1[0x1f] = uVar13;
        param_1[0x1e] = uVar11;
        param_1[0x26] = param_2[0x26];
        lVar4 = 0;
        FUN_1004220ac();
        lVar12 = (long)*(int *)(lVar4 + 0x28);
        lVar5 = 0;
        FUN_10034cbe8();
        lVar10 = (long)param_2 + lVar12;
        _swift_getEnumCaseMultiPayload(lVar10,lVar5);
        iVar3 = (int)lVar10;
        if (iVar3 == 2) {
          PVar9 = CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
          (**(code **)(*(long *)(PVar9.unknown + -8) + 0x20))
                    ((long)param_1 + lVar12,(long)param_2 + lVar12,PVar9.unknown);
          _swift_storeEnumTagMultiPayload((long)param_1 + lVar12,lVar5,2);
        }
        else if (iVar3 == 1) {
          PVar8 = CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
          (**(code **)(*(long *)(PVar8.unknown + -8) + 0x20))
                    ((long)param_1 + lVar12,(long)param_2 + lVar12,PVar8.unknown);
          _swift_storeEnumTagMultiPayload((long)param_1 + lVar12,lVar5,1);
        }
        else if (iVar3 == 0) {
          PVar6 = CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
          (**(code **)(*(long *)(PVar6.unknown + -8) + 0x20))
                    ((long)param_1 + lVar12,(long)param_2 + lVar12,PVar6.unknown);
          _swift_storeEnumTagMultiPayload((long)param_1 + lVar12,lVar5,0);
        }
        else {
          _memcpy((void *)((long)param_1 + lVar12),(void *)((long)param_2 + lVar12),
                  *(size_t *)(*(long *)(lVar5 + -8) + 0x40));
        }
        puVar7 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar4 + 0x2c));
        puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar4 + 0x2c));
        uVar11 = *puVar1;
        uVar14 = puVar1[3];
        uVar13 = puVar1[2];
        puVar7[1] = puVar1[1];
        *puVar7 = uVar11;
        puVar7[3] = uVar14;
        puVar7[2] = uVar13;
        puVar7[4] = puVar1[4];
        puVar7 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar4 + 0x30));
        puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar4 + 0x30));
        puVar7[4] = puVar1[4];
        uVar14 = *puVar1;
        uVar13 = puVar1[3];
        uVar11 = puVar1[2];
        puVar7[1] = puVar1[1];
        *puVar7 = uVar14;
        puVar7[3] = uVar13;
        puVar7[2] = uVar11;
        *(undefined8 *)((long)param_1 + (long)*(int *)(lVar4 + 0x34)) =
             *(undefined8 *)((long)param_2 + (long)*(int *)(lVar4 + 0x34));
        lVar10 = 0;
        FUN_100344010();
        puVar7 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar10 + 0x14));
        puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar10 + 0x14));
        uVar11 = *puVar1;
        uVar14 = puVar1[3];
        uVar13 = puVar1[2];
        puVar7[1] = puVar1[1];
        *puVar7 = uVar11;
        puVar7[3] = uVar14;
        puVar7[2] = uVar13;
        puVar7 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar10 + 0x18));
        puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar10 + 0x18));
        uVar11 = puVar1[4];
        uVar14 = puVar1[7];
        uVar13 = puVar1[6];
        puVar7[5] = puVar1[5];
        puVar7[4] = uVar11;
        puVar7[7] = uVar14;
        puVar7[6] = uVar13;
        *(undefined1 *)(puVar7 + 8) = *(undefined1 *)(puVar1 + 8);
        uVar14 = *puVar1;
        uVar13 = puVar1[3];
        uVar11 = puVar1[2];
        puVar7[1] = puVar1[1];
        *puVar7 = uVar14;
        puVar7[3] = uVar13;
        puVar7[2] = uVar11;
        puVar7 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar10 + 0x1c));
        puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar10 + 0x1c));
        uVar11 = *puVar1;
        uVar14 = puVar1[3];
        uVar13 = puVar1[2];
        puVar7[1] = puVar1[1];
        *puVar7 = uVar11;
        puVar7[3] = uVar14;
        puVar7[2] = uVar13;
        uVar11 = puVar1[4];
        uVar14 = puVar1[7];
        uVar13 = puVar1[6];
        puVar7[5] = puVar1[5];
        puVar7[4] = uVar11;
        puVar7[7] = uVar14;
        puVar7[6] = uVar13;
        puVar7 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar10 + 0x20));
        puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar10 + 0x20));
        uVar14 = *puVar1;
        uVar13 = puVar1[3];
        uVar11 = puVar1[2];
        puVar7[1] = puVar1[1];
        *puVar7 = uVar14;
        puVar7[3] = uVar13;
        puVar7[2] = uVar11;
        puVar7 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar10 + 0x24));
        puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar10 + 0x24));
        uVar11 = *puVar1;
        uVar14 = puVar1[3];
        uVar13 = puVar1[2];
        puVar7[1] = puVar1[1];
        *puVar7 = uVar11;
        puVar7[3] = uVar14;
        puVar7[2] = uVar13;
        lVar10 = 0;
        FUN_1003f25bc();
        *(undefined8 *)((long)param_1 + (long)*(int *)(lVar10 + 0x14)) =
             *(undefined8 *)((long)param_2 + (long)*(int *)(lVar10 + 0x14));
        *(undefined8 *)((long)param_1 + (long)*(int *)(lVar10 + 0x18)) =
             *(undefined8 *)((long)param_2 + (long)*(int *)(lVar10 + 0x18));
        uVar11 = 3;
      }
    }
    else if (iVar3 == 4) {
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
      uVar13 = param_2[0xf];
      uVar11 = param_2[0xe];
      uVar15 = param_2[0x11];
      uVar14 = param_2[0x10];
      uVar16 = param_2[0x12];
      uVar18 = param_2[0x15];
      uVar17 = param_2[0x14];
      param_1[0x13] = param_2[0x13];
      param_1[0x12] = uVar16;
      param_1[0x15] = uVar18;
      param_1[0x14] = uVar17;
      param_1[0xf] = uVar13;
      param_1[0xe] = uVar11;
      param_1[0x11] = uVar15;
      param_1[0x10] = uVar14;
      uVar13 = param_2[0x17];
      uVar11 = param_2[0x16];
      uVar15 = param_2[0x19];
      uVar14 = param_2[0x18];
      uVar16 = param_2[0x1a];
      uVar18 = param_2[0x1d];
      uVar17 = param_2[0x1c];
      param_1[0x1b] = param_2[0x1b];
      param_1[0x1a] = uVar16;
      param_1[0x1d] = uVar18;
      param_1[0x1c] = uVar17;
      param_1[0x17] = uVar13;
      param_1[0x16] = uVar11;
      param_1[0x19] = uVar15;
      param_1[0x18] = uVar14;
      uVar13 = param_2[0x1f];
      uVar11 = param_2[0x1e];
      uVar15 = param_2[0x21];
      uVar14 = param_2[0x20];
      uVar17 = param_2[0x23];
      uVar16 = param_2[0x22];
      uVar18 = *(undefined8 *)((long)param_2 + 0x119);
      *(undefined8 *)((long)param_1 + 0x121) = *(undefined8 *)((long)param_2 + 0x121);
      *(undefined8 *)((long)param_1 + 0x119) = uVar18;
      param_1[0x21] = uVar15;
      param_1[0x20] = uVar14;
      param_1[0x23] = uVar17;
      param_1[0x22] = uVar16;
      param_1[0x1f] = uVar13;
      param_1[0x1e] = uVar11;
      param_1[0x26] = param_2[0x26];
      lVar4 = 0;
      FUN_1004220ac();
      lVar12 = (long)*(int *)(lVar4 + 0x28);
      lVar5 = 0;
      FUN_10034cbe8();
      lVar10 = (long)param_2 + lVar12;
      _swift_getEnumCaseMultiPayload(lVar10,lVar5);
      iVar3 = (int)lVar10;
      if (iVar3 == 2) {
        PVar9 = CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
        (**(code **)(*(long *)(PVar9.unknown + -8) + 0x20))
                  ((long)param_1 + lVar12,(long)param_2 + lVar12,PVar9.unknown);
        _swift_storeEnumTagMultiPayload((long)param_1 + lVar12,lVar5,2);
      }
      else if (iVar3 == 1) {
        PVar8 = CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
        (**(code **)(*(long *)(PVar8.unknown + -8) + 0x20))
                  ((long)param_1 + lVar12,(long)param_2 + lVar12,PVar8.unknown);
        _swift_storeEnumTagMultiPayload((long)param_1 + lVar12,lVar5,1);
      }
      else if (iVar3 == 0) {
        PVar6 = CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
        (**(code **)(*(long *)(PVar6.unknown + -8) + 0x20))
                  ((long)param_1 + lVar12,(long)param_2 + lVar12,PVar6.unknown);
        _swift_storeEnumTagMultiPayload((long)param_1 + lVar12,lVar5,0);
      }
      else {
        _memcpy((void *)((long)param_1 + lVar12),(void *)((long)param_2 + lVar12),
                *(size_t *)(*(long *)(lVar5 + -8) + 0x40));
      }
      puVar7 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar4 + 0x2c));
      puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar4 + 0x2c));
      uVar11 = *puVar1;
      uVar14 = puVar1[3];
      uVar13 = puVar1[2];
      puVar7[1] = puVar1[1];
      *puVar7 = uVar11;
      puVar7[3] = uVar14;
      puVar7[2] = uVar13;
      puVar7[4] = puVar1[4];
      puVar7 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar4 + 0x30));
      puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar4 + 0x30));
      puVar7[4] = puVar1[4];
      uVar14 = *puVar1;
      uVar13 = puVar1[3];
      uVar11 = puVar1[2];
      puVar7[1] = puVar1[1];
      *puVar7 = uVar14;
      puVar7[3] = uVar13;
      puVar7[2] = uVar11;
      *(undefined8 *)((long)param_1 + (long)*(int *)(lVar4 + 0x34)) =
           *(undefined8 *)((long)param_2 + (long)*(int *)(lVar4 + 0x34));
      lVar10 = 0;
      FUN_100344010();
      puVar7 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar10 + 0x14));
      puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar10 + 0x14));
      uVar11 = *puVar1;
      uVar14 = puVar1[3];
      uVar13 = puVar1[2];
      puVar7[1] = puVar1[1];
      *puVar7 = uVar11;
      puVar7[3] = uVar14;
      puVar7[2] = uVar13;
      puVar7 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar10 + 0x18));
      puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar10 + 0x18));
      uVar11 = puVar1[4];
      uVar14 = puVar1[7];
      uVar13 = puVar1[6];
      puVar7[5] = puVar1[5];
      puVar7[4] = uVar11;
      puVar7[7] = uVar14;
      puVar7[6] = uVar13;
      *(undefined1 *)(puVar7 + 8) = *(undefined1 *)(puVar1 + 8);
      uVar14 = *puVar1;
      uVar13 = puVar1[3];
      uVar11 = puVar1[2];
      puVar7[1] = puVar1[1];
      *puVar7 = uVar14;
      puVar7[3] = uVar13;
      puVar7[2] = uVar11;
      puVar7 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar10 + 0x1c));
      puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar10 + 0x1c));
      uVar11 = *puVar1;
      uVar14 = puVar1[3];
      uVar13 = puVar1[2];
      puVar7[1] = puVar1[1];
      *puVar7 = uVar11;
      puVar7[3] = uVar14;
      puVar7[2] = uVar13;
      uVar11 = puVar1[4];
      uVar14 = puVar1[7];
      uVar13 = puVar1[6];
      puVar7[5] = puVar1[5];
      puVar7[4] = uVar11;
      puVar7[7] = uVar14;
      puVar7[6] = uVar13;
      puVar7 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar10 + 0x20));
      puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar10 + 0x20));
      uVar14 = *puVar1;
      uVar13 = puVar1[3];
      uVar11 = puVar1[2];
      puVar7[1] = puVar1[1];
      *puVar7 = uVar14;
      puVar7[3] = uVar13;
      puVar7[2] = uVar11;
      puVar7 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar10 + 0x24));
      puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar10 + 0x24));
      uVar11 = *puVar1;
      uVar14 = puVar1[3];
      uVar13 = puVar1[2];
      puVar7[1] = puVar1[1];
      *puVar7 = uVar11;
      puVar7[3] = uVar14;
      puVar7[2] = uVar13;
      lVar10 = 0;
      FUN_1003f25d0();
      *(undefined8 *)((long)param_1 + (long)*(int *)(lVar10 + 0x14)) =
           *(undefined8 *)((long)param_2 + (long)*(int *)(lVar10 + 0x14));
      uVar11 = 4;
    }
    else if (iVar3 == 9) {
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
      uVar13 = param_2[0xf];
      uVar11 = param_2[0xe];
      uVar15 = param_2[0x11];
      uVar14 = param_2[0x10];
      uVar16 = param_2[0x12];
      uVar18 = param_2[0x15];
      uVar17 = param_2[0x14];
      param_1[0x13] = param_2[0x13];
      param_1[0x12] = uVar16;
      param_1[0x15] = uVar18;
      param_1[0x14] = uVar17;
      param_1[0xf] = uVar13;
      param_1[0xe] = uVar11;
      param_1[0x11] = uVar15;
      param_1[0x10] = uVar14;
      uVar13 = param_2[0x17];
      uVar11 = param_2[0x16];
      uVar15 = param_2[0x19];
      uVar14 = param_2[0x18];
      uVar16 = param_2[0x1a];
      uVar18 = param_2[0x1d];
      uVar17 = param_2[0x1c];
      param_1[0x1b] = param_2[0x1b];
      param_1[0x1a] = uVar16;
      param_1[0x1d] = uVar18;
      param_1[0x1c] = uVar17;
      param_1[0x17] = uVar13;
      param_1[0x16] = uVar11;
      param_1[0x19] = uVar15;
      param_1[0x18] = uVar14;
      uVar13 = param_2[0x1f];
      uVar11 = param_2[0x1e];
      uVar15 = param_2[0x21];
      uVar14 = param_2[0x20];
      uVar17 = param_2[0x23];
      uVar16 = param_2[0x22];
      uVar18 = *(undefined8 *)((long)param_2 + 0x119);
      *(undefined8 *)((long)param_1 + 0x121) = *(undefined8 *)((long)param_2 + 0x121);
      *(undefined8 *)((long)param_1 + 0x119) = uVar18;
      param_1[0x21] = uVar15;
      param_1[0x20] = uVar14;
      param_1[0x23] = uVar17;
      param_1[0x22] = uVar16;
      param_1[0x1f] = uVar13;
      param_1[0x1e] = uVar11;
      param_1[0x26] = param_2[0x26];
      lVar4 = 0;
      FUN_1004220ac();
      lVar12 = (long)*(int *)(lVar4 + 0x28);
      lVar5 = 0;
      FUN_10034cbe8();
      lVar10 = (long)param_2 + lVar12;
      _swift_getEnumCaseMultiPayload(lVar10,lVar5);
      iVar3 = (int)lVar10;
      if (iVar3 == 2) {
        PVar9 = CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
        (**(code **)(*(long *)(PVar9.unknown + -8) + 0x20))
                  ((long)param_1 + lVar12,(long)param_2 + lVar12,PVar9.unknown);
        _swift_storeEnumTagMultiPayload((long)param_1 + lVar12,lVar5,2);
      }
      else if (iVar3 == 1) {
        PVar8 = CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
        (**(code **)(*(long *)(PVar8.unknown + -8) + 0x20))
                  ((long)param_1 + lVar12,(long)param_2 + lVar12,PVar8.unknown);
        _swift_storeEnumTagMultiPayload((long)param_1 + lVar12,lVar5,1);
      }
      else if (iVar3 == 0) {
        PVar6 = CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
        (**(code **)(*(long *)(PVar6.unknown + -8) + 0x20))
                  ((long)param_1 + lVar12,(long)param_2 + lVar12,PVar6.unknown);
        _swift_storeEnumTagMultiPayload((long)param_1 + lVar12,lVar5,0);
      }
      else {
        _memcpy((void *)((long)param_1 + lVar12),(void *)((long)param_2 + lVar12),
                *(size_t *)(*(long *)(lVar5 + -8) + 0x40));
      }
      puVar7 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar4 + 0x2c));
      puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar4 + 0x2c));
      uVar11 = *puVar1;
      uVar14 = puVar1[3];
      uVar13 = puVar1[2];
      puVar7[1] = puVar1[1];
      *puVar7 = uVar11;
      puVar7[3] = uVar14;
      puVar7[2] = uVar13;
      puVar7[4] = puVar1[4];
      puVar7 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar4 + 0x30));
      puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar4 + 0x30));
      puVar7[4] = puVar1[4];
      uVar14 = *puVar1;
      uVar13 = puVar1[3];
      uVar11 = puVar1[2];
      puVar7[1] = puVar1[1];
      *puVar7 = uVar14;
      puVar7[3] = uVar13;
      puVar7[2] = uVar11;
      *(undefined8 *)((long)param_1 + (long)*(int *)(lVar4 + 0x34)) =
           *(undefined8 *)((long)param_2 + (long)*(int *)(lVar4 + 0x34));
      lVar10 = 0;
      FUN_100344010();
      puVar7 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar10 + 0x14));
      puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar10 + 0x14));
      uVar11 = *puVar1;
      uVar14 = puVar1[3];
      uVar13 = puVar1[2];
      puVar7[1] = puVar1[1];
      *puVar7 = uVar11;
      puVar7[3] = uVar14;
      puVar7[2] = uVar13;
      puVar7 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar10 + 0x18));
      puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar10 + 0x18));
      uVar11 = puVar1[4];
      uVar14 = puVar1[7];
      uVar13 = puVar1[6];
      puVar7[5] = puVar1[5];
      puVar7[4] = uVar11;
      puVar7[7] = uVar14;
      puVar7[6] = uVar13;
      *(undefined1 *)(puVar7 + 8) = *(undefined1 *)(puVar1 + 8);
      uVar14 = *puVar1;
      uVar13 = puVar1[3];
      uVar11 = puVar1[2];
      puVar7[1] = puVar1[1];
      *puVar7 = uVar14;
      puVar7[3] = uVar13;
      puVar7[2] = uVar11;
      puVar7 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar10 + 0x1c));
      puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar10 + 0x1c));
      uVar11 = *puVar1;
      uVar14 = puVar1[3];
      uVar13 = puVar1[2];
      puVar7[1] = puVar1[1];
      *puVar7 = uVar11;
      puVar7[3] = uVar14;
      puVar7[2] = uVar13;
      uVar11 = puVar1[4];
      uVar14 = puVar1[7];
      uVar13 = puVar1[6];
      puVar7[5] = puVar1[5];
      puVar7[4] = uVar11;
      puVar7[7] = uVar14;
      puVar7[6] = uVar13;
      puVar7 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar10 + 0x20));
      puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar10 + 0x20));
      uVar14 = *puVar1;
      uVar13 = puVar1[3];
      uVar11 = puVar1[2];
      puVar7[1] = puVar1[1];
      *puVar7 = uVar14;
      puVar7[3] = uVar13;
      puVar7[2] = uVar11;
      puVar7 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar10 + 0x24));
      param_2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar10 + 0x24));
      uVar11 = *param_2;
      uVar14 = param_2[3];
      uVar13 = param_2[2];
      puVar7[1] = param_2[1];
      *puVar7 = uVar11;
      puVar7[3] = uVar14;
      puVar7[2] = uVar13;
      uVar11 = 9;
    }
    else {
      if (iVar3 != 10) goto LAB_100403f08;
      *param_1 = *param_2;
      lVar10 = 0;
      FUN_1003f25e4();
      puVar7 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar10 + 0x14));
      param_2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar10 + 0x14));
      *puVar7 = *param_2;
      uVar11 = param_2[3];
      puVar7[4] = param_2[4];
      puVar7[3] = uVar11;
      uVar11 = param_2[1];
      puVar7[2] = param_2[2];
      puVar7[1] = uVar11;
      uVar11 = param_2[7];
      puVar7[8] = param_2[8];
      puVar7[7] = uVar11;
      uVar11 = param_2[9];
      puVar7[10] = param_2[10];
      puVar7[9] = uVar11;
      uVar11 = param_2[0xb];
      puVar7[0xc] = param_2[0xc];
      puVar7[0xb] = uVar11;
      uVar11 = param_2[5];
      puVar7[6] = param_2[6];
      puVar7[5] = uVar11;
      puVar7[0xd] = param_2[0xd];
      uVar14 = param_2[0x12];
      uVar13 = param_2[0x15];
      uVar11 = param_2[0x14];
      puVar7[0x13] = param_2[0x13];
      puVar7[0x12] = uVar14;
      puVar7[0x15] = uVar13;
      puVar7[0x14] = uVar11;
      uVar14 = param_2[0xe];
      uVar13 = param_2[0x11];
      uVar11 = param_2[0x10];
      puVar7[0xf] = param_2[0xf];
      puVar7[0xe] = uVar14;
      puVar7[0x11] = uVar13;
      puVar7[0x10] = uVar11;
      uVar14 = param_2[0x1a];
      uVar13 = param_2[0x1d];
      uVar11 = param_2[0x1c];
      puVar7[0x1b] = param_2[0x1b];
      puVar7[0x1a] = uVar14;
      puVar7[0x1d] = uVar13;
      puVar7[0x1c] = uVar11;
      uVar14 = param_2[0x16];
      uVar13 = param_2[0x19];
      uVar11 = param_2[0x18];
      puVar7[0x17] = param_2[0x17];
      puVar7[0x16] = uVar14;
      puVar7[0x19] = uVar13;
      puVar7[0x18] = uVar11;
      uVar11 = *(undefined8 *)((long)param_2 + 0x119);
      *(undefined8 *)((long)puVar7 + 0x121) = *(undefined8 *)((long)param_2 + 0x121);
      *(undefined8 *)((long)puVar7 + 0x119) = uVar11;
      uVar11 = param_2[0x20];
      uVar14 = param_2[0x23];
      uVar13 = param_2[0x22];
      puVar7[0x21] = param_2[0x21];
      puVar7[0x20] = uVar11;
      puVar7[0x23] = uVar14;
      puVar7[0x22] = uVar13;
      uVar11 = param_2[0x1e];
      puVar7[0x1f] = param_2[0x1f];
      puVar7[0x1e] = uVar11;
      puVar7[0x26] = param_2[0x26];
      lVar4 = 0;
      FUN_1004220ac();
      lVar12 = (long)*(int *)(lVar4 + 0x28);
      lVar5 = 0;
      FUN_10034cbe8();
      lVar10 = (long)param_2 + lVar12;
      _swift_getEnumCaseMultiPayload(lVar10,lVar5);
      iVar3 = (int)lVar10;
      if (iVar3 == 2) {
        PVar9 = CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
        (**(code **)(*(long *)(PVar9.unknown + -8) + 0x20))
                  ((long)puVar7 + lVar12,(long)param_2 + lVar12,PVar9.unknown);
        _swift_storeEnumTagMultiPayload((long)puVar7 + lVar12,lVar5,2);
      }
      else if (iVar3 == 1) {
        PVar8 = CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
        (**(code **)(*(long *)(PVar8.unknown + -8) + 0x20))
                  ((long)puVar7 + lVar12,(long)param_2 + lVar12,PVar8.unknown);
        _swift_storeEnumTagMultiPayload((long)puVar7 + lVar12,lVar5,1);
      }
      else if (iVar3 == 0) {
        PVar6 = CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
        (**(code **)(*(long *)(PVar6.unknown + -8) + 0x20))
                  ((long)puVar7 + lVar12,(long)param_2 + lVar12,PVar6.unknown);
        _swift_storeEnumTagMultiPayload((long)puVar7 + lVar12,lVar5,0);
      }
      else {
        _memcpy((void *)((long)puVar7 + lVar12),(void *)((long)param_2 + lVar12),
                *(size_t *)(*(long *)(lVar5 + -8) + 0x40));
      }
      puVar1 = (undefined8 *)((long)puVar7 + (long)*(int *)(lVar4 + 0x2c));
      puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar4 + 0x2c));
      uVar11 = *puVar2;
      uVar14 = puVar2[3];
      uVar13 = puVar2[2];
      puVar1[1] = puVar2[1];
      *puVar1 = uVar11;
      puVar1[3] = uVar14;
      puVar1[2] = uVar13;
      puVar1[4] = puVar2[4];
      puVar1 = (undefined8 *)((long)puVar7 + (long)*(int *)(lVar4 + 0x30));
      puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar4 + 0x30));
      puVar1[4] = puVar2[4];
      uVar14 = *puVar2;
      uVar13 = puVar2[3];
      uVar11 = puVar2[2];
      puVar1[1] = puVar2[1];
      *puVar1 = uVar14;
      puVar1[3] = uVar13;
      puVar1[2] = uVar11;
      *(undefined8 *)((long)puVar7 + (long)*(int *)(lVar4 + 0x34)) =
           *(undefined8 *)((long)param_2 + (long)*(int *)(lVar4 + 0x34));
      lVar10 = 0;
      FUN_100344010();
      puVar1 = (undefined8 *)((long)puVar7 + (long)*(int *)(lVar10 + 0x14));
      puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar10 + 0x14));
      uVar11 = *puVar2;
      uVar14 = puVar2[3];
      uVar13 = puVar2[2];
      puVar1[1] = puVar2[1];
      *puVar1 = uVar11;
      puVar1[3] = uVar14;
      puVar1[2] = uVar13;
      puVar1 = (undefined8 *)((long)puVar7 + (long)*(int *)(lVar10 + 0x18));
      puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar10 + 0x18));
      uVar11 = puVar2[4];
      uVar14 = puVar2[7];
      uVar13 = puVar2[6];
      puVar1[5] = puVar2[5];
      puVar1[4] = uVar11;
      puVar1[7] = uVar14;
      puVar1[6] = uVar13;
      *(undefined1 *)(puVar1 + 8) = *(undefined1 *)(puVar2 + 8);
      uVar14 = *puVar2;
      uVar13 = puVar2[3];
      uVar11 = puVar2[2];
      puVar1[1] = puVar2[1];
      *puVar1 = uVar14;
      puVar1[3] = uVar13;
      puVar1[2] = uVar11;
      puVar1 = (undefined8 *)((long)puVar7 + (long)*(int *)(lVar10 + 0x1c));
      puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar10 + 0x1c));
      uVar11 = *puVar2;
      uVar14 = puVar2[3];
      uVar13 = puVar2[2];
      puVar1[1] = puVar2[1];
      *puVar1 = uVar11;
      puVar1[3] = uVar14;
      puVar1[2] = uVar13;
      uVar11 = puVar2[4];
      uVar14 = puVar2[7];
      uVar13 = puVar2[6];
      puVar1[5] = puVar2[5];
      puVar1[4] = uVar11;
      puVar1[7] = uVar14;
      puVar1[6] = uVar13;
      puVar1 = (undefined8 *)((long)puVar7 + (long)*(int *)(lVar10 + 0x20));
      puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar10 + 0x20));
      uVar14 = *puVar2;
      uVar13 = puVar2[3];
      uVar11 = puVar2[2];
      puVar1[1] = puVar2[1];
      *puVar1 = uVar14;
      puVar1[3] = uVar13;
      puVar1[2] = uVar11;
      puVar7 = (undefined8 *)((long)puVar7 + (long)*(int *)(lVar10 + 0x24));
      param_2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar10 + 0x24));
      uVar11 = *param_2;
      uVar14 = param_2[3];
      uVar13 = param_2[2];
      puVar7[1] = param_2[1];
      *puVar7 = uVar11;
      puVar7[3] = uVar14;
      puVar7[2] = uVar13;
      uVar11 = 10;
    }
    _swift_storeEnumTagMultiPayload(param_1,param_3,uVar11);
  }
  return param_1;
}

