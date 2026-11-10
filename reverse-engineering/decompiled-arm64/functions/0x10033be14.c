// rea decompile_all
// name: FUN_10033be14
// address: 0x10033be14
// body: available
// range: 0x10033be14-0x10033c04b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined8 * FUN_10033be14(undefined8 *param_1,undefined8 *param_2,long param_3)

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
  int iVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  PublicKey PVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  uVar16 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar16;
  lVar11 = 0;
  FUN_10033c9d8();
  lVar15 = (long)*(int *)(lVar11 + 0x18);
  uVar12 = 0;
  FUN_10034cbe8(0);
  _swift_bridgeObjectRetain(uVar16);
  lVar13 = (long)param_2 + lVar15;
  _swift_getEnumCaseMultiPayload(lVar13,uVar12);
  iVar10 = (int)lVar13;
  if (iVar10 < 2) {
    if (iVar10 == 0) {
      PVar14 = CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
    }
    else {
      PVar14.unknown = (undefined *)CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
    }
  }
  else {
    if (iVar10 != 2) {
      *(undefined8 *)((long)param_1 + lVar15) = *(undefined8 *)((long)param_2 + lVar15);
      goto LAB_10033bed4;
    }
    PVar14.unknown = (undefined *)CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
  }
  (**(code **)(*(long *)(PVar14.unknown + -8) + 0x10))
            ((long)param_1 + lVar15,(long)param_2 + lVar15,PVar14.unknown);
LAB_10033bed4:
  _swift_storeEnumTagMultiPayload((long)param_1 + lVar15,uVar12,lVar13);
  *(undefined8 *)((long)param_1 + (long)*(int *)(lVar11 + 0x1c)) =
       *(undefined8 *)((long)param_2 + (long)*(int *)(lVar11 + 0x1c));
  iVar10 = *(int *)(param_3 + 0x18);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x14));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x14));
  uVar17 = *puVar2;
  *puVar1 = uVar17;
  uVar16 = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[1] = uVar16;
  uVar4 = puVar2[4];
  puVar1[3] = puVar2[3];
  puVar1[4] = uVar4;
  uVar16 = puVar2[5];
  puVar1[6] = puVar2[6];
  puVar1[5] = uVar16;
  puVar1[7] = puVar2[7];
  puVar1 = (undefined8 *)((long)param_1 + (long)iVar10);
  puVar2 = (undefined8 *)((long)param_2 + (long)iVar10);
  uVar16 = *puVar2;
  uVar5 = puVar2[1];
  uVar12 = puVar2[2];
  uVar6 = puVar2[3];
  uVar18 = puVar2[4];
  uVar7 = puVar2[5];
  uVar3 = puVar2[6];
  uVar8 = puVar2[7];
  uVar9 = *(undefined1 *)(puVar2 + 8);
  _swift_bridgeObjectRetain();
  _swift_unknownObjectRetain(uVar17);
  _swift_unknownObjectRetain(uVar4);
  FUN_100337398(uVar16,uVar5,uVar12,uVar6,uVar18,uVar7,uVar3,uVar8,uVar9);
  *puVar1 = uVar16;
  puVar1[1] = uVar5;
  puVar1[2] = uVar12;
  puVar1[3] = uVar6;
  puVar1[4] = uVar18;
  puVar1[5] = uVar7;
  puVar1[6] = uVar3;
  puVar1[7] = uVar8;
  *(undefined1 *)(puVar1 + 8) = uVar9;
  iVar10 = *(int *)(param_3 + 0x20);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x1c));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x1c));
  *puVar1 = *puVar2;
  uVar16 = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[1] = uVar16;
  puVar1[3] = puVar2[3];
  puVar1 = (undefined8 *)((long)param_1 + (long)iVar10);
  puVar2 = (undefined8 *)((long)param_2 + (long)iVar10);
  uVar16 = *puVar2;
  *puVar1 = uVar16;
  uVar12 = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[1] = uVar12;
  puVar1[3] = puVar2[3];
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x24));
  param_2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x24));
  uVar12 = *param_2;
  *puVar1 = uVar12;
  uVar18 = param_2[1];
  puVar1[2] = param_2[2];
  puVar1[1] = uVar18;
  puVar1[3] = param_2[3];
  _swift_unknownObjectRetain();
  _swift_unknownObjectRetain(uVar16);
  _swift_unknownObjectRetain(uVar12);
  return param_1;
}

