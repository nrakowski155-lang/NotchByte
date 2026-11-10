// rea decompile_all
// name: FUN_100371cb4
// address: 0x100371cb4
// body: available
// range: 0x100371cb4-0x1003720b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_100371cb4(undefined8 *param_1,undefined8 param_2,long param_3,code *param_4,code *param_5,
                  code *param_6)

{
  long lVar1;
  undefined *puVar2;
  int iVar3;
  SHA1Digest SVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  long extraout_x8;
  long extraout_x8_00;
  long lVar13;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
  code *pcVar14;
  long lVar15;
  uint uVar16;
  long lVar17;
  undefined *puVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long local_120;
  long local_118;
  long local_110;
  undefined *puStack_108;
  long local_100;
  long local_f8;
  undefined *local_f0;
  long local_e8;
  long local_e0;
  undefined *local_d8;
  undefined8 local_d0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  local_d0 = param_2;
  local_d8 = (undefined *)CryptoKit::SHA512Digest::typeMetadataAccessor();
  local_e0 = *(long *)(local_d8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_e0 + 0x40));
  lVar13 = (long)&local_120 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_e8 = lVar13;
  local_f0 = (undefined *)CryptoKit::SHA384Digest::typeMetadataAccessor();
  local_f8 = *(long *)(local_f0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_f8 + 0x40));
  lVar13 = lVar13 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_100 = lVar13;
  puStack_108 = (undefined *)CryptoKit::SHA256Digest::typeMetadataAccessor();
  local_110 = *(long *)(puStack_108 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_110 + 0x40));
  lVar13 = lVar13 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  local_118 = lVar13;
  SVar4 = CryptoKit::Insecure::SHA1Digest::typeMetadataAccessor();
  lVar15 = *(long *)(SVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar15 + 0x40));
  lVar13 = lVar13 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  lVar5 = 0;
  FUN_100370c14();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar5 + -8) + 0x40));
  lVar20 = lVar13 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  lVar6 = param_3;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar6 + -8) + 0x40));
  lVar22 = lVar20 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  lVar6 = 0;
  (*param_4)();
  lVar17 = *(long *)(lVar6 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar17 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_120 = lVar22 - extraout_x8_05;
  if ((*(byte *)(param_1 + 8) & 1) != 0) {
    uVar16 = 0;
    goto LAB_100372094;
  }
  uStack_a8 = param_1[1];
  local_b0 = *param_1;
  uStack_98 = param_1[3];
  uStack_a0 = param_1[2];
  uStack_88 = param_1[5];
  local_90 = param_1[4];
  uStack_78 = param_1[7];
  uStack_80 = param_1[6];
  FUN_10033aa7c(param_1,FUN_100337398);
  (*param_5)(lVar22,&local_b0);
  lVar7 = lVar22;
  (**(code **)(lVar17 + 0x30))(lVar22,1,lVar6);
  if ((int)lVar7 == 1) {
    FUN_10024dacc(lVar22,param_3);
    uVar16 = 0;
    goto LAB_100372094;
  }
  (**(code **)(lVar17 + 0x20))(local_120,lVar22,lVar6);
  FUN_1003724b8(local_d0,lVar20);
  lVar8 = lVar20;
  _swift_getEnumCaseMultiPayload(lVar20,lVar5);
  puVar18 = local_d8;
  lVar19 = local_e0;
  lVar21 = local_e8;
  puVar2 = local_f0;
  lVar1 = local_f8;
  lVar7 = local_100;
  puVar9 = puStack_108;
  lVar22 = local_110;
  lVar5 = local_118;
  iVar3 = (int)lVar8;
  if (iVar3 < 2) {
    if (iVar3 != 0) {
      (**(code **)(local_110 + 0x20))(local_118,lVar20,puStack_108);
      puVar10 = &DAT_100774060;
      puVar11 = PTR_typeMetadataAccessor_1006febc8;
      puVar12 = PTR_CryptoKit__CryptoKit__SHA256Digest_>CryptoKit__Digest_1006febc0;
      puVar18 = puVar9;
      lVar19 = lVar22;
      lVar21 = lVar5;
      goto LAB_10037204c;
    }
    (**(code **)(lVar15 + 0x20))(lVar13,lVar20,SVar4.unknown);
    puVar9 = &DAT_100774068;
    FUN_100002a04(&DAT_100774068,PTR_typeMetadataAccessor_1006ff058,
                  PTR_CryptoKit__CryptoKit__Insecure__SHA1Digest_>CryptoKit__Digest_1006ff050);
    lVar5 = local_120;
    lVar20 = local_120;
    (*param_6)(local_120,lVar13,SVar4.unknown,puVar9);
    uVar16 = (uint)lVar20;
    (**(code **)(lVar15 + 8))(lVar13,SVar4.unknown);
    pcVar14 = *(code **)(lVar17 + 8);
  }
  else {
    if (iVar3 == 2) {
      (**(code **)(local_f8 + 0x20))(local_100,lVar20,local_f0);
      puVar10 = &DAT_100774058;
      puVar11 = PTR_typeMetadataAccessor_1006febe8;
      puVar12 = PTR_CryptoKit__CryptoKit__SHA384Digest_>CryptoKit__Digest_1006febe0;
      puVar18 = puVar2;
      lVar19 = lVar1;
      lVar21 = lVar7;
    }
    else {
      (**(code **)(local_e0 + 0x20))(local_e8,lVar20,local_d8);
      puVar10 = &DAT_100774050;
      puVar11 = PTR_typeMetadataAccessor_1006fec08;
      puVar12 = PTR_CryptoKit__CryptoKit__SHA512Digest_>CryptoKit__Digest_1006fec00;
    }
LAB_10037204c:
    FUN_100002a04(puVar10,puVar11,puVar12);
    lVar5 = local_120;
    lVar13 = local_120;
    (*param_6)(local_120,lVar21,puVar18,puVar10);
    uVar16 = (uint)lVar13;
    (**(code **)(lVar19 + 8))(lVar21,puVar18);
    pcVar14 = *(code **)(lVar17 + 8);
  }
  (*pcVar14)(lVar5,lVar6);
LAB_100372094:
  return uVar16 & 1;
}

