// rea decompile_all
// name: FUN_100424f5c
// address: 0x100424f5c
// body: available
// range: 0x100424f5c-0x100425237 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100424f5c(undefined8 *param_1,undefined8 *param_2,long param_3)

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
  undefined8 uVar13;
  long lVar14;
  PublicKey PVar15;
  PublicKey PVar16;
  PublicKey PVar17;
  undefined8 uVar18;
  long lVar19;
  undefined8 uVar20;
  long lVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  
  uVar13 = param_2[1];
  uVar12 = param_1[1];
  *param_1 = *param_2;
  param_1[1] = uVar13;
  _swift_unknownObjectRelease(uVar12);
  param_1[2] = param_2[2];
  uVar13 = param_2[3];
  param_1[4] = param_2[4];
  param_1[3] = uVar13;
  uVar13 = param_1[5];
  param_1[5] = param_2[5];
  _swift_unknownObjectRelease(uVar13);
  param_1[6] = param_2[6];
  uVar13 = param_2[7];
  param_1[8] = param_2[8];
  param_1[7] = uVar13;
  uVar13 = param_1[9];
  param_1[9] = param_2[9];
  _swift_unknownObjectRelease(uVar13);
  param_1[10] = param_2[10];
  uVar13 = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xb] = uVar13;
  uVar13 = param_1[0xd];
  param_1[0xd] = param_2[0xd];
  _swift_bridgeObjectRelease(uVar13);
  uVar18 = param_2[0x18];
  uVar9 = *(undefined1 *)(param_2 + 0x19);
  uVar13 = param_1[0xe];
  uVar5 = param_1[0xf];
  uVar12 = param_1[0x10];
  uVar6 = param_1[0x11];
  uVar3 = param_1[0x12];
  uVar7 = param_1[0x13];
  uVar4 = param_1[0x14];
  uVar8 = param_1[0x15];
  uVar23 = param_1[0x17];
  uVar22 = param_1[0x16];
  uVar20 = param_1[0x18];
  uVar10 = *(undefined1 *)(param_1 + 0x19);
  uVar24 = param_2[0xe];
  uVar26 = param_2[0x11];
  uVar25 = param_2[0x10];
  param_1[0xf] = param_2[0xf];
  param_1[0xe] = uVar24;
  param_1[0x11] = uVar26;
  param_1[0x10] = uVar25;
  uVar24 = param_2[0x12];
  uVar26 = param_2[0x15];
  uVar25 = param_2[0x14];
  param_1[0x13] = param_2[0x13];
  param_1[0x12] = uVar24;
  param_1[0x15] = uVar26;
  param_1[0x14] = uVar25;
  uVar24 = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x16] = uVar24;
  param_1[0x18] = uVar18;
  *(undefined1 *)(param_1 + 0x19) = uVar9;
  FUN_100343ffc(uVar13,uVar5,uVar12,uVar6,uVar3,uVar7,uVar4,uVar8,uVar22,uVar23,uVar20,uVar10);
  uVar18 = param_2[0x24];
  uVar9 = *(undefined1 *)(param_2 + 0x25);
  uVar13 = param_1[0x1a];
  uVar5 = param_1[0x1b];
  uVar12 = param_1[0x1c];
  uVar6 = param_1[0x1d];
  uVar3 = param_1[0x1e];
  uVar7 = param_1[0x1f];
  uVar4 = param_1[0x20];
  uVar8 = param_1[0x21];
  uVar23 = param_1[0x23];
  uVar22 = param_1[0x22];
  uVar20 = param_1[0x24];
  uVar10 = *(undefined1 *)(param_1 + 0x25);
  uVar24 = param_2[0x1a];
  uVar26 = param_2[0x1d];
  uVar25 = param_2[0x1c];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1a] = uVar24;
  param_1[0x1d] = uVar26;
  param_1[0x1c] = uVar25;
  uVar24 = param_2[0x1e];
  uVar26 = param_2[0x21];
  uVar25 = param_2[0x20];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x1e] = uVar24;
  param_1[0x21] = uVar26;
  param_1[0x20] = uVar25;
  uVar24 = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x22] = uVar24;
  param_1[0x24] = uVar18;
  *(undefined1 *)(param_1 + 0x25) = uVar9;
  FUN_100343ffc(uVar13,uVar5,uVar12,uVar6,uVar3,uVar7,uVar4,uVar8,uVar22,uVar23,uVar20,uVar10);
  uVar13 = param_1[0x26];
  param_1[0x26] = param_2[0x26];
  _swift_bridgeObjectRelease(uVar13);
  if (param_1 != param_2) {
    lVar21 = (long)*(int *)(param_3 + 0x28);
    FUN_100014e90((long)param_1 + lVar21,FUN_10034cbe8);
    lVar14 = 0;
    FUN_10034cbe8();
    lVar19 = (long)param_2 + lVar21;
    _swift_getEnumCaseMultiPayload(lVar19,lVar14);
    iVar11 = (int)lVar19;
    if (iVar11 == 2) {
      PVar17 = CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
      (**(code **)(*(long *)(PVar17.unknown + -8) + 0x20))
                ((long)param_1 + lVar21,(long)param_2 + lVar21,PVar17.unknown);
      _swift_storeEnumTagMultiPayload((long)param_1 + lVar21,lVar14,2);
    }
    else if (iVar11 == 1) {
      PVar16 = CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
      (**(code **)(*(long *)(PVar16.unknown + -8) + 0x20))
                ((long)param_1 + lVar21,(long)param_2 + lVar21,PVar16.unknown);
      _swift_storeEnumTagMultiPayload((long)param_1 + lVar21,lVar14,1);
    }
    else if (iVar11 == 0) {
      PVar15 = CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
      (**(code **)(*(long *)(PVar15.unknown + -8) + 0x20))
                ((long)param_1 + lVar21,(long)param_2 + lVar21,PVar15.unknown);
      _swift_storeEnumTagMultiPayload((long)param_1 + lVar21,lVar14,0);
    }
    else {
      _memcpy((void *)((long)param_1 + lVar21),(void *)((long)param_2 + lVar21),
              *(size_t *)(*(long *)(lVar14 + -8) + 0x40));
    }
  }
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x2c));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x2c));
  uVar13 = *puVar1;
  *puVar1 = *puVar2;
  _swift_unknownObjectRelease(uVar13);
  puVar1[1] = puVar2[1];
  uVar13 = puVar2[2];
  puVar1[3] = puVar2[3];
  puVar1[2] = uVar13;
  puVar1[4] = puVar2[4];
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x30));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x30));
  uVar13 = *puVar1;
  *puVar1 = *puVar2;
  _swift_unknownObjectRelease(uVar13);
  puVar1[1] = puVar2[1];
  uVar13 = puVar2[2];
  puVar1[3] = puVar2[3];
  puVar1[2] = uVar13;
  puVar1[4] = puVar2[4];
  lVar19 = (long)*(int *)(param_3 + 0x34);
  uVar13 = *(undefined8 *)((long)param_1 + lVar19);
  *(undefined8 *)((long)param_1 + lVar19) = *(undefined8 *)((long)param_2 + lVar19);
  _swift_bridgeObjectRelease(uVar13);
  return param_1;
}

