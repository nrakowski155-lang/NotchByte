// rea decompile_all
// name: FUN_1003f7790
// address: 0x1003f7790
// body: available
// range: 0x1003f7790-0x1003f8697 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003f7c34 to 0x10059d2c4 _memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_1003f7790(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  PublicKey PVar7;
  undefined8 *puVar8;
  PublicKey PVar9;
  PublicKey PVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  if (param_1 != param_2) {
    FUN_100014e90(param_1,FUN_1003edcf0);
    lVar4 = 0;
    FUN_1003edcf0();
    puVar8 = param_2;
    _swift_getEnumCaseMultiPayload(param_2,lVar4);
    iVar3 = (int)puVar8;
    if (iVar3 < 4) {
      if (iVar3 == 0) {
        *param_1 = *param_2;
        uVar12 = param_2[1];
        param_1[2] = param_2[2];
        param_1[1] = uVar12;
        uVar12 = param_2[3];
        param_1[4] = param_2[4];
        param_1[3] = uVar12;
        uVar12 = param_2[5];
        param_1[6] = param_2[6];
        param_1[5] = uVar12;
        uVar12 = param_2[7];
        param_1[8] = param_2[8];
        param_1[7] = uVar12;
        uVar12 = param_2[9];
        param_1[10] = param_2[10];
        param_1[9] = uVar12;
        uVar12 = param_2[0xb];
        param_1[0xc] = param_2[0xc];
        param_1[0xb] = uVar12;
        param_1[0xd] = param_2[0xd];
        uVar14 = param_2[0xf];
        uVar12 = param_2[0xe];
        uVar16 = param_2[0x11];
        uVar15 = param_2[0x10];
        uVar17 = param_2[0x12];
        uVar19 = param_2[0x15];
        uVar18 = param_2[0x14];
        param_1[0x13] = param_2[0x13];
        param_1[0x12] = uVar17;
        param_1[0x15] = uVar19;
        param_1[0x14] = uVar18;
        param_1[0xf] = uVar14;
        param_1[0xe] = uVar12;
        param_1[0x11] = uVar16;
        param_1[0x10] = uVar15;
        uVar14 = param_2[0x17];
        uVar12 = param_2[0x16];
        uVar16 = param_2[0x19];
        uVar15 = param_2[0x18];
        uVar17 = param_2[0x1a];
        uVar19 = param_2[0x1d];
        uVar18 = param_2[0x1c];
        param_1[0x1b] = param_2[0x1b];
        param_1[0x1a] = uVar17;
        param_1[0x1d] = uVar19;
        param_1[0x1c] = uVar18;
        param_1[0x17] = uVar14;
        param_1[0x16] = uVar12;
        param_1[0x19] = uVar16;
        param_1[0x18] = uVar15;
        uVar14 = param_2[0x1f];
        uVar12 = param_2[0x1e];
        uVar16 = param_2[0x21];
        uVar15 = param_2[0x20];
        uVar18 = param_2[0x23];
        uVar17 = param_2[0x22];
        uVar19 = *(undefined8 *)((long)param_2 + 0x119);
        *(undefined8 *)((long)param_1 + 0x121) = *(undefined8 *)((long)param_2 + 0x121);
        *(undefined8 *)((long)param_1 + 0x119) = uVar19;
        param_1[0x21] = uVar16;
        param_1[0x20] = uVar15;
        param_1[0x23] = uVar18;
        param_1[0x22] = uVar17;
        param_1[0x1f] = uVar14;
        param_1[0x1e] = uVar12;
        param_1[0x26] = param_2[0x26];
        lVar5 = 0;
        FUN_1004220ac();
        lVar13 = (long)*(int *)(lVar5 + 0x28);
        lVar6 = 0;
        FUN_10034cbe8();
        lVar11 = (long)param_2 + lVar13;
        _swift_getEnumCaseMultiPayload(lVar11,lVar6);
        iVar3 = (int)lVar11;
        if (iVar3 == 2) {
          PVar10 = CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
          (**(code **)(*(long *)(PVar10.unknown + -8) + 0x20))
                    ((long)param_1 + lVar13,(long)param_2 + lVar13,PVar10.unknown);
          _swift_storeEnumTagMultiPayload((long)param_1 + lVar13,lVar6,2);
        }
        else if (iVar3 == 1) {
          PVar9 = CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
          (**(code **)(*(long *)(PVar9.unknown + -8) + 0x20))
                    ((long)param_1 + lVar13,(long)param_2 + lVar13,PVar9.unknown);
          _swift_storeEnumTagMultiPayload((long)param_1 + lVar13,lVar6,1);
        }
        else if (iVar3 == 0) {
          PVar7 = CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
          (**(code **)(*(long *)(PVar7.unknown + -8) + 0x20))
                    ((long)param_1 + lVar13,(long)param_2 + lVar13,PVar7.unknown);
          _swift_storeEnumTagMultiPayload((long)param_1 + lVar13,lVar6,0);
        }
        else {
          _memcpy((void *)((long)param_1 + lVar13),(void *)((long)param_2 + lVar13),
                  *(size_t *)(*(long *)(lVar6 + -8) + 0x40));
        }
        puVar8 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar5 + 0x2c));
        puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar5 + 0x2c));
        uVar12 = *puVar1;
        uVar15 = puVar1[3];
        uVar14 = puVar1[2];
        puVar8[1] = puVar1[1];
        *puVar8 = uVar12;
        puVar8[3] = uVar15;
        puVar8[2] = uVar14;
        puVar8[4] = puVar1[4];
        puVar8 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar5 + 0x30));
        puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar5 + 0x30));
        puVar8[4] = puVar1[4];
        uVar15 = *puVar1;
        uVar14 = puVar1[3];
        uVar12 = puVar1[2];
        puVar8[1] = puVar1[1];
        *puVar8 = uVar15;
        puVar8[3] = uVar14;
        puVar8[2] = uVar12;
        *(undefined8 *)((long)param_1 + (long)*(int *)(lVar5 + 0x34)) =
             *(undefined8 *)((long)param_2 + (long)*(int *)(lVar5 + 0x34));
        lVar11 = 0;
        FUN_100344010();
        puVar8 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar11 + 0x14));
        puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar11 + 0x14));
        uVar12 = *puVar1;
        uVar15 = puVar1[3];
        uVar14 = puVar1[2];
        puVar8[1] = puVar1[1];
        *puVar8 = uVar12;
        puVar8[3] = uVar15;
        puVar8[2] = uVar14;
        puVar8 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar11 + 0x18));
        puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar11 + 0x18));
        uVar12 = puVar1[4];
        uVar15 = puVar1[7];
        uVar14 = puVar1[6];
        puVar8[5] = puVar1[5];
        puVar8[4] = uVar12;
        puVar8[7] = uVar15;
        puVar8[6] = uVar14;
        *(undefined1 *)(puVar8 + 8) = *(undefined1 *)(puVar1 + 8);
        uVar15 = *puVar1;
        uVar14 = puVar1[3];
        uVar12 = puVar1[2];
        puVar8[1] = puVar1[1];
        *puVar8 = uVar15;
        puVar8[3] = uVar14;
        puVar8[2] = uVar12;
        puVar8 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar11 + 0x1c));
        puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar11 + 0x1c));
        uVar12 = *puVar1;
        uVar15 = puVar1[3];
        uVar14 = puVar1[2];
        puVar8[1] = puVar1[1];
        *puVar8 = uVar12;
        puVar8[3] = uVar15;
        puVar8[2] = uVar14;
        uVar12 = puVar1[4];
        uVar15 = puVar1[7];
        uVar14 = puVar1[6];
        puVar8[5] = puVar1[5];
        puVar8[4] = uVar12;
        puVar8[7] = uVar15;
        puVar8[6] = uVar14;
        puVar8 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar11 + 0x20));
        puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar11 + 0x20));
        uVar15 = *puVar1;
        uVar14 = puVar1[3];
        uVar12 = puVar1[2];
        puVar8[1] = puVar1[1];
        *puVar8 = uVar15;
        puVar8[3] = uVar14;
        puVar8[2] = uVar12;
        puVar8 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar11 + 0x24));
        puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar11 + 0x24));
        uVar12 = *puVar1;
        uVar15 = puVar1[3];
        uVar14 = puVar1[2];
        puVar8[1] = puVar1[1];
        *puVar8 = uVar12;
        puVar8[3] = uVar15;
        puVar8[2] = uVar14;
        lVar11 = 0;
        FUN_1003f2594();
        *(undefined8 *)((long)param_1 + (long)*(int *)(lVar11 + 0x14)) =
             *(undefined8 *)((long)param_2 + (long)*(int *)(lVar11 + 0x14));
        uVar12 = 0;
      }
      else if (iVar3 == 1) {
        *param_1 = *param_2;
        uVar12 = param_2[1];
        param_1[2] = param_2[2];
        param_1[1] = uVar12;
        uVar12 = param_2[3];
        param_1[4] = param_2[4];
        param_1[3] = uVar12;
        uVar12 = param_2[5];
        param_1[6] = param_2[6];
        param_1[5] = uVar12;
        uVar12 = param_2[7];
        param_1[8] = param_2[8];
        param_1[7] = uVar12;
        uVar12 = param_2[9];
        param_1[10] = param_2[10];
        param_1[9] = uVar12;
        uVar12 = param_2[0xb];
        param_1[0xc] = param_2[0xc];
        param_1[0xb] = uVar12;
        param_1[0xd] = param_2[0xd];
        uVar14 = param_2[0xf];
        uVar12 = param_2[0xe];
        uVar16 = param_2[0x11];
        uVar15 = param_2[0x10];
        uVar17 = param_2[0x12];
        uVar19 = param_2[0x15];
        uVar18 = param_2[0x14];
        param_1[0x13] = param_2[0x13];
        param_1[0x12] = uVar17;
        param_1[0x15] = uVar19;
        param_1[0x14] = uVar18;
        param_1[0xf] = uVar14;
        param_1[0xe] = uVar12;
        param_1[0x11] = uVar16;
        param_1[0x10] = uVar15;
        uVar14 = param_2[0x17];
        uVar12 = param_2[0x16];
        uVar16 = param_2[0x19];
        uVar15 = param_2[0x18];
        uVar17 = param_2[0x1a];
        uVar19 = param_2[0x1d];
        uVar18 = param_2[0x1c];
        param_1[0x1b] = param_2[0x1b];
        param_1[0x1a] = uVar17;
        param_1[0x1d] = uVar19;
        param_1[0x1c] = uVar18;
        param_1[0x17] = uVar14;
        param_1[0x16] = uVar12;
        param_1[0x19] = uVar16;
        param_1[0x18] = uVar15;
        uVar14 = param_2[0x1f];
        uVar12 = param_2[0x1e];
        uVar16 = param_2[0x21];
        uVar15 = param_2[0x20];
        uVar18 = param_2[0x23];
        uVar17 = param_2[0x22];
        uVar19 = *(undefined8 *)((long)param_2 + 0x119);
        *(undefined8 *)((long)param_1 + 0x121) = *(undefined8 *)((long)param_2 + 0x121);
        *(undefined8 *)((long)param_1 + 0x119) = uVar19;
        param_1[0x21] = uVar16;
        param_1[0x20] = uVar15;
        param_1[0x23] = uVar18;
        param_1[0x22] = uVar17;
        param_1[0x1f] = uVar14;
        param_1[0x1e] = uVar12;
        param_1[0x26] = param_2[0x26];
        lVar5 = 0;
        FUN_1004220ac();
        lVar13 = (long)*(int *)(lVar5 + 0x28);
        lVar6 = 0;
        FUN_10034cbe8();
        lVar11 = (long)param_2 + lVar13;
        _swift_getEnumCaseMultiPayload(lVar11,lVar6);
        iVar3 = (int)lVar11;
        if (iVar3 == 2) {
          PVar10 = CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
          (**(code **)(*(long *)(PVar10.unknown + -8) + 0x20))
                    ((long)param_1 + lVar13,(long)param_2 + lVar13,PVar10.unknown);
          _swift_storeEnumTagMultiPayload((long)param_1 + lVar13,lVar6,2);
        }
        else if (iVar3 == 1) {
          PVar9 = CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
          (**(code **)(*(long *)(PVar9.unknown + -8) + 0x20))
                    ((long)param_1 + lVar13,(long)param_2 + lVar13,PVar9.unknown);
          _swift_storeEnumTagMultiPayload((long)param_1 + lVar13,lVar6,1);
        }
        else if (iVar3 == 0) {
          PVar7 = CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
          (**(code **)(*(long *)(PVar7.unknown + -8) + 0x20))
                    ((long)param_1 + lVar13,(long)param_2 + lVar13,PVar7.unknown);
          _swift_storeEnumTagMultiPayload((long)param_1 + lVar13,lVar6,0);
        }
        else {
          _memcpy((void *)((long)param_1 + lVar13),(void *)((long)param_2 + lVar13),
                  *(size_t *)(*(long *)(lVar6 + -8) + 0x40));
        }
        puVar8 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar5 + 0x2c));
        puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar5 + 0x2c));
        uVar12 = *puVar1;
        uVar15 = puVar1[3];
        uVar14 = puVar1[2];
        puVar8[1] = puVar1[1];
        *puVar8 = uVar12;
        puVar8[3] = uVar15;
        puVar8[2] = uVar14;
        puVar8[4] = puVar1[4];
        puVar8 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar5 + 0x30));
        puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar5 + 0x30));
        puVar8[4] = puVar1[4];
        uVar15 = *puVar1;
        uVar14 = puVar1[3];
        uVar12 = puVar1[2];
        puVar8[1] = puVar1[1];
        *puVar8 = uVar15;
        puVar8[3] = uVar14;
        puVar8[2] = uVar12;
        *(undefined8 *)((long)param_1 + (long)*(int *)(lVar5 + 0x34)) =
             *(undefined8 *)((long)param_2 + (long)*(int *)(lVar5 + 0x34));
        lVar11 = 0;
        FUN_100344010();
        puVar8 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar11 + 0x14));
        puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar11 + 0x14));
        uVar12 = *puVar1;
        uVar15 = puVar1[3];
        uVar14 = puVar1[2];
        puVar8[1] = puVar1[1];
        *puVar8 = uVar12;
        puVar8[3] = uVar15;
        puVar8[2] = uVar14;
        puVar8 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar11 + 0x18));
        puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar11 + 0x18));
        uVar12 = puVar1[4];
        uVar15 = puVar1[7];
        uVar14 = puVar1[6];
        puVar8[5] = puVar1[5];
        puVar8[4] = uVar12;
        puVar8[7] = uVar15;
        puVar8[6] = uVar14;
        *(undefined1 *)(puVar8 + 8) = *(undefined1 *)(puVar1 + 8);
        uVar15 = *puVar1;
        uVar14 = puVar1[3];
        uVar12 = puVar1[2];
        puVar8[1] = puVar1[1];
        *puVar8 = uVar15;
        puVar8[3] = uVar14;
        puVar8[2] = uVar12;
        puVar8 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar11 + 0x1c));
        puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar11 + 0x1c));
        uVar12 = *puVar1;
        uVar15 = puVar1[3];
        uVar14 = puVar1[2];
        puVar8[1] = puVar1[1];
        *puVar8 = uVar12;
        puVar8[3] = uVar15;
        puVar8[2] = uVar14;
        uVar12 = puVar1[4];
        uVar15 = puVar1[7];
        uVar14 = puVar1[6];
        puVar8[5] = puVar1[5];
        puVar8[4] = uVar12;
        puVar8[7] = uVar15;
        puVar8[6] = uVar14;
        puVar8 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar11 + 0x20));
        puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar11 + 0x20));
        uVar15 = *puVar1;
        uVar14 = puVar1[3];
        uVar12 = puVar1[2];
        puVar8[1] = puVar1[1];
        *puVar8 = uVar15;
        puVar8[3] = uVar14;
        puVar8[2] = uVar12;
        puVar8 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar11 + 0x24));
        puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar11 + 0x24));
        uVar12 = *puVar1;
        uVar15 = puVar1[3];
        uVar14 = puVar1[2];
        puVar8[1] = puVar1[1];
        *puVar8 = uVar12;
        puVar8[3] = uVar15;
        puVar8[2] = uVar14;
        lVar11 = 0;
        FUN_1003f25a8();
        param_2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar11 + 0x14));
        uVar12 = *param_2;
        puVar8 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar11 + 0x14));
        puVar8[1] = param_2[1];
        *puVar8 = uVar12;
        uVar12 = 1;
      }
      else {
        if (iVar3 != 3) {
LAB_1003f7c10:
          puVar8 = _memcpy(param_1,param_2,*(size_t *)(*(long *)(lVar4 + -8) + 0x40));
          return puVar8;
        }
        *param_1 = *param_2;
        uVar12 = param_2[1];
        param_1[2] = param_2[2];
        param_1[1] = uVar12;
        uVar12 = param_2[3];
        param_1[4] = param_2[4];
        param_1[3] = uVar12;
        uVar12 = param_2[5];
        param_1[6] = param_2[6];
        param_1[5] = uVar12;
        uVar12 = param_2[7];
        param_1[8] = param_2[8];
        param_1[7] = uVar12;
        uVar12 = param_2[9];
        param_1[10] = param_2[10];
        param_1[9] = uVar12;
        uVar12 = param_2[0xb];
        param_1[0xc] = param_2[0xc];
        param_1[0xb] = uVar12;
        param_1[0xd] = param_2[0xd];
        uVar14 = param_2[0xf];
        uVar12 = param_2[0xe];
        uVar16 = param_2[0x11];
        uVar15 = param_2[0x10];
        uVar17 = param_2[0x12];
        uVar19 = param_2[0x15];
        uVar18 = param_2[0x14];
        param_1[0x13] = param_2[0x13];
        param_1[0x12] = uVar17;
        param_1[0x15] = uVar19;
        param_1[0x14] = uVar18;
        param_1[0xf] = uVar14;
        param_1[0xe] = uVar12;
        param_1[0x11] = uVar16;
        param_1[0x10] = uVar15;
        uVar14 = param_2[0x17];
        uVar12 = param_2[0x16];
        uVar16 = param_2[0x19];
        uVar15 = param_2[0x18];
        uVar17 = param_2[0x1a];
        uVar19 = param_2[0x1d];
        uVar18 = param_2[0x1c];
        param_1[0x1b] = param_2[0x1b];
        param_1[0x1a] = uVar17;
        param_1[0x1d] = uVar19;
        param_1[0x1c] = uVar18;
        param_1[0x17] = uVar14;
        param_1[0x16] = uVar12;
        param_1[0x19] = uVar16;
        param_1[0x18] = uVar15;
        uVar14 = param_2[0x1f];
        uVar12 = param_2[0x1e];
        uVar16 = param_2[0x21];
        uVar15 = param_2[0x20];
        uVar18 = param_2[0x23];
        uVar17 = param_2[0x22];
        uVar19 = *(undefined8 *)((long)param_2 + 0x119);
        *(undefined8 *)((long)param_1 + 0x121) = *(undefined8 *)((long)param_2 + 0x121);
        *(undefined8 *)((long)param_1 + 0x119) = uVar19;
        param_1[0x21] = uVar16;
        param_1[0x20] = uVar15;
        param_1[0x23] = uVar18;
        param_1[0x22] = uVar17;
        param_1[0x1f] = uVar14;
        param_1[0x1e] = uVar12;
        param_1[0x26] = param_2[0x26];
        lVar5 = 0;
        FUN_1004220ac();
        lVar13 = (long)*(int *)(lVar5 + 0x28);
        lVar6 = 0;
        FUN_10034cbe8();
        lVar11 = (long)param_2 + lVar13;
        _swift_getEnumCaseMultiPayload(lVar11,lVar6);
        iVar3 = (int)lVar11;
        if (iVar3 == 2) {
          PVar10 = CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
          (**(code **)(*(long *)(PVar10.unknown + -8) + 0x20))
                    ((long)param_1 + lVar13,(long)param_2 + lVar13,PVar10.unknown);
          _swift_storeEnumTagMultiPayload((long)param_1 + lVar13,lVar6,2);
        }
        else if (iVar3 == 1) {
          PVar9 = CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
          (**(code **)(*(long *)(PVar9.unknown + -8) + 0x20))
                    ((long)param_1 + lVar13,(long)param_2 + lVar13,PVar9.unknown);
          _swift_storeEnumTagMultiPayload((long)param_1 + lVar13,lVar6,1);
        }
        else if (iVar3 == 0) {
          PVar7 = CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
          (**(code **)(*(long *)(PVar7.unknown + -8) + 0x20))
                    ((long)param_1 + lVar13,(long)param_2 + lVar13,PVar7.unknown);
          _swift_storeEnumTagMultiPayload((long)param_1 + lVar13,lVar6,0);
        }
        else {
          _memcpy((void *)((long)param_1 + lVar13),(void *)((long)param_2 + lVar13),
                  *(size_t *)(*(long *)(lVar6 + -8) + 0x40));
        }
        puVar8 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar5 + 0x2c));
        puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar5 + 0x2c));
        uVar12 = *puVar1;
        uVar15 = puVar1[3];
        uVar14 = puVar1[2];
        puVar8[1] = puVar1[1];
        *puVar8 = uVar12;
        puVar8[3] = uVar15;
        puVar8[2] = uVar14;
        puVar8[4] = puVar1[4];
        puVar8 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar5 + 0x30));
        puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar5 + 0x30));
        puVar8[4] = puVar1[4];
        uVar15 = *puVar1;
        uVar14 = puVar1[3];
        uVar12 = puVar1[2];
        puVar8[1] = puVar1[1];
        *puVar8 = uVar15;
        puVar8[3] = uVar14;
        puVar8[2] = uVar12;
        *(undefined8 *)((long)param_1 + (long)*(int *)(lVar5 + 0x34)) =
             *(undefined8 *)((long)param_2 + (long)*(int *)(lVar5 + 0x34));
        lVar11 = 0;
        FUN_100344010();
        puVar8 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar11 + 0x14));
        puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar11 + 0x14));
        uVar12 = *puVar1;
        uVar15 = puVar1[3];
        uVar14 = puVar1[2];
        puVar8[1] = puVar1[1];
        *puVar8 = uVar12;
        puVar8[3] = uVar15;
        puVar8[2] = uVar14;
        puVar8 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar11 + 0x18));
        puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar11 + 0x18));
        uVar12 = puVar1[4];
        uVar15 = puVar1[7];
        uVar14 = puVar1[6];
        puVar8[5] = puVar1[5];
        puVar8[4] = uVar12;
        puVar8[7] = uVar15;
        puVar8[6] = uVar14;
        *(undefined1 *)(puVar8 + 8) = *(undefined1 *)(puVar1 + 8);
        uVar15 = *puVar1;
        uVar14 = puVar1[3];
        uVar12 = puVar1[2];
        puVar8[1] = puVar1[1];
        *puVar8 = uVar15;
        puVar8[3] = uVar14;
        puVar8[2] = uVar12;
        puVar8 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar11 + 0x1c));
        puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar11 + 0x1c));
        uVar12 = *puVar1;
        uVar15 = puVar1[3];
        uVar14 = puVar1[2];
        puVar8[1] = puVar1[1];
        *puVar8 = uVar12;
        puVar8[3] = uVar15;
        puVar8[2] = uVar14;
        uVar12 = puVar1[4];
        uVar15 = puVar1[7];
        uVar14 = puVar1[6];
        puVar8[5] = puVar1[5];
        puVar8[4] = uVar12;
        puVar8[7] = uVar15;
        puVar8[6] = uVar14;
        puVar8 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar11 + 0x20));
        puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar11 + 0x20));
        uVar15 = *puVar1;
        uVar14 = puVar1[3];
        uVar12 = puVar1[2];
        puVar8[1] = puVar1[1];
        *puVar8 = uVar15;
        puVar8[3] = uVar14;
        puVar8[2] = uVar12;
        puVar8 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar11 + 0x24));
        puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar11 + 0x24));
        uVar12 = *puVar1;
        uVar15 = puVar1[3];
        uVar14 = puVar1[2];
        puVar8[1] = puVar1[1];
        *puVar8 = uVar12;
        puVar8[3] = uVar15;
        puVar8[2] = uVar14;
        lVar11 = 0;
        FUN_1003f25bc();
        *(undefined8 *)((long)param_1 + (long)*(int *)(lVar11 + 0x14)) =
             *(undefined8 *)((long)param_2 + (long)*(int *)(lVar11 + 0x14));
        *(undefined8 *)((long)param_1 + (long)*(int *)(lVar11 + 0x18)) =
             *(undefined8 *)((long)param_2 + (long)*(int *)(lVar11 + 0x18));
        uVar12 = 3;
      }
    }
    else if (iVar3 == 4) {
      *param_1 = *param_2;
      uVar12 = param_2[1];
      param_1[2] = param_2[2];
      param_1[1] = uVar12;
      uVar12 = param_2[3];
      param_1[4] = param_2[4];
      param_1[3] = uVar12;
      uVar12 = param_2[5];
      param_1[6] = param_2[6];
      param_1[5] = uVar12;
      uVar12 = param_2[7];
      param_1[8] = param_2[8];
      param_1[7] = uVar12;
      uVar12 = param_2[9];
      param_1[10] = param_2[10];
      param_1[9] = uVar12;
      uVar12 = param_2[0xb];
      param_1[0xc] = param_2[0xc];
      param_1[0xb] = uVar12;
      param_1[0xd] = param_2[0xd];
      uVar14 = param_2[0xf];
      uVar12 = param_2[0xe];
      uVar16 = param_2[0x11];
      uVar15 = param_2[0x10];
      uVar17 = param_2[0x12];
      uVar19 = param_2[0x15];
      uVar18 = param_2[0x14];
      param_1[0x13] = param_2[0x13];
      param_1[0x12] = uVar17;
      param_1[0x15] = uVar19;
      param_1[0x14] = uVar18;
      param_1[0xf] = uVar14;
      param_1[0xe] = uVar12;
      param_1[0x11] = uVar16;
      param_1[0x10] = uVar15;
      uVar14 = param_2[0x17];
      uVar12 = param_2[0x16];
      uVar16 = param_2[0x19];
      uVar15 = param_2[0x18];
      uVar17 = param_2[0x1a];
      uVar19 = param_2[0x1d];
      uVar18 = param_2[0x1c];
      param_1[0x1b] = param_2[0x1b];
      param_1[0x1a] = uVar17;
      param_1[0x1d] = uVar19;
      param_1[0x1c] = uVar18;
      param_1[0x17] = uVar14;
      param_1[0x16] = uVar12;
      param_1[0x19] = uVar16;
      param_1[0x18] = uVar15;
      uVar14 = param_2[0x1f];
      uVar12 = param_2[0x1e];
      uVar16 = param_2[0x21];
      uVar15 = param_2[0x20];
      uVar18 = param_2[0x23];
      uVar17 = param_2[0x22];
      uVar19 = *(undefined8 *)((long)param_2 + 0x119);
      *(undefined8 *)((long)param_1 + 0x121) = *(undefined8 *)((long)param_2 + 0x121);
      *(undefined8 *)((long)param_1 + 0x119) = uVar19;
      param_1[0x21] = uVar16;
      param_1[0x20] = uVar15;
      param_1[0x23] = uVar18;
      param_1[0x22] = uVar17;
      param_1[0x1f] = uVar14;
      param_1[0x1e] = uVar12;
      param_1[0x26] = param_2[0x26];
      lVar5 = 0;
      FUN_1004220ac();
      lVar13 = (long)*(int *)(lVar5 + 0x28);
      lVar6 = 0;
      FUN_10034cbe8();
      lVar11 = (long)param_2 + lVar13;
      _swift_getEnumCaseMultiPayload(lVar11,lVar6);
      iVar3 = (int)lVar11;
      if (iVar3 == 2) {
        PVar10 = CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
        (**(code **)(*(long *)(PVar10.unknown + -8) + 0x20))
                  ((long)param_1 + lVar13,(long)param_2 + lVar13,PVar10.unknown);
        _swift_storeEnumTagMultiPayload((long)param_1 + lVar13,lVar6,2);
      }
      else if (iVar3 == 1) {
        PVar9 = CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
        (**(code **)(*(long *)(PVar9.unknown + -8) + 0x20))
                  ((long)param_1 + lVar13,(long)param_2 + lVar13,PVar9.unknown);
        _swift_storeEnumTagMultiPayload((long)param_1 + lVar13,lVar6,1);
      }
      else if (iVar3 == 0) {
        PVar7 = CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
        (**(code **)(*(long *)(PVar7.unknown + -8) + 0x20))
                  ((long)param_1 + lVar13,(long)param_2 + lVar13,PVar7.unknown);
        _swift_storeEnumTagMultiPayload((long)param_1 + lVar13,lVar6,0);
      }
      else {
        _memcpy((void *)((long)param_1 + lVar13),(void *)((long)param_2 + lVar13),
                *(size_t *)(*(long *)(lVar6 + -8) + 0x40));
      }
      puVar8 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar5 + 0x2c));
      puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar5 + 0x2c));
      uVar12 = *puVar1;
      uVar15 = puVar1[3];
      uVar14 = puVar1[2];
      puVar8[1] = puVar1[1];
      *puVar8 = uVar12;
      puVar8[3] = uVar15;
      puVar8[2] = uVar14;
      puVar8[4] = puVar1[4];
      puVar8 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar5 + 0x30));
      puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar5 + 0x30));
      puVar8[4] = puVar1[4];
      uVar15 = *puVar1;
      uVar14 = puVar1[3];
      uVar12 = puVar1[2];
      puVar8[1] = puVar1[1];
      *puVar8 = uVar15;
      puVar8[3] = uVar14;
      puVar8[2] = uVar12;
      *(undefined8 *)((long)param_1 + (long)*(int *)(lVar5 + 0x34)) =
           *(undefined8 *)((long)param_2 + (long)*(int *)(lVar5 + 0x34));
      lVar11 = 0;
      FUN_100344010();
      puVar8 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar11 + 0x14));
      puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar11 + 0x14));
      uVar12 = *puVar1;
      uVar15 = puVar1[3];
      uVar14 = puVar1[2];
      puVar8[1] = puVar1[1];
      *puVar8 = uVar12;
      puVar8[3] = uVar15;
      puVar8[2] = uVar14;
      puVar8 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar11 + 0x18));
      puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar11 + 0x18));
      uVar12 = puVar1[4];
      uVar15 = puVar1[7];
      uVar14 = puVar1[6];
      puVar8[5] = puVar1[5];
      puVar8[4] = uVar12;
      puVar8[7] = uVar15;
      puVar8[6] = uVar14;
      *(undefined1 *)(puVar8 + 8) = *(undefined1 *)(puVar1 + 8);
      uVar15 = *puVar1;
      uVar14 = puVar1[3];
      uVar12 = puVar1[2];
      puVar8[1] = puVar1[1];
      *puVar8 = uVar15;
      puVar8[3] = uVar14;
      puVar8[2] = uVar12;
      puVar8 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar11 + 0x1c));
      puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar11 + 0x1c));
      uVar12 = *puVar1;
      uVar15 = puVar1[3];
      uVar14 = puVar1[2];
      puVar8[1] = puVar1[1];
      *puVar8 = uVar12;
      puVar8[3] = uVar15;
      puVar8[2] = uVar14;
      uVar12 = puVar1[4];
      uVar15 = puVar1[7];
      uVar14 = puVar1[6];
      puVar8[5] = puVar1[5];
      puVar8[4] = uVar12;
      puVar8[7] = uVar15;
      puVar8[6] = uVar14;
      puVar8 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar11 + 0x20));
      puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar11 + 0x20));
      uVar15 = *puVar1;
      uVar14 = puVar1[3];
      uVar12 = puVar1[2];
      puVar8[1] = puVar1[1];
      *puVar8 = uVar15;
      puVar8[3] = uVar14;
      puVar8[2] = uVar12;
      puVar8 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar11 + 0x24));
      puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar11 + 0x24));
      uVar12 = *puVar1;
      uVar15 = puVar1[3];
      uVar14 = puVar1[2];
      puVar8[1] = puVar1[1];
      *puVar8 = uVar12;
      puVar8[3] = uVar15;
      puVar8[2] = uVar14;
      lVar11 = 0;
      FUN_1003f25d0();
      *(undefined8 *)((long)param_1 + (long)*(int *)(lVar11 + 0x14)) =
           *(undefined8 *)((long)param_2 + (long)*(int *)(lVar11 + 0x14));
      uVar12 = 4;
    }
    else if (iVar3 == 9) {
      *param_1 = *param_2;
      uVar12 = param_2[1];
      param_1[2] = param_2[2];
      param_1[1] = uVar12;
      uVar12 = param_2[3];
      param_1[4] = param_2[4];
      param_1[3] = uVar12;
      uVar12 = param_2[5];
      param_1[6] = param_2[6];
      param_1[5] = uVar12;
      uVar12 = param_2[7];
      param_1[8] = param_2[8];
      param_1[7] = uVar12;
      uVar12 = param_2[9];
      param_1[10] = param_2[10];
      param_1[9] = uVar12;
      uVar12 = param_2[0xb];
      param_1[0xc] = param_2[0xc];
      param_1[0xb] = uVar12;
      param_1[0xd] = param_2[0xd];
      uVar14 = param_2[0xf];
      uVar12 = param_2[0xe];
      uVar16 = param_2[0x11];
      uVar15 = param_2[0x10];
      uVar17 = param_2[0x12];
      uVar19 = param_2[0x15];
      uVar18 = param_2[0x14];
      param_1[0x13] = param_2[0x13];
      param_1[0x12] = uVar17;
      param_1[0x15] = uVar19;
      param_1[0x14] = uVar18;
      param_1[0xf] = uVar14;
      param_1[0xe] = uVar12;
      param_1[0x11] = uVar16;
      param_1[0x10] = uVar15;
      uVar14 = param_2[0x17];
      uVar12 = param_2[0x16];
      uVar16 = param_2[0x19];
      uVar15 = param_2[0x18];
      uVar17 = param_2[0x1a];
      uVar19 = param_2[0x1d];
      uVar18 = param_2[0x1c];
      param_1[0x1b] = param_2[0x1b];
      param_1[0x1a] = uVar17;
      param_1[0x1d] = uVar19;
      param_1[0x1c] = uVar18;
      param_1[0x17] = uVar14;
      param_1[0x16] = uVar12;
      param_1[0x19] = uVar16;
      param_1[0x18] = uVar15;
      uVar14 = param_2[0x1f];
      uVar12 = param_2[0x1e];
      uVar16 = param_2[0x21];
      uVar15 = param_2[0x20];
      uVar18 = param_2[0x23];
      uVar17 = param_2[0x22];
      uVar19 = *(undefined8 *)((long)param_2 + 0x119);
      *(undefined8 *)((long)param_1 + 0x121) = *(undefined8 *)((long)param_2 + 0x121);
      *(undefined8 *)((long)param_1 + 0x119) = uVar19;
      param_1[0x21] = uVar16;
      param_1[0x20] = uVar15;
      param_1[0x23] = uVar18;
      param_1[0x22] = uVar17;
      param_1[0x1f] = uVar14;
      param_1[0x1e] = uVar12;
      param_1[0x26] = param_2[0x26];
      lVar5 = 0;
      FUN_1004220ac();
      lVar13 = (long)*(int *)(lVar5 + 0x28);
      lVar6 = 0;
      FUN_10034cbe8();
      lVar11 = (long)param_2 + lVar13;
      _swift_getEnumCaseMultiPayload(lVar11,lVar6);
      iVar3 = (int)lVar11;
      if (iVar3 == 2) {
        PVar10 = CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
        (**(code **)(*(long *)(PVar10.unknown + -8) + 0x20))
                  ((long)param_1 + lVar13,(long)param_2 + lVar13,PVar10.unknown);
        _swift_storeEnumTagMultiPayload((long)param_1 + lVar13,lVar6,2);
      }
      else if (iVar3 == 1) {
        PVar9 = CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
        (**(code **)(*(long *)(PVar9.unknown + -8) + 0x20))
                  ((long)param_1 + lVar13,(long)param_2 + lVar13,PVar9.unknown);
        _swift_storeEnumTagMultiPayload((long)param_1 + lVar13,lVar6,1);
      }
      else if (iVar3 == 0) {
        PVar7 = CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
        (**(code **)(*(long *)(PVar7.unknown + -8) + 0x20))
                  ((long)param_1 + lVar13,(long)param_2 + lVar13,PVar7.unknown);
        _swift_storeEnumTagMultiPayload((long)param_1 + lVar13,lVar6,0);
      }
      else {
        _memcpy((void *)((long)param_1 + lVar13),(void *)((long)param_2 + lVar13),
                *(size_t *)(*(long *)(lVar6 + -8) + 0x40));
      }
      puVar8 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar5 + 0x2c));
      puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar5 + 0x2c));
      uVar12 = *puVar1;
      uVar15 = puVar1[3];
      uVar14 = puVar1[2];
      puVar8[1] = puVar1[1];
      *puVar8 = uVar12;
      puVar8[3] = uVar15;
      puVar8[2] = uVar14;
      puVar8[4] = puVar1[4];
      puVar8 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar5 + 0x30));
      puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar5 + 0x30));
      puVar8[4] = puVar1[4];
      uVar15 = *puVar1;
      uVar14 = puVar1[3];
      uVar12 = puVar1[2];
      puVar8[1] = puVar1[1];
      *puVar8 = uVar15;
      puVar8[3] = uVar14;
      puVar8[2] = uVar12;
      *(undefined8 *)((long)param_1 + (long)*(int *)(lVar5 + 0x34)) =
           *(undefined8 *)((long)param_2 + (long)*(int *)(lVar5 + 0x34));
      lVar11 = 0;
      FUN_100344010();
      puVar8 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar11 + 0x14));
      puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar11 + 0x14));
      uVar12 = *puVar1;
      uVar15 = puVar1[3];
      uVar14 = puVar1[2];
      puVar8[1] = puVar1[1];
      *puVar8 = uVar12;
      puVar8[3] = uVar15;
      puVar8[2] = uVar14;
      puVar8 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar11 + 0x18));
      puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar11 + 0x18));
      uVar12 = puVar1[4];
      uVar15 = puVar1[7];
      uVar14 = puVar1[6];
      puVar8[5] = puVar1[5];
      puVar8[4] = uVar12;
      puVar8[7] = uVar15;
      puVar8[6] = uVar14;
      *(undefined1 *)(puVar8 + 8) = *(undefined1 *)(puVar1 + 8);
      uVar15 = *puVar1;
      uVar14 = puVar1[3];
      uVar12 = puVar1[2];
      puVar8[1] = puVar1[1];
      *puVar8 = uVar15;
      puVar8[3] = uVar14;
      puVar8[2] = uVar12;
      puVar8 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar11 + 0x1c));
      puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar11 + 0x1c));
      uVar12 = *puVar1;
      uVar15 = puVar1[3];
      uVar14 = puVar1[2];
      puVar8[1] = puVar1[1];
      *puVar8 = uVar12;
      puVar8[3] = uVar15;
      puVar8[2] = uVar14;
      uVar12 = puVar1[4];
      uVar15 = puVar1[7];
      uVar14 = puVar1[6];
      puVar8[5] = puVar1[5];
      puVar8[4] = uVar12;
      puVar8[7] = uVar15;
      puVar8[6] = uVar14;
      puVar8 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar11 + 0x20));
      puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar11 + 0x20));
      uVar15 = *puVar1;
      uVar14 = puVar1[3];
      uVar12 = puVar1[2];
      puVar8[1] = puVar1[1];
      *puVar8 = uVar15;
      puVar8[3] = uVar14;
      puVar8[2] = uVar12;
      puVar8 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar11 + 0x24));
      param_2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar11 + 0x24));
      uVar12 = *param_2;
      uVar15 = param_2[3];
      uVar14 = param_2[2];
      puVar8[1] = param_2[1];
      *puVar8 = uVar12;
      puVar8[3] = uVar15;
      puVar8[2] = uVar14;
      uVar12 = 9;
    }
    else {
      if (iVar3 != 10) goto LAB_1003f7c10;
      *param_1 = *param_2;
      lVar11 = 0;
      FUN_1003f25e4();
      puVar8 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar11 + 0x14));
      param_2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar11 + 0x14));
      *puVar8 = *param_2;
      uVar12 = param_2[3];
      puVar8[4] = param_2[4];
      puVar8[3] = uVar12;
      uVar12 = param_2[1];
      puVar8[2] = param_2[2];
      puVar8[1] = uVar12;
      uVar12 = param_2[7];
      puVar8[8] = param_2[8];
      puVar8[7] = uVar12;
      uVar12 = param_2[9];
      puVar8[10] = param_2[10];
      puVar8[9] = uVar12;
      uVar12 = param_2[0xb];
      puVar8[0xc] = param_2[0xc];
      puVar8[0xb] = uVar12;
      uVar12 = param_2[5];
      puVar8[6] = param_2[6];
      puVar8[5] = uVar12;
      puVar8[0xd] = param_2[0xd];
      uVar15 = param_2[0x12];
      uVar14 = param_2[0x15];
      uVar12 = param_2[0x14];
      puVar8[0x13] = param_2[0x13];
      puVar8[0x12] = uVar15;
      puVar8[0x15] = uVar14;
      puVar8[0x14] = uVar12;
      uVar15 = param_2[0xe];
      uVar14 = param_2[0x11];
      uVar12 = param_2[0x10];
      puVar8[0xf] = param_2[0xf];
      puVar8[0xe] = uVar15;
      puVar8[0x11] = uVar14;
      puVar8[0x10] = uVar12;
      uVar15 = param_2[0x1a];
      uVar14 = param_2[0x1d];
      uVar12 = param_2[0x1c];
      puVar8[0x1b] = param_2[0x1b];
      puVar8[0x1a] = uVar15;
      puVar8[0x1d] = uVar14;
      puVar8[0x1c] = uVar12;
      uVar15 = param_2[0x16];
      uVar14 = param_2[0x19];
      uVar12 = param_2[0x18];
      puVar8[0x17] = param_2[0x17];
      puVar8[0x16] = uVar15;
      puVar8[0x19] = uVar14;
      puVar8[0x18] = uVar12;
      uVar12 = *(undefined8 *)((long)param_2 + 0x119);
      *(undefined8 *)((long)puVar8 + 0x121) = *(undefined8 *)((long)param_2 + 0x121);
      *(undefined8 *)((long)puVar8 + 0x119) = uVar12;
      uVar12 = param_2[0x20];
      uVar15 = param_2[0x23];
      uVar14 = param_2[0x22];
      puVar8[0x21] = param_2[0x21];
      puVar8[0x20] = uVar12;
      puVar8[0x23] = uVar15;
      puVar8[0x22] = uVar14;
      uVar12 = param_2[0x1e];
      puVar8[0x1f] = param_2[0x1f];
      puVar8[0x1e] = uVar12;
      puVar8[0x26] = param_2[0x26];
      lVar5 = 0;
      FUN_1004220ac();
      lVar13 = (long)*(int *)(lVar5 + 0x28);
      lVar6 = 0;
      FUN_10034cbe8();
      lVar11 = (long)param_2 + lVar13;
      _swift_getEnumCaseMultiPayload(lVar11,lVar6);
      iVar3 = (int)lVar11;
      if (iVar3 == 2) {
        PVar10 = CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
        (**(code **)(*(long *)(PVar10.unknown + -8) + 0x20))
                  ((long)puVar8 + lVar13,(long)param_2 + lVar13,PVar10.unknown);
        _swift_storeEnumTagMultiPayload((long)puVar8 + lVar13,lVar6,2);
      }
      else if (iVar3 == 1) {
        PVar9 = CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
        (**(code **)(*(long *)(PVar9.unknown + -8) + 0x20))
                  ((long)puVar8 + lVar13,(long)param_2 + lVar13,PVar9.unknown);
        _swift_storeEnumTagMultiPayload((long)puVar8 + lVar13,lVar6,1);
      }
      else if (iVar3 == 0) {
        PVar7 = CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
        (**(code **)(*(long *)(PVar7.unknown + -8) + 0x20))
                  ((long)puVar8 + lVar13,(long)param_2 + lVar13,PVar7.unknown);
        _swift_storeEnumTagMultiPayload((long)puVar8 + lVar13,lVar6,0);
      }
      else {
        _memcpy((void *)((long)puVar8 + lVar13),(void *)((long)param_2 + lVar13),
                *(size_t *)(*(long *)(lVar6 + -8) + 0x40));
      }
      puVar1 = (undefined8 *)((long)puVar8 + (long)*(int *)(lVar5 + 0x2c));
      puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar5 + 0x2c));
      uVar12 = *puVar2;
      uVar15 = puVar2[3];
      uVar14 = puVar2[2];
      puVar1[1] = puVar2[1];
      *puVar1 = uVar12;
      puVar1[3] = uVar15;
      puVar1[2] = uVar14;
      puVar1[4] = puVar2[4];
      puVar1 = (undefined8 *)((long)puVar8 + (long)*(int *)(lVar5 + 0x30));
      puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar5 + 0x30));
      puVar1[4] = puVar2[4];
      uVar15 = *puVar2;
      uVar14 = puVar2[3];
      uVar12 = puVar2[2];
      puVar1[1] = puVar2[1];
      *puVar1 = uVar15;
      puVar1[3] = uVar14;
      puVar1[2] = uVar12;
      *(undefined8 *)((long)puVar8 + (long)*(int *)(lVar5 + 0x34)) =
           *(undefined8 *)((long)param_2 + (long)*(int *)(lVar5 + 0x34));
      lVar11 = 0;
      FUN_100344010();
      puVar1 = (undefined8 *)((long)puVar8 + (long)*(int *)(lVar11 + 0x14));
      puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar11 + 0x14));
      uVar12 = *puVar2;
      uVar15 = puVar2[3];
      uVar14 = puVar2[2];
      puVar1[1] = puVar2[1];
      *puVar1 = uVar12;
      puVar1[3] = uVar15;
      puVar1[2] = uVar14;
      puVar1 = (undefined8 *)((long)puVar8 + (long)*(int *)(lVar11 + 0x18));
      puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar11 + 0x18));
      uVar12 = puVar2[4];
      uVar15 = puVar2[7];
      uVar14 = puVar2[6];
      puVar1[5] = puVar2[5];
      puVar1[4] = uVar12;
      puVar1[7] = uVar15;
      puVar1[6] = uVar14;
      *(undefined1 *)(puVar1 + 8) = *(undefined1 *)(puVar2 + 8);
      uVar15 = *puVar2;
      uVar14 = puVar2[3];
      uVar12 = puVar2[2];
      puVar1[1] = puVar2[1];
      *puVar1 = uVar15;
      puVar1[3] = uVar14;
      puVar1[2] = uVar12;
      puVar1 = (undefined8 *)((long)puVar8 + (long)*(int *)(lVar11 + 0x1c));
      puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar11 + 0x1c));
      uVar12 = *puVar2;
      uVar15 = puVar2[3];
      uVar14 = puVar2[2];
      puVar1[1] = puVar2[1];
      *puVar1 = uVar12;
      puVar1[3] = uVar15;
      puVar1[2] = uVar14;
      uVar12 = puVar2[4];
      uVar15 = puVar2[7];
      uVar14 = puVar2[6];
      puVar1[5] = puVar2[5];
      puVar1[4] = uVar12;
      puVar1[7] = uVar15;
      puVar1[6] = uVar14;
      puVar1 = (undefined8 *)((long)puVar8 + (long)*(int *)(lVar11 + 0x20));
      puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar11 + 0x20));
      uVar15 = *puVar2;
      uVar14 = puVar2[3];
      uVar12 = puVar2[2];
      puVar1[1] = puVar2[1];
      *puVar1 = uVar15;
      puVar1[3] = uVar14;
      puVar1[2] = uVar12;
      puVar8 = (undefined8 *)((long)puVar8 + (long)*(int *)(lVar11 + 0x24));
      param_2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar11 + 0x24));
      uVar12 = *param_2;
      uVar15 = param_2[3];
      uVar14 = param_2[2];
      puVar8[1] = param_2[1];
      *puVar8 = uVar12;
      puVar8[3] = uVar15;
      puVar8[2] = uVar14;
      uVar12 = 10;
    }
    _swift_storeEnumTagMultiPayload(param_1,lVar4,uVar12);
  }
  return param_1;
}

