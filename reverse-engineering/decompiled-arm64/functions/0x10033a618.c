// rea decompile_all
// name: FUN_10033a618
// address: 0x10033a618
// body: available
// range: 0x10033a618-0x10033a9e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010033a870) */
/* WARNING: Removing unreachable block (ram,0x00010033a8d8) */
/* WARNING: Removing unreachable block (ram,0x00010033a944) */
/* WARNING: Removing unreachable block (ram,0x00010033a94c) */
/* WARNING: Removing unreachable block (ram,0x00010033a950) */

void FUN_10033a618(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,uint param_7,undefined8 param_8)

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
  undefined *puVar15;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long lVar16;
  long unaff_x21;
  undefined *puVar17;
  long lVar18;
  long lVar19;
  undefined1 *puVar20;
  undefined8 *puVar21;
  ulong uVar22;
  undefined1 auStack_d0 [8];
  undefined *local_c8;
  undefined *local_c0;
  undefined8 *local_b8;
  long local_b0;
  undefined1 *local_a8;
  long local_a0;
  undefined8 local_98;
  undefined1 *local_90;
  undefined *local_88;
  undefined *local_80;
  long local_78;
  undefined1 *local_70;
  
  local_b8 = param_1;
  local_98 = param_8;
  local_90 = (undefined1 *)param_2;
  local_88 = (undefined *)param_3;
  local_80 = (undefined *)param_4;
  local_78 = param_5;
  local_70 = (undefined1 *)param_6;
  local_c8 = (undefined *)CryptoKit::SHA512Digest::typeMetadataAccessor();
  local_a0 = *(long *)(local_c8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a0 + 0x40));
  puVar14 = auStack_d0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_a8 = puVar14;
  local_c0 = (undefined *)CryptoKit::SHA384Digest::typeMetadataAccessor();
  local_b0 = *(long *)(local_c0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_b0 + 0x40));
  SVar8 = CryptoKit::SHA256Digest::typeMetadataAccessor();
  lVar19 = *(long *)(SVar8.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar19 + 0x40));
  puVar20 = puVar14 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0) +
            -(extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  SVar9 = CryptoKit::Insecure::SHA1Digest::typeMetadataAccessor();
  lVar18 = *(long *)(SVar9.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar18 + 0x40));
  lVar10 = 0;
  FUN_100370c14();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar10 + -8) + 0x40));
  lVar16 = (long)(puVar20 + -(extraout_x8_02 + 0xfU & 0xfffffffffffffff0)) -
           (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  FUN_1003a8240(lVar16,local_90,local_88,local_80,local_78,local_70);
  uVar4 = local_98;
  lVar3 = local_a0;
  puVar2 = local_a8;
  lVar1 = local_b0;
  if (unaff_x21 == 0) {
    uVar22 = (ulong)param_7;
    lVar11 = lVar16;
    local_90 = puVar20 + -(extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
    local_88 = SVar8.unknown;
    local_80 = SVar9.unknown;
    local_78 = lVar19;
    local_70 = puVar14 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
    _swift_getEnumCaseMultiPayload(lVar16,lVar10);
    puVar6 = local_70;
    lVar10 = local_78;
    puVar5 = local_80;
    puVar17 = local_88;
    puVar14 = local_90;
    puVar21 = local_b8;
    puVar13 = local_c0;
    puVar12 = local_c8;
    iVar7 = (int)lVar11;
    if (iVar7 < 2) {
      if (iVar7 == 0) {
        (**(code **)(lVar18 + 0x20))(local_90,lVar16,local_80);
        puVar12 = &DAT_100774068;
        puVar13 = PTR_typeMetadataAccessor_1006ff058;
        puVar15 = PTR_CryptoKit__CryptoKit__Insecure__SHA1Digest_>CryptoKit__Digest_1006ff050;
        puVar17 = puVar5;
        lVar10 = lVar18;
        puVar20 = puVar14;
      }
      else {
        (**(code **)(local_78 + 0x20))(puVar20,lVar16,local_88);
        puVar12 = &DAT_100774060;
        puVar13 = PTR_typeMetadataAccessor_1006febc8;
        puVar15 = PTR_CryptoKit__CryptoKit__SHA256Digest_>CryptoKit__Digest_1006febc0;
      }
      FUN_100002a04(puVar12,puVar13,puVar15);
      puVar14 = puVar20;
      FUN_100285fc4(puVar20,uVar22,uVar4,puVar17,puVar12);
      (**(code **)(lVar10 + 8))(puVar20,puVar17);
      puVar21 = local_b8;
    }
    else if (iVar7 == 2) {
      (**(code **)(lVar1 + 0x20))(local_70,lVar16,local_c0);
      puVar12 = &DAT_100774058;
      FUN_100002a04(&DAT_100774058,PTR_typeMetadataAccessor_1006febe8,
                    PTR_CryptoKit__CryptoKit__SHA384Digest_>CryptoKit__Digest_1006febe0);
      puVar14 = puVar6;
      FUN_100285fc4(puVar6,uVar22,uVar4,puVar13,puVar12);
      (**(code **)(lVar1 + 8))(puVar6,puVar13);
    }
    else {
      (**(code **)(lVar3 + 0x20))(puVar2,lVar16,local_c8);
      puVar13 = &DAT_100774050;
      FUN_100002a04(&DAT_100774050,PTR_typeMetadataAccessor_1006fec08,
                    PTR_CryptoKit__CryptoKit__SHA512Digest_>CryptoKit__Digest_1006fec00);
      puVar14 = puVar2;
      FUN_100285fc4(puVar2,uVar22,uVar4,puVar12,puVar13);
      (**(code **)(lVar3 + 8))(puVar2,puVar12);
    }
    *puVar21 = puVar14;
    puVar21[1] = uVar22;
    *(undefined1 *)(puVar21 + 8) = 1;
  }
  return;
}

