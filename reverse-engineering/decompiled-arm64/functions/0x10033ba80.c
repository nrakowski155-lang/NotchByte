// rea decompile_all
// name: FUN_10033ba80
// address: 0x10033ba80
// body: available
// range: 0x10033ba80-0x10033bceb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

long * FUN_10033ba80(long *param_1,long *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  uint uVar9;
  undefined1 uVar10;
  int iVar11;
  long lVar12;
  undefined8 uVar13;
  PublicKey PVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  uVar9 = *(uint *)(*(long *)(param_3 + -8) + 0x50);
  if ((uVar9 >> 0x11 & 1) != 0) {
    lVar15 = *param_2;
    *param_1 = lVar15;
    uVar16 = (ulong)uVar9 & 0xff;
    _swift_retain();
    return (long *)(lVar15 + (uVar16 + 0x10 & (uVar16 ^ 0xffffffffffffffff)));
  }
  lVar15 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = lVar15;
  lVar12 = 0;
  FUN_10033c9d8();
  lVar17 = (long)*(int *)(lVar12 + 0x18);
  uVar13 = 0;
  FUN_10034cbe8(0);
  _swift_bridgeObjectRetain(lVar15);
  lVar15 = (long)param_2 + lVar17;
  _swift_getEnumCaseMultiPayload(lVar15,uVar13);
  iVar11 = (int)lVar15;
  if (iVar11 < 2) {
    if (iVar11 == 0) {
      PVar14 = CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
    }
    else {
      PVar14.unknown = (undefined *)CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
    }
  }
  else {
    if (iVar11 != 2) {
      *(undefined8 *)((long)param_1 + lVar17) = *(undefined8 *)((long)param_2 + lVar17);
      goto LAB_10033bb6c;
    }
    PVar14.unknown = (undefined *)CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
  }
  (**(code **)(*(long *)(PVar14.unknown + -8) + 0x10))
            ((long)param_1 + lVar17,(long)param_2 + lVar17,PVar14.unknown);
LAB_10033bb6c:
  _swift_storeEnumTagMultiPayload((long)param_1 + lVar17,uVar13,lVar15);
  *(undefined8 *)((long)param_1 + (long)*(int *)(lVar12 + 0x1c)) =
       *(undefined8 *)((long)param_2 + (long)*(int *)(lVar12 + 0x1c));
  iVar11 = *(int *)(param_3 + 0x18);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x14));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x14));
  uVar19 = *puVar2;
  *puVar1 = uVar19;
  uVar13 = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[1] = uVar13;
  uVar4 = puVar2[4];
  puVar1[3] = puVar2[3];
  puVar1[4] = uVar4;
  uVar13 = puVar2[5];
  puVar1[6] = puVar2[6];
  puVar1[5] = uVar13;
  puVar1[7] = puVar2[7];
  puVar1 = (undefined8 *)((long)param_1 + (long)iVar11);
  puVar2 = (undefined8 *)((long)param_2 + (long)iVar11);
  uVar13 = *puVar2;
  uVar5 = puVar2[1];
  uVar18 = puVar2[2];
  uVar6 = puVar2[3];
  uVar20 = puVar2[4];
  uVar7 = puVar2[5];
  uVar3 = puVar2[6];
  uVar8 = puVar2[7];
  uVar10 = *(undefined1 *)(puVar2 + 8);
  _swift_bridgeObjectRetain();
  _swift_unknownObjectRetain(uVar19);
  _swift_unknownObjectRetain(uVar4);
  FUN_100337398(uVar13,uVar5,uVar18,uVar6,uVar20,uVar7,uVar3,uVar8,uVar10);
  *puVar1 = uVar13;
  puVar1[1] = uVar5;
  puVar1[2] = uVar18;
  puVar1[3] = uVar6;
  puVar1[4] = uVar20;
  puVar1[5] = uVar7;
  puVar1[6] = uVar3;
  puVar1[7] = uVar8;
  *(undefined1 *)(puVar1 + 8) = uVar10;
  iVar11 = *(int *)(param_3 + 0x20);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x1c));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x1c));
  *puVar1 = *puVar2;
  uVar13 = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[1] = uVar13;
  puVar1[3] = puVar2[3];
  puVar1 = (undefined8 *)((long)param_1 + (long)iVar11);
  puVar2 = (undefined8 *)((long)param_2 + (long)iVar11);
  uVar18 = *puVar2;
  *puVar1 = uVar18;
  uVar13 = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[1] = uVar13;
  puVar1[3] = puVar2[3];
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x24));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x24));
  uVar13 = *puVar2;
  *puVar1 = uVar13;
  uVar20 = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[1] = uVar20;
  puVar1[3] = puVar2[3];
  _swift_unknownObjectRetain();
  _swift_unknownObjectRetain(uVar18);
  _swift_unknownObjectRetain(uVar13);
  return param_1;
}

