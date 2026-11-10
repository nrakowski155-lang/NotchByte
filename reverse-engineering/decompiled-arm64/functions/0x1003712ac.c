// rea decompile_all
// name: FUN_1003712ac
// address: 0x1003712ac
// body: available
// range: 0x1003712ac-0x1003716bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010037159c) */
/* WARNING: Removing unreachable block (ram,0x00010037152c) */
/* WARNING: Removing unreachable block (ram,0x0001003714b4) */
/* WARNING: Removing unreachable block (ram,0x000100371530) */
/* WARNING: Removing unreachable block (ram,0x000100371608) */
/* WARNING: Removing unreachable block (ram,0x000100371614) */

void FUN_1003712ac(undefined8 *param_1,undefined8 param_2,undefined8 param_3,uint param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined1 *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined1 *puVar6;
  int iVar7;
  SHA256Digest SVar8;
  SHA1Digest SVar9;
  long lVar10;
  long lVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined1 *puVar14;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  code *pcVar15;
  long lVar16;
  undefined *puVar17;
  undefined8 *puVar18;
  long unaff_x21;
  undefined1 *puVar19;
  ulong uVar20;
  long lVar21;
  undefined1 *puVar22;
  long lVar23;
  undefined1 auStack_d0 [8];
  undefined1 *local_c8;
  undefined *local_c0;
  undefined *local_b8;
  undefined8 *local_b0;
  long local_a8;
  undefined1 *local_a0;
  long local_98;
  undefined8 local_90;
  undefined *local_88;
  undefined *local_80;
  undefined1 *local_78;
  undefined1 *local_70;
  
  local_b0 = param_1;
  local_90 = param_5;
  local_88 = (undefined *)param_2;
  local_80 = (undefined *)param_3;
  local_78 = (undefined1 *)param_6;
  local_70 = (undefined1 *)param_7;
  local_c0 = (undefined *)CryptoKit::SHA512Digest::typeMetadataAccessor();
  local_98 = *(long *)(local_c0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_98 + 0x40));
  puVar22 = auStack_d0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_a0 = puVar22;
  local_b8 = (undefined *)CryptoKit::SHA384Digest::typeMetadataAccessor();
  local_a8 = *(long *)(local_b8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a8 + 0x40));
  puVar22 = puVar22 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  SVar8 = CryptoKit::SHA256Digest::typeMetadataAccessor();
  lVar16 = *(long *)(SVar8.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
  puVar19 = puVar22 + -(extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  SVar9 = CryptoKit::Insecure::SHA1Digest::typeMetadataAccessor();
  lVar21 = *(long *)(SVar9.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar21 + 0x40));
  lVar10 = 0;
  FUN_100370c14();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar10 + -8) + 0x40));
  lVar23 = (long)(puVar19 + -(extraout_x8_02 + 0xfU & 0xfffffffffffffff0)) -
           (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  FUN_1003716e8(lVar23,local_88,local_80,local_78,local_70);
  uVar4 = local_90;
  lVar3 = local_98;
  puVar2 = local_a0;
  lVar1 = local_a8;
  if (unaff_x21 == 0) {
    uVar20 = (ulong)param_4;
    lVar11 = lVar23;
    local_c8 = puVar19 + -(extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
    local_88 = SVar8.unknown;
    local_80 = SVar9.unknown;
    local_78 = puVar19;
    local_70 = puVar22;
    _swift_getEnumCaseMultiPayload(lVar23,lVar10);
    puVar6 = local_70;
    puVar19 = local_78;
    puVar5 = local_80;
    puVar17 = local_88;
    puVar18 = local_b0;
    puVar13 = local_b8;
    puVar12 = local_c0;
    puVar22 = local_c8;
    iVar7 = (int)lVar11;
    if (iVar7 < 2) {
      if (iVar7 == 0) {
        (**(code **)(lVar21 + 0x20))(local_c8,lVar23,local_80);
        puVar12 = &DAT_100774068;
        FUN_100002a04(&DAT_100774068,PTR_typeMetadataAccessor_1006ff058,
                      PTR_CryptoKit__CryptoKit__Insecure__SHA1Digest_>CryptoKit__Digest_1006ff050);
        puVar14 = puVar22;
        FUN_100285fc4(puVar22,uVar20,uVar4,puVar5,puVar12);
        pcVar15 = *(code **)(lVar21 + 8);
        puVar19 = puVar22;
        puVar17 = puVar5;
      }
      else {
        (**(code **)(lVar16 + 0x20))(local_78,lVar23,local_88);
        puVar12 = &DAT_100774060;
        FUN_100002a04(&DAT_100774060,PTR_typeMetadataAccessor_1006febc8,
                      PTR_CryptoKit__CryptoKit__SHA256Digest_>CryptoKit__Digest_1006febc0);
        puVar14 = puVar19;
        FUN_100285fc4(puVar19,uVar20,uVar4,puVar17,puVar12);
        pcVar15 = *(code **)(lVar16 + 8);
      }
      (*pcVar15)(puVar19,puVar17);
      puVar18 = local_b0;
    }
    else if (iVar7 == 2) {
      (**(code **)(lVar1 + 0x20))(local_70,lVar23,local_b8);
      puVar12 = &DAT_100774058;
      FUN_100002a04(&DAT_100774058,PTR_typeMetadataAccessor_1006febe8,
                    PTR_CryptoKit__CryptoKit__SHA384Digest_>CryptoKit__Digest_1006febe0);
      puVar14 = puVar6;
      FUN_100285fc4(puVar6,uVar20,uVar4,puVar13,puVar12);
      (**(code **)(lVar1 + 8))(puVar6,puVar13);
    }
    else {
      (**(code **)(lVar3 + 0x20))(puVar2,lVar23,local_c0);
      puVar13 = &DAT_100774050;
      FUN_100002a04(&DAT_100774050,PTR_typeMetadataAccessor_1006fec08,
                    PTR_CryptoKit__CryptoKit__SHA512Digest_>CryptoKit__Digest_1006fec00);
      puVar14 = puVar2;
      FUN_100285fc4(puVar2,uVar20,uVar4,puVar12,puVar13);
      (**(code **)(lVar3 + 8))(puVar2,puVar12);
    }
    *puVar18 = puVar14;
    puVar18[1] = uVar20;
    *(undefined1 *)(puVar18 + 8) = 1;
  }
  return;
}

