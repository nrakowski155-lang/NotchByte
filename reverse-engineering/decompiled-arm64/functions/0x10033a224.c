// rea decompile_all
// name: FUN_10033a224
// address: 0x10033a224
// body: available
// range: 0x10033a224-0x10033a617 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010033a4f8) */
/* WARNING: Removing unreachable block (ram,0x00010033a490) */
/* WARNING: Removing unreachable block (ram,0x00010033a418) */
/* WARNING: Removing unreachable block (ram,0x00010033a498) */
/* WARNING: Removing unreachable block (ram,0x00010033a568) */
/* WARNING: Removing unreachable block (ram,0x00010033a574) */

void FUN_10033a224(long *param_1,undefined8 param_2,undefined8 param_3,uint param_4,
                  undefined8 param_5)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  int iVar5;
  SHA256Digest SVar6;
  SHA1Digest SVar7;
  long lVar8;
  long lVar9;
  undefined *puVar10;
  undefined *puVar11;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  code *pcVar12;
  long lVar13;
  long unaff_x21;
  long lVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long *plVar19;
  long lVar20;
  long local_c0;
  undefined *puStack_b8;
  undefined *local_b0;
  undefined *local_a8;
  long local_a0;
  long *local_98;
  long local_90;
  long local_88;
  undefined8 local_80;
  long local_78;
  long local_70;
  
  local_98 = param_1;
  local_80 = param_5;
  local_78 = param_2;
  local_70 = param_3;
  local_b0 = (undefined *)CryptoKit::SHA512Digest::typeMetadataAccessor();
  local_88 = *(long *)(local_b0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_88 + 0x40));
  lVar20 = (long)&local_c0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_a0 = lVar20;
  local_a8 = (undefined *)CryptoKit::SHA384Digest::typeMetadataAccessor();
  local_90 = *(long *)(local_a8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_90 + 0x40));
  lVar20 = lVar20 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  SVar6 = CryptoKit::SHA256Digest::typeMetadataAccessor();
  lVar13 = *(long *)(SVar6.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar13 + 0x40));
  lVar14 = lVar20 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  SVar7 = CryptoKit::Insecure::SHA1Digest::typeMetadataAccessor();
  lVar18 = *(long *)(SVar7.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar18 + 0x40));
  lVar16 = lVar14 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  lVar8 = 0;
  FUN_100370c14();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar8 + -8) + 0x40));
  lVar17 = lVar16 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  FUN_1003a7dbc(lVar17,local_78,local_70);
  uVar4 = local_80;
  lVar3 = local_88;
  lVar2 = local_90;
  if (unaff_x21 == 0) {
    uVar15 = (ulong)param_4;
    lVar9 = lVar17;
    local_c0 = lVar16;
    puStack_b8 = SVar7.unknown;
    local_78 = lVar14;
    local_70 = lVar20;
    _swift_getEnumCaseMultiPayload(lVar17,lVar8);
    lVar16 = local_70;
    lVar14 = local_78;
    plVar19 = local_98;
    lVar20 = local_a0;
    puVar1 = local_a8;
    puVar10 = local_b0;
    puVar11 = puStack_b8;
    lVar8 = local_c0;
    iVar5 = (int)lVar9;
    if (iVar5 < 2) {
      if (iVar5 == 0) {
        (**(code **)(lVar18 + 0x20))(local_c0,lVar17,puStack_b8);
        puVar10 = &DAT_100774068;
        FUN_100002a04(&DAT_100774068,PTR_typeMetadataAccessor_1006ff058,
                      PTR_CryptoKit__CryptoKit__Insecure__SHA1Digest_>CryptoKit__Digest_1006ff050);
        lVar17 = lVar8;
        FUN_100285fc4(lVar8,uVar15,uVar4,puVar11,puVar10);
        pcVar12 = *(code **)(lVar18 + 8);
        lVar14 = lVar8;
        SVar6.unknown = puVar11;
      }
      else {
        (**(code **)(lVar13 + 0x20))(local_78,lVar17,SVar6.unknown);
        puVar11 = &DAT_100774060;
        FUN_100002a04(&DAT_100774060,PTR_typeMetadataAccessor_1006febc8,
                      PTR_CryptoKit__CryptoKit__SHA256Digest_>CryptoKit__Digest_1006febc0);
        lVar17 = lVar14;
        FUN_100285fc4(lVar14,uVar15,uVar4,SVar6.unknown,puVar11);
        pcVar12 = *(code **)(lVar13 + 8);
      }
      (*pcVar12)(lVar14,SVar6.unknown);
      plVar19 = local_98;
    }
    else {
      if (iVar5 == 2) {
        (**(code **)(lVar2 + 0x20))(local_70,lVar17,local_a8);
        puVar11 = &DAT_100774058;
        FUN_100002a04(&DAT_100774058,PTR_typeMetadataAccessor_1006febe8,
                      PTR_CryptoKit__CryptoKit__SHA384Digest_>CryptoKit__Digest_1006febe0);
        lVar17 = lVar16;
        FUN_100285fc4(lVar16,uVar15,uVar4,puVar1,puVar11);
        pcVar12 = *(code **)(lVar2 + 8);
        lVar20 = lVar16;
        puVar10 = puVar1;
      }
      else {
        (**(code **)(lVar3 + 0x20))(local_a0,lVar17,local_b0);
        puVar11 = &DAT_100774050;
        FUN_100002a04(&DAT_100774050,PTR_typeMetadataAccessor_1006fec08,
                      PTR_CryptoKit__CryptoKit__SHA512Digest_>CryptoKit__Digest_1006fec00);
        lVar17 = lVar20;
        FUN_100285fc4(lVar20,uVar15,uVar4,puVar10,puVar11);
        pcVar12 = *(code **)(lVar3 + 8);
      }
      (*pcVar12)(lVar20,puVar10);
    }
    *plVar19 = lVar17;
    plVar19[1] = uVar15;
    *(undefined1 *)(plVar19 + 8) = 1;
  }
  return;
}

