// rea decompile_all
// name: FUN_10033c04c
// address: 0x10033c04c
// body: available
// range: 0x10033c04c-0x10033c32f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined8 * FUN_10033c04c(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  int iVar20;
  long lVar21;
  long lVar22;
  PublicKey PVar23;
  long lVar24;
  undefined8 uVar25;
  
  *param_1 = *param_2;
  uVar25 = param_1[1];
  param_1[1] = param_2[1];
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar25);
  lVar21 = 0;
  FUN_10033c9d8();
  if (param_1 == param_2) goto LAB_10033c144;
  lVar24 = (long)*(int *)(lVar21 + 0x18);
  FUN_100014e90((long)param_1 + lVar24,FUN_10034cbe8);
  uVar25 = 0;
  FUN_10034cbe8(0);
  lVar22 = (long)param_2 + lVar24;
  _swift_getEnumCaseMultiPayload(lVar22,uVar25);
  iVar20 = (int)lVar22;
  if (iVar20 < 2) {
    if (iVar20 == 0) {
      PVar23 = CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
    }
    else {
      PVar23.unknown = (undefined *)CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
    }
LAB_10033c10c:
    (**(code **)(*(long *)(PVar23.unknown + -8) + 0x10))
              ((long)param_1 + lVar24,(long)param_2 + lVar24,PVar23.unknown);
  }
  else {
    if (iVar20 == 2) {
      PVar23.unknown = (undefined *)CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
      goto LAB_10033c10c;
    }
    *(undefined8 *)((long)param_1 + lVar24) = *(undefined8 *)((long)param_2 + lVar24);
  }
  _swift_storeEnumTagMultiPayload((long)param_1 + lVar24,uVar25,lVar22);
LAB_10033c144:
  lVar21 = (long)*(int *)(lVar21 + 0x1c);
  uVar25 = *(undefined8 *)((long)param_1 + lVar21);
  *(undefined8 *)((long)param_1 + lVar21) = *(undefined8 *)((long)param_2 + lVar21);
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar25);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x14));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x14));
  uVar25 = *puVar1;
  *puVar1 = *puVar2;
  _swift_unknownObjectRetain();
  _swift_unknownObjectRelease(uVar25);
  puVar1[1] = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[3] = puVar2[3];
  uVar25 = puVar1[4];
  puVar1[4] = puVar2[4];
  _swift_unknownObjectRetain();
  _swift_unknownObjectRelease(uVar25);
  puVar1[5] = puVar2[5];
  puVar1[6] = puVar2[6];
  puVar1[7] = puVar2[7];
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x18));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x18));
  uVar25 = *puVar2;
  uVar10 = puVar2[1];
  uVar3 = puVar2[2];
  uVar11 = puVar2[3];
  uVar4 = puVar2[4];
  uVar12 = puVar2[5];
  uVar5 = puVar2[6];
  uVar13 = puVar2[7];
  uVar18 = *(undefined1 *)(puVar2 + 8);
  FUN_100337398(uVar25,uVar10,uVar3,uVar11,uVar4,uVar12,uVar5,uVar13,uVar18);
  uVar6 = *puVar1;
  uVar14 = puVar1[1];
  uVar7 = puVar1[2];
  uVar15 = puVar1[3];
  uVar8 = puVar1[4];
  uVar16 = puVar1[5];
  uVar9 = puVar1[6];
  uVar17 = puVar1[7];
  uVar19 = *(undefined1 *)(puVar1 + 8);
  *puVar1 = uVar25;
  puVar1[1] = uVar10;
  puVar1[2] = uVar3;
  puVar1[3] = uVar11;
  puVar1[4] = uVar4;
  puVar1[5] = uVar12;
  puVar1[6] = uVar5;
  puVar1[7] = uVar13;
  *(undefined1 *)(puVar1 + 8) = uVar18;
  FUN_10033aac8(uVar6,uVar14,uVar7,uVar15,uVar8,uVar16,uVar9,uVar17,uVar19);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x1c));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x1c));
  uVar25 = *puVar1;
  *puVar1 = *puVar2;
  _swift_unknownObjectRetain();
  _swift_unknownObjectRelease(uVar25);
  puVar1[1] = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[3] = puVar2[3];
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x20));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x20));
  uVar25 = *puVar1;
  *puVar1 = *puVar2;
  _swift_unknownObjectRetain();
  _swift_unknownObjectRelease(uVar25);
  puVar1[1] = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[3] = puVar2[3];
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x24));
  param_2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x24));
  uVar25 = *puVar1;
  *puVar1 = *param_2;
  _swift_unknownObjectRetain();
  _swift_unknownObjectRelease(uVar25);
  puVar1[1] = param_2[1];
  puVar1[2] = param_2[2];
  puVar1[3] = param_2[3];
  return param_1;
}

