// rea decompile_all
// name: FUN_100356f04
// address: 0x100356f04
// body: available
// range: 0x100356f04-0x100357b47 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100357808) */
/* WARNING: Removing unreachable block (ram,0x00010035790c) */
/* WARNING: Removing unreachable block (ram,0x0001003579a8) */
/* WARNING: Removing unreachable block (ram,0x000100357730) */
/* WARNING: Removing unreachable block (ram,0x000100357618) */

undefined8 **
FUN_100356f04(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  ulong uVar1;
  ulong uVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  code *pcVar11;
  SHA256Digest SVar12;
  undefined8 *puVar13;
  undefined *puVar14;
  undefined *puVar15;
  undefined8 *puVar16;
  SHA256 SVar17;
  undefined *puVar18;
  ContiguousArray<dispatch_thunk_of_Swift_Sequence__copyToContiguousArray()__>_Swift_ContiguousArray<A_Element>>
  CVar19;
  undefined8 *puVar20;
  undefined1 *puVar21;
  undefined8 **ppuVar22;
  Date DVar23;
  long lVar24;
  long extraout_x8;
  long lVar25;
  undefined8 extraout_x8_00;
  long lVar26;
  undefined8 extraout_x8_01;
  undefined8 extraout_x8_02;
  long extraout_x12;
  long lVar27;
  long unaff_x21;
  double dVar28;
  long alStack_220 [4];
  undefined8 local_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 **local_168;
  undefined8 *local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined1 auStack_128 [72];
  undefined1 auStack_e0 [64];
  undefined8 *local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  
  local_200 = param_3;
  local_1f8 = param_4;
  local_1f0 = param_5;
  local_1e8 = param_2;
  local_1d8 = param_1;
  local_1d0 = param_7;
  SVar12 = CryptoKit::SHA256Digest::typeMetadataAccessor();
  lVar24 = *(long *)(SVar12.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar24 + 0x40));
  lVar26 = (long)&local_200 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar25 = lVar26 - extraout_x12;
  if (DAT_100772bf0 != -1) {
    _swift_once(&DAT_100772bf0,FUN_100351884);
  }
  uVar7 = DAT_100783368;
  uVar6 = DAT_100783360;
  uVar5 = DAT_100783358;
  uVar4 = DAT_100783350;
  _swift_unknownObjectRetain(DAT_100783350);
  puVar13 = (undefined8 *)0x0;
  FUN_100334ed0(0,0x400,0,PTR___swiftEmptyArrayStorage_1007028e8);
  local_160 = puVar13;
  FUN_10043aef8();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*puVar13);
  *(undefined8 *)(lVar25 + -0x18) = uVar5;
  *(undefined8 *)(lVar25 + -0x20) = uVar4;
  *(undefined8 *)(lVar25 + -0x10) = uVar6;
  *(undefined8 *)(lVar25 + -8) = uVar7;
  FUN_10033af88(extraout_x8_00);
  puVar8 = local_160;
  puVar13 = local_160 + 4;
  lVar27 = local_160[2];
  _swift_unknownObjectRelease(uVar4);
  if (DAT_100772c10 != -1) {
    _swift_once(&DAT_100772c10,FUN_10036f868);
  }
  uVar7 = DAT_1007833e8;
  uVar6 = DAT_1007833e0;
  uVar5 = DAT_1007833d8;
  uVar4 = DAT_1007833d0;
  puVar14 = &DAT_100774110;
  FUN_1001be828();
  puVar15 = puVar14;
  _swift_allocObject();
  *(undefined8 *)(puVar15 + 0x18) = 2;
  *(undefined8 *)(puVar15 + 0x10) = 1;
  *(undefined8 **)(puVar15 + 0x20) = puVar8;
  *(undefined8 **)(puVar15 + 0x28) = puVar13;
  *(undefined8 *)(puVar15 + 0x30) = 0;
  *(ulong *)(puVar15 + 0x38) = lVar27 << 1 | 1;
  local_1e0 = uVar4;
  _swift_unknownObjectRetain_n(uVar4,2);
  _swift_bridgeObjectRetain(puVar8);
  _swift_bridgeObjectRetain(puVar15);
  puVar16 = (undefined8 *)0x0;
  FUN_100335120(0,1,1,PTR___swiftEmptyArrayStorage_1007028e8);
  uVar1 = puVar16[2];
  puVar13 = puVar16;
  if ((ulong)puVar16[3] >> 1 <= uVar1) {
    puVar13 = (undefined8 *)(ulong)(1 < (ulong)puVar16[3]);
    FUN_100335120(puVar13,uVar1 + 1,1,puVar16);
  }
  puVar13[2] = uVar1 + 1;
  puVar13[uVar1 * 5 + 5] = uVar5;
  puVar13[uVar1 * 5 + 4] = uVar4;
  puVar13[uVar1 * 5 + 6] = uVar6;
  puVar13[uVar1 * 5 + 7] = uVar7;
  puVar13[uVar1 * 5 + 8] = puVar15;
  SVar17 = CryptoKit::SHA256::typeMetadataAccessor();
  puVar18 = &DAT_100774508;
  FUN_100002a04(&DAT_100774508,PTR_typeMetadataAccessor_1006ff010,
                PTR_CryptoKit__CryptoKit__SHA256_>CryptoKit__HashFunction_1006ff000);
  (extension_CryptoKit)::CryptoKit::HashFunction::_hash
            (lVar25,local_1d8,SVar17.unknown,local_1d0,puVar18,param_8);
  (**(code **)(lVar24 + 0x10))(lVar26,lVar25,SVar12.unknown);
  FUN_100002a04(&DAT_100774510,PTR_typeMetadataAccessor_1006febc8,
                PTR_CryptoKit__CryptoKit__SHA256Digest_>Swift__Sequence_1006febd8);
  CVar19 = Swift::Sequence::__copyToContiguousArray();
  lVar26 = *(long *)(CVar19.unknown + 0x10);
  puVar16 = (undefined8 *)0x0;
  FUN_100334ed0(0,0x400,0,PTR___swiftEmptyArrayStorage_1007028e8);
  local_160 = puVar16;
  FUN_10043af10();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*puVar16);
  *(undefined **)(lVar25 + -0x20) = CVar19.unknown;
  *(undefined **)(lVar25 + -0x18) = CVar19.unknown + 0x20;
  *(undefined8 *)(lVar25 + -0x10) = 0;
  *(ulong *)(lVar25 + -8) = lVar26 << 1 | 1;
  FUN_10033af88(extraout_x8_01);
  puVar9 = local_160;
  puVar16 = local_160 + 4;
  lVar26 = local_160[2];
  if (DAT_100772c00 != -1) {
    _swift_once(&DAT_100772c00,FUN_10036f6b0);
  }
  uVar7 = DAT_1007833a8;
  uVar6 = DAT_1007833a0;
  uVar5 = DAT_100783398;
  uVar4 = DAT_100783390;
  puVar18 = puVar14;
  _swift_allocObject(puVar14,0x40,7);
  *(undefined8 *)(puVar18 + 0x18) = 2;
  *(undefined8 *)(puVar18 + 0x10) = 1;
  *(undefined8 **)(puVar18 + 0x20) = puVar9;
  *(undefined8 **)(puVar18 + 0x28) = puVar16;
  *(undefined8 *)(puVar18 + 0x30) = 0;
  *(ulong *)(puVar18 + 0x38) = lVar26 << 1 | 1;
  uVar1 = puVar13[2];
  uVar2 = puVar13[3];
  local_1d0 = uVar4;
  _swift_unknownObjectRetain_n(uVar4,2);
  _swift_bridgeObjectRetain(puVar9);
  DVar23.unknown = puVar18;
  _swift_bridgeObjectRetain();
  if (uVar2 >> 1 <= uVar1) {
    DVar23.unknown = (undefined *)(ulong)(1 < uVar2);
    FUN_100335120(DVar23.unknown,uVar1 + 1,1,puVar13);
    puVar13 = (undefined8 *)DVar23.unknown;
  }
  puVar13[2] = uVar1 + 1;
  puVar13[uVar1 * 5 + 5] = uVar5;
  puVar13[uVar1 * 5 + 4] = uVar4;
  puVar13[uVar1 * 5 + 6] = uVar6;
  puVar13[uVar1 * 5 + 7] = uVar7;
  puVar13[uVar1 * 5 + 8] = puVar18;
  dVar28 = Foundation::Date::get_timeIntervalSince1970(DVar23);
  dVar28 = (double)(long)dVar28;
  if (0x7fefffffffffffff < (ulong)ABS(dVar28)) {
                    /* WARNING: Does not return */
    pcVar11 = (code *)SoftwareBreakpoint(1,0x100357b08);
    (*pcVar11)();
  }
  if (dVar28 <= -9.223372036854778e+18) {
                    /* WARNING: Does not return */
    pcVar11 = (code *)SoftwareBreakpoint(1,0x100357b0c);
    (*pcVar11)();
  }
  if (dVar28 < 9.223372036854776e+18) {
    ppuVar22 = &local_a0;
    FUN_100427018(&local_160,(long)dVar28);
    uStack_98 = uStack_158;
    local_a0 = local_160;
    uStack_88 = uStack_148;
    uStack_90 = local_150;
    uStack_78 = uStack_138;
    local_80 = local_140;
    FUN_10044f9dc();
    if (unaff_x21 == 0) {
      puVar16 = (undefined8 *)0x0;
      FUN_100334ed0(0,0x400,0,PTR___swiftEmptyArrayStorage_1007028e8);
      local_160 = puVar16;
      FUN_10043b0c0();
      (*(code *)PTR____chkstk_darwin_1006fe2d8)(*puVar16);
      *(undefined8 ***)(lVar25 + -0x10) = &local_a0;
      FUN_10033af88(extraout_x8_02);
      puVar10 = local_160;
      puVar16 = local_160 + 4;
      lVar26 = local_160[2];
      if (DAT_100772c08 != -1) {
        _swift_once(&DAT_100772c08,FUN_10036f78c);
      }
      uVar6 = DAT_1007833c0;
      uVar5 = DAT_1007833b8;
      uVar4 = DAT_1007833b0;
      local_1d8 = DAT_1007833c8;
      _swift_allocObject(puVar14,0x40,7);
      *(undefined8 *)(puVar14 + 0x18) = 2;
      *(undefined8 *)(puVar14 + 0x10) = 1;
      *(undefined8 **)(puVar14 + 0x20) = puVar10;
      *(undefined8 **)(puVar14 + 0x28) = puVar16;
      *(undefined8 *)(puVar14 + 0x30) = 0;
      *(ulong *)(puVar14 + 0x38) = lVar26 << 1 | 1;
      uVar1 = puVar13[2];
      uVar2 = puVar13[3];
      _swift_unknownObjectRetain_n(uVar4,2);
      _swift_bridgeObjectRetain(puVar10);
      _swift_bridgeObjectRetain(puVar14);
      puVar16 = puVar13;
      if (uVar2 >> 1 <= uVar1) {
        puVar16 = (undefined8 *)(ulong)(1 < uVar2);
        FUN_100335120(puVar16,uVar1 + 1,1,puVar13);
      }
      puVar16[2] = uVar1 + 1;
      puVar16[uVar1 * 5 + 5] = uVar5;
      puVar16[uVar1 * 5 + 4] = uVar4;
      puVar16[uVar1 * 5 + 6] = uVar6;
      puVar16[uVar1 * 5 + 7] = local_1d8;
      puVar16[uVar1 * 5 + 8] = puVar14;
      puVar20 = (undefined8 *)0x0;
      FUN_100334ed0(0,0x400,0,PTR___swiftEmptyArrayStorage_1007028e8);
      puVar13 = puVar16;
      local_160 = puVar20;
      _swift_bridgeObjectRetain();
      FUN_10043af58();
      FUN_100356950(puVar16,*puVar13,*(undefined1 *)(puVar13 + 1),FUN_1003329b4);
      _swift_bridgeObjectRelease(puVar16);
      puVar13 = local_160;
      FUN_100337cdc(auStack_128,local_160,local_160 + 4,0,local_160[2] << 1 | 1,local_1e8);
      FUN_10033aa7c(auStack_128,FUN_100337398);
      puVar21 = auStack_128;
      FUN_1003d5900(puVar21);
      FUN_10035e428(auStack_e0);
      _swift_unknownObjectRelease(puVar21);
      _swift_bridgeObjectRelease(puVar16);
      ppuVar22 = (undefined8 **)0x0;
      FUN_100334ed0(0,0x400,0,PTR___swiftEmptyArrayStorage_1007028e8);
      local_168 = ppuVar22;
      FUN_10043af40();
      puVar16 = *ppuVar22;
      uVar3 = *(undefined1 *)(ppuVar22 + 1);
      FUN_10026853c(auStack_e0);
      FUN_1003529d4(puVar16,uVar3,1,&local_168,auStack_e0);
      FUN_100268508(auStack_e0);
      ppuVar22 = local_168;
      (**(code **)(lVar24 + 8))(lVar25,SVar12.unknown);
      _swift_bridgeObjectRelease(puVar14);
      _swift_unknownObjectRelease(uVar4);
      _swift_bridgeObjectRelease(puVar10);
      _swift_bridgeObjectRelease(puVar18);
      _swift_unknownObjectRelease(local_1d0);
      _swift_bridgeObjectRelease(puVar9);
      _swift_release(CVar19.unknown);
      _swift_bridgeObjectRelease(puVar15);
      _swift_unknownObjectRelease(local_1e0);
      _swift_bridgeObjectRelease(puVar8);
      FUN_100268508(auStack_e0);
      FUN_10033aa7c(auStack_128,FUN_10033aac8);
      _swift_bridgeObjectRelease(puVar13);
    }
    else {
      _swift_bridgeObjectRelease(puVar8);
      _swift_bridgeObjectRelease(puVar15);
      _swift_unknownObjectRelease(local_1e0);
      _swift_release(CVar19.unknown);
      _swift_bridgeObjectRelease(puVar9);
      _swift_bridgeObjectRelease(puVar18);
      _swift_unknownObjectRelease(local_1d0);
      (**(code **)(lVar24 + 8))(lVar25,SVar12.unknown);
      _swift_bridgeObjectRelease(puVar13);
    }
    return ppuVar22;
  }
                    /* WARNING: Does not return */
  pcVar11 = (code *)SoftwareBreakpoint(1,0x100357b10);
  (*pcVar11)();
}

