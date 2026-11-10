// rea decompile_all
// name: FUN_10024c3e4
// address: 0x10024c3e4
// body: available
// range: 0x10024c3e4-0x10024da1f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010024ce4c) */
/* WARNING: Removing unreachable block (ram,0x00010024d788) */
/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010024c7e8 */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: register */

long FUN_10024c3e4(ulong param_1,undefined1 *param_2)

{
  undefined **ppuVar1;
  undefined8 *puVar2;
  byte bVar3;
  int iVar4;
  NSDataBase64DecodingOptions NVar5;
  undefined7 uVar6;
  undefined1 uVar7;
  undefined7 uVar8;
  bool bVar9;
  __int64 _Var10;
  PrivateKey PVar11;
  ulong uVar12;
  PrivateKey PVar13;
  undefined *puVar14;
  undefined *puVar15;
  NSDataBase64DecodingOptions *pNVar16;
  NSDataBase64DecodingOptions NVar17;
  PrivateKey PVar18;
  undefined1 *puVar19;
  ulong uVar20;
  undefined *puVar21;
  undefined *puVar22;
  undefined1 uVar23;
  uint uVar24;
  long extraout_x8;
  long extraout_x8_00;
  undefined1 *puVar25;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long lVar26;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  char *unaff_x20;
  undefined8 uVar27;
  long lVar28;
  undefined1 *puVar29;
  undefined *puVar30;
  undefined8 uVar31;
  uint uVar32;
  long lVar33;
  undefined1 *puVar34;
  undefined1 *puVar35;
  undefined1 auStack_1c0 [8];
  uint local_1b8;
  uint local_1b4;
  undefined8 local_1b0;
  undefined8 local_1a8;
  ulong local_1a0;
  long local_198;
  long local_190;
  undefined *local_188;
  undefined1 *local_180;
  long local_178;
  undefined *local_170;
  long local_168;
  undefined *local_160;
  undefined1 *local_158;
  long local_150;
  undefined *local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined1 auStack_118 [48];
  undefined *local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined *puStack_d0;
  undefined **local_c8;
  undefined1 auStack_c0 [24];
  undefined8 local_a8;
  undefined8 uStack_a0;
  NSDataBase64DecodingOptions local_98;
  undefined *puStack_90;
  undefined8 uStack_88;
  undefined1 local_80;
  undefined7 uStack_7f;
  undefined1 uStack_78;
  undefined7 uStack_77;
  undefined1 uStack_70;
  
  puVar30 = &DAT_100770928;
  FUN_1001be828();
  local_188 = puVar30;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar30 + -8) + 0x40));
  puVar30 = &DAT_100770930;
  local_180 = auStack_1c0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  FUN_1001be828();
  local_178 = *(long *)(puVar30 + -8);
  local_170 = puVar30;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_178 + 0x40));
  lVar26 = (long)(auStack_1c0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) -
           (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_190 = lVar26;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar25 = (undefined1 *)(lVar26 - extraout_x12);
  puVar30 = &DAT_100770938;
  local_158 = puVar25;
  FUN_1001be828();
  local_160 = puVar30;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar30 + -8) + 0x40));
  puVar25 = puVar25 + -(extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar30 = &DAT_100770940;
  FUN_1001be828();
  local_150 = *(long *)(puVar30 + -8);
  local_148 = puVar30;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_150 + 0x40));
  lVar26 = (long)puVar25 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  local_168 = lVar26;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar29 = (undefined1 *)(lVar26 - extraout_x12_00);
  puVar30 = &DAT_100770948;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar30 + -8) + 0x40));
  puVar35 = puVar29 + -(extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  puVar30 = &DAT_100770950;
  FUN_1001be828();
  lVar26 = *(long *)(puVar30 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar26 + 0x40));
  lVar33 = (long)puVar35 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar34 = (undefined1 *)(lVar33 - extraout_x12_01);
  uVar32 = (uint)param_1;
  if (*unaff_x20 != '\0') {
    if (*unaff_x20 != '\x01') {
      if (((uVar32 & 0xff) == 10) && (param_1 = (ulong)(byte)unaff_x20[1], unaff_x20[1] == 10)) {
        return 0;
      }
      bVar3 = unaff_x20[0x68];
      if (bVar3 < 2) {
        puVar35 = &DAT_e500000000000000;
        if (bVar3 == 0) {
          puVar25 = (undefined1 *)0x3635322d50;
        }
        else {
          puVar25 = (undefined1 *)0x3438332d50;
        }
      }
      else if (bVar3 == 2) {
        puVar35 = &DAT_e500000000000000;
        puVar25 = (undefined1 *)0x3132352d50;
      }
      else {
        if (bVar3 != 3) {
          return 0;
        }
        puVar35 = (undefined1 *)0xe700000000000000;
        puVar25 = (undefined1 *)0x39313535326445;
      }
      FUN_1001be828(&DAT_1007702d0);
      _swift_initStaticObject();
      _Var10 = Swift::_findStringSwitchCase(puVar30,puVar25,puVar35);
      _swift_bridgeObjectRelease(puVar35);
      if (_Var10 != 0) {
        return 0;
      }
      uVar12 = *(ulong *)(unaff_x20 + 0x50);
      if (uVar12 == 0) {
        return 0;
      }
      lVar26 = *(long *)(unaff_x20 + 0x40);
      puVar30 = *(undefined **)(unaff_x20 + 0x48);
      if (lVar26 != 0) {
        uVar27 = *(undefined8 *)(unaff_x20 + 0x38);
        thunk_FUN_100246cbc();
        if ((param_1 == 0x4153446445) && (puVar25 == &DAT_e500000000000000)) {
          _swift_bridgeObjectRetain(lVar26);
          _swift_bridgeObjectRetain(uVar12);
          _swift_bridgeObjectRelease(&DAT_e500000000000000);
        }
        else {
          bVar9 = Swift::_stringCompareWithSmolCheck
                            ((_StringGuts)0x4153446445,(_StringGuts)0xe500000000000000,
                             (_StringComparisonResult)(__int8)param_1);
          _swift_bridgeObjectRetain(lVar26);
          _swift_bridgeObjectRetain(uVar12);
          _swift_bridgeObjectRelease(puVar25);
          if (!bVar9) {
            _swift_bridgeObjectRelease(lVar26);
            goto LAB_10024d340;
          }
        }
        _swift_bridgeObjectRetain(lVar26);
        _swift_bridgeObjectRetain(uVar12);
        uVar20 = uVar12;
        lVar33 = lVar26;
        FUN_10024343c();
        local_80 = 0x18;
        uStack_7f = 0x10071d5;
        uStack_78 = 0x38;
        uStack_77 = 0x10071d5;
        puVar22 = &DAT_10071e0c8;
        _swift_allocObject(&DAT_10071e0c8,0x50,7);
        *(undefined **)(puVar22 + 0x10) = puVar30;
        *(ulong *)(puVar22 + 0x18) = uVar20;
        *(undefined **)(puVar22 + 0x20) = puVar30;
        *(ulong *)(puVar22 + 0x28) = uVar20;
        *(undefined8 *)(puVar22 + 0x30) = uVar27;
        *(long *)(puVar22 + 0x38) = lVar33;
        *(undefined8 *)(puVar22 + 0x40) = 0x4153446445;
        *(undefined1 **)(puVar22 + 0x48) = &DAT_e500000000000000;
        local_98.unknown = puVar22;
        FUN_10008645c(puVar30,uVar20);
        FUN_10008645c(uVar27,lVar33);
        FUN_10008645c(puVar30,uVar20);
        FUN_100159094(auStack_c0);
        FUN_100158f74(&local_e8);
        lVar28 = 0;
        FUN_10025fcc8();
        _swift_allocObject();
        FUN_10009c0cc(&local_98,lVar28 + 0x10);
        *(undefined **)(lVar28 + 0x50) = &DAT_10071ea30;
        *(undefined ***)(lVar28 + 0x58) = &PTR_PTR_10071e9a0;
        puVar22 = &DAT_10071e0f0;
        _swift_allocObject(&DAT_10071e0f0,0x38,7);
        *(undefined **)(lVar28 + 0x38) = puVar22;
        FUN_10024da90(auStack_c0,puVar22 + 0x10);
        *(undefined **)(lVar28 + 0x78) = &DAT_10071ead8;
        *(undefined ***)(lVar28 + 0x80) = &PTR_PTR_10071ea58;
        puVar22 = &DAT_10071e118;
        _swift_allocObject(&DAT_10071e118,0x38,7);
        *(undefined **)(lVar28 + 0x60) = puVar22;
        *(undefined8 *)(puVar22 + 0x18) = uStack_e0;
        *(undefined **)(puVar22 + 0x10) = local_e8;
        *(undefined **)(puVar22 + 0x28) = puStack_d0;
        *(undefined8 *)(puVar22 + 0x20) = local_d8;
        *(undefined ***)(puVar22 + 0x30) = local_c8;
        FUN_10015b450(auStack_c0);
        FUN_100009f08(&local_98);
        _swift_bridgeObjectRelease(lVar26);
        _swift_bridgeObjectRelease(uVar12);
        FUN_1000863a4(puVar30,uVar20);
        FUN_1000863a4(uVar27,lVar33);
        return lVar28;
      }
      thunk_FUN_100246cbc();
      if ((param_1 == 0x4153446445) && (puVar25 == &DAT_e500000000000000)) {
        _swift_bridgeObjectRetain(uVar12);
        _swift_bridgeObjectRelease(&DAT_e500000000000000);
      }
      else {
        bVar9 = Swift::_stringCompareWithSmolCheck
                          ((_StringGuts)0x4153446445,(_StringGuts)0xe500000000000000,
                           (_StringComparisonResult)(__int8)param_1);
        _swift_bridgeObjectRetain(uVar12);
        _swift_bridgeObjectRelease(puVar25);
        if (!bVar9) goto LAB_10024d340;
      }
      _swift_bridgeObjectRetain(uVar12);
      uVar20 = uVar12;
      FUN_100242434();
      uVar32 = (uint)(uVar20 >> 0x20);
      uVar24 = uVar32 >> 0x1e;
      if (uVar24 < 2) {
        if (uVar32 >> 0x1e != 0) {
          lVar26 = (long)(int)puVar30;
          lVar33 = (long)puVar30 >> 0x20;
          goto LAB_10024d330;
        }
        if ((uVar20 & 0xff000000000000) != 0) goto LAB_10024d348;
      }
      else if (uVar24 == 2) {
        lVar26 = *(long *)(puVar30 + 0x10);
        lVar33 = *(long *)(puVar30 + 0x18);
LAB_10024d330:
        if (lVar26 != lVar33) {
LAB_10024d348:
          puVar14 = puVar30;
          FUN_100242a50();
          puVar22 = &DAT_100770158;
          FUN_1001be828();
          local_80 = SUB81(puVar22,0);
          uVar23 = local_80;
          uStack_7f = (undefined7)((ulong)puVar22 >> 8);
          uVar6 = uStack_7f;
          puVar15 = puVar22;
          FUN_10023d974();
          uStack_78 = SUB81(puVar15,0);
          uVar7 = uStack_78;
          uStack_77 = (undefined7)((ulong)puVar15 >> 8);
          uVar8 = uStack_77;
          pNVar16 = &local_98;
          local_98.unknown = puVar14;
          FUN_10003655c(pNVar16,puVar22);
          puVar15 = pNVar16->unknown + 0x20;
          lVar26 = *(long *)(pNVar16->unknown + 0x10);
          _swift_bridgeObjectRetain(puVar14);
          puVar21 = puVar15 + lVar26;
          FUN_100243398();
          FUN_100009f08(&local_98);
          _swift_bridgeObjectRelease(puVar14);
          local_98.unknown = puVar15;
          puStack_90 = puVar21;
          FUN_10026aed8();
          puVar15 = puStack_90;
          NVar5.unknown = local_98.unknown;
          NVar17.unknown = local_98.unknown;
          puVar21 = puStack_90;
          Foundation::Data::_init(local_98);
          FUN_1000863a4(NVar5.unknown,puVar15);
          puVar15 = PTR___swiftEmptyArrayStorage_1007028e8;
          if ((ulong)puVar21 >> 0x3c < 0xf) {
            puVar15 = NVar17.unknown;
            FUN_100242a50(NVar17.unknown,puVar21);
            FUN_1000b5038(NVar17.unknown,puVar21);
          }
          pNVar16 = &local_98;
          local_98.unknown = puVar15;
          local_80 = uVar23;
          uStack_7f = uVar6;
          uStack_78 = uVar7;
          uStack_77 = uVar8;
          FUN_10003655c(pNVar16,puVar22);
          puVar22 = pNVar16->unknown + 0x20;
          lVar26 = *(long *)(pNVar16->unknown + 0x10);
          _swift_bridgeObjectRetain(puVar15);
          puVar21 = puVar22 + lVar26;
          FUN_100243398();
          FUN_100009f08(&local_98);
          _swift_bridgeObjectRelease(puVar15);
          FUN_1000863a4(puVar30,uVar20);
          local_80 = 0x18;
          uStack_7f = 0x10071d5;
          uStack_78 = 0x38;
          uStack_77 = 0x10071d5;
          puVar30 = &DAT_10071e0c8;
          _swift_allocObject(&DAT_10071e0c8,0x50,7);
          *(undefined **)(puVar30 + 0x10) = puVar22;
          *(undefined **)(puVar30 + 0x18) = puVar21;
          *(undefined8 *)(puVar30 + 0x28) = 0xf000000000000000;
          *(undefined8 *)(puVar30 + 0x20) = 0;
          *(undefined8 *)(puVar30 + 0x30) = 0;
          *(undefined8 *)(puVar30 + 0x38) = 0;
          *(undefined8 *)(puVar30 + 0x40) = 0x4153446445;
          *(undefined1 **)(puVar30 + 0x48) = &DAT_e500000000000000;
          local_98.unknown = puVar30;
          FUN_10008645c(puVar22,puVar21);
          FUN_100159094(auStack_c0);
          FUN_100158f74(&local_e8);
          lVar26 = 0;
          FUN_10025fcc8();
          _swift_allocObject();
          FUN_10009c0cc(&local_98,lVar26 + 0x10);
          *(undefined **)(lVar26 + 0x50) = &DAT_10071ea30;
          *(undefined ***)(lVar26 + 0x58) = &PTR_PTR_10071e9a0;
          puVar30 = &DAT_10071e0f0;
          _swift_allocObject(&DAT_10071e0f0,0x38,7);
          *(undefined **)(lVar26 + 0x38) = puVar30;
          FUN_10024da90(auStack_c0,puVar30 + 0x10);
          *(undefined **)(lVar26 + 0x78) = &DAT_10071ead8;
          *(undefined ***)(lVar26 + 0x80) = &PTR_PTR_10071ea58;
          puVar30 = &DAT_10071e118;
          _swift_allocObject(&DAT_10071e118,0x38,7);
          *(undefined **)(lVar26 + 0x60) = puVar30;
          *(undefined8 *)(puVar30 + 0x18) = uStack_e0;
          *(undefined **)(puVar30 + 0x10) = local_e8;
          *(undefined **)(puVar30 + 0x28) = puStack_d0;
          *(undefined8 *)(puVar30 + 0x20) = local_d8;
          *(undefined ***)(puVar30 + 0x30) = local_c8;
          FUN_10015b450(auStack_c0);
          FUN_100009f08(&local_98);
          _swift_bridgeObjectRelease(uVar12);
          FUN_1000863a4(puVar22,puVar21);
          return lVar26;
        }
      }
      FUN_1000863a4();
LAB_10024d340:
      _swift_bridgeObjectRelease(uVar12);
      return 0;
    }
    local_198 = *(long *)(unaff_x20 + 0x50);
    if (local_198 == 0) {
      return 0;
    }
    local_1a0 = *(ulong *)(unaff_x20 + 0x60);
    if (local_1a0 == 0) {
      return 0;
    }
    local_1b0 = *(undefined8 *)(unaff_x20 + 0x48);
    local_1a8 = *(undefined8 *)(unaff_x20 + 0x58);
    if (((uVar32 & 0xff) == 10) && (param_1 = (ulong)(byte)unaff_x20[1], unaff_x20[1] == 10)) {
      return 0;
    }
    local_1b4 = (uint)param_1;
    thunk_FUN_100246cbc();
    if ((param_1 == 0x3635325345) && (param_2 == &DAT_e500000000000000)) {
      _swift_bridgeObjectRetain(local_198);
      _swift_bridgeObjectRetain(local_1a0);
      _swift_bridgeObjectRelease(&DAT_e500000000000000);
LAB_10024c8ac:
      lVar28 = *(long *)(unaff_x20 + 0x40);
      if (lVar28 == 0) {
        FUN_10024b2b0(puVar35,local_1b0,local_198,local_1a8,local_1a0);
        puVar15 = &DAT_100770978;
        FUN_1001be828();
        local_80 = SUB81(puVar15,0);
        uStack_7f = (undefined7)((ulong)puVar15 >> 8);
        uStack_78 = 0x40;
        uStack_77 = 0x10071cd;
        pNVar16 = &local_98;
        FUN_10003c408();
        *(undefined1 *)((long)&pNVar16->unknown + (long)*(int *)(puVar15 + 0x28)) = 0;
        puVar2 = (undefined8 *)((long)&pNVar16->unknown + (long)*(int *)(puVar15 + 0x2c));
        *puVar2 = 0x3635325345;
        puVar2[1] = &DAT_e500000000000000;
        puVar22 = &DAT_100770948;
        FUN_10023643c(puVar35,(long)&pNVar16->unknown + (long)*(int *)(puVar15 + 0x24),
                      &DAT_100770948);
        (**(code **)(lVar26 + 0x38))(pNVar16,1,1,puVar30);
      }
      else {
        uVar27 = *(undefined8 *)(unaff_x20 + 0x38);
        _swift_bridgeObjectRetain(lVar28);
        _swift_bridgeObjectRelease(local_1a0);
        _swift_bridgeObjectRelease(local_198);
        FUN_10024c038(puVar34,uVar27,lVar28,PTR_typeMetadataAccessor_1006fecf8,0,PTR__init_1006fecd0
                      ,&DAT_100770950);
        puVar15 = &DAT_100770980;
        FUN_1001be828();
        local_80 = SUB81(puVar15,0);
        uStack_7f = (undefined7)((ulong)puVar15 >> 8);
        uStack_78 = 0x40;
        uStack_77 = 0x10071cd;
        pNVar16 = &local_98;
        FUN_10003c408();
        *(undefined1 *)((long)&pNVar16->unknown + (long)*(int *)(puVar15 + 0x28)) = 0;
        puVar2 = (undefined8 *)((long)&pNVar16->unknown + (long)*(int *)(puVar15 + 0x2c));
        *puVar2 = 0x3635325345;
        puVar2[1] = &DAT_e500000000000000;
        puVar22 = &DAT_100770950;
        FUN_10023643c(puVar34,lVar33,&DAT_100770950);
        FUN_10023643c(lVar33,pNVar16,&DAT_100770950);
        PVar11.unknown = (undefined *)pNVar16;
        (**(code **)(lVar26 + 0x38))(pNVar16,0,1,puVar30);
        iVar4 = *(int *)(puVar15 + 0x24);
        CryptoKit::P256::Signing::PrivateKey::get_publicKey(PVar11);
        *(undefined1 *)((long)&pNVar16->unknown + (long)iVar4) = 0;
        FUN_10024dacc(lVar33,&DAT_100770950);
        puVar35 = puVar34;
      }
    }
    else {
      puVar19 = &DAT_e500000000000000;
      bVar9 = Swift::_stringCompareWithSmolCheck
                        ((_StringGuts)0x3635325345,(_StringGuts)0xe500000000000000,
                         (_StringComparisonResult)(__int8)param_1);
      local_1b8 = (uint)CONCAT71((int7)(param_1 >> 8),bVar9);
      _swift_bridgeObjectRetain(local_198);
      _swift_bridgeObjectRetain(local_1a0);
      _swift_bridgeObjectRelease(param_2);
      if ((local_1b8 & 1) != 0) goto LAB_10024c8ac;
      uVar12 = (ulong)local_1b4;
      thunk_FUN_100246cbc();
      if ((uVar12 == 0x3438335345) && (puVar19 == &DAT_e500000000000000)) {
        _swift_bridgeObjectRelease(&DAT_e500000000000000);
LAB_10024ce84:
        lVar26 = *(long *)(unaff_x20 + 0x40);
        if (lVar26 == 0) {
          FUN_10024b730(puVar25,local_1b0,local_198,local_1a8,local_1a0);
          puVar30 = &DAT_100770968;
          FUN_1001be828();
          local_80 = SUB81(puVar30,0);
          uStack_7f = (undefined7)((ulong)puVar30 >> 8);
          uStack_78 = 0x40;
          uStack_77 = 0x10071cd;
          pNVar16 = &local_98;
          FUN_10003c408();
          *(undefined1 *)((long)&pNVar16->unknown + (long)*(int *)(puVar30 + 0x28)) = 1;
          puVar2 = (undefined8 *)((long)&pNVar16->unknown + (long)*(int *)(puVar30 + 0x2c));
          *puVar2 = 0x3438335345;
          puVar2[1] = &DAT_e500000000000000;
          puVar22 = &DAT_100770938;
          FUN_10023643c(puVar25,(long)&pNVar16->unknown + (long)*(int *)(puVar30 + 0x24),
                        &DAT_100770938);
          (**(code **)(local_150 + 0x38))(pNVar16,1,1,local_148);
          puVar35 = puVar25;
        }
        else {
          uVar27 = *(undefined8 *)(unaff_x20 + 0x38);
          _swift_bridgeObjectRetain(lVar26);
          _swift_bridgeObjectRelease(local_1a0);
          _swift_bridgeObjectRelease(local_198);
          FUN_10024c038(puVar29,uVar27,lVar26,PTR_typeMetadataAccessor_1006fee10,1,
                        PTR__init_1006fede8,&DAT_100770940);
          puVar30 = &DAT_100770970;
          FUN_1001be828();
          local_80 = SUB81(puVar30,0);
          uStack_7f = (undefined7)((ulong)puVar30 >> 8);
          uStack_78 = 0x40;
          uStack_77 = 0x10071cd;
          pNVar16 = &local_98;
          FUN_10003c408();
          lVar26 = local_168;
          *(undefined1 *)((long)&pNVar16->unknown + (long)*(int *)(puVar30 + 0x28)) = 1;
          puVar2 = (undefined8 *)((long)&pNVar16->unknown + (long)*(int *)(puVar30 + 0x2c));
          *puVar2 = 0x3438335345;
          puVar2[1] = &DAT_e500000000000000;
          puVar22 = &DAT_100770940;
          FUN_10023643c(puVar29,local_168,&DAT_100770940);
          FUN_10023643c(lVar26,pNVar16,&DAT_100770940);
          PVar13.unknown = (undefined *)pNVar16;
          (**(code **)(local_150 + 0x38))(pNVar16,0,1,local_148);
          iVar4 = *(int *)(puVar30 + 0x24);
          CryptoKit::P384::Signing::PrivateKey::get_publicKey(PVar13);
          *(undefined1 *)((long)&pNVar16->unknown + (long)iVar4) = 1;
          FUN_10024dacc(lVar26,&DAT_100770940);
          puVar35 = puVar29;
        }
      }
      else {
        puVar35 = &DAT_e500000000000000;
        bVar9 = Swift::_stringCompareWithSmolCheck
                          ((_StringGuts)0x3438335345,(_StringGuts)0xe500000000000000,
                           (_StringComparisonResult)(__int8)uVar12);
        _swift_bridgeObjectRelease(puVar19);
        if (bVar9) goto LAB_10024ce84;
        uVar12 = (ulong)local_1b4;
        thunk_FUN_100246cbc();
        if ((uVar12 == 0x3231355345) && (puVar35 == &DAT_e500000000000000)) {
          _swift_bridgeObjectRelease(&DAT_e500000000000000);
        }
        else {
          bVar9 = Swift::_stringCompareWithSmolCheck
                            ((_StringGuts)0x3231355345,(_StringGuts)0xe500000000000000,
                             (_StringComparisonResult)(__int8)uVar12);
          _swift_bridgeObjectRelease(puVar35);
          if (!bVar9) {
            _swift_bridgeObjectRelease(local_198);
            uVar12 = local_1a0;
            goto LAB_10024d340;
          }
        }
        puVar25 = local_158;
        puVar35 = local_180;
        lVar26 = *(long *)(unaff_x20 + 0x40);
        if (lVar26 == 0) {
          FUN_10024bbb4(local_180,local_1b0,local_198,local_1a8,local_1a0);
          puVar30 = &DAT_100770958;
          FUN_1001be828();
          local_80 = SUB81(puVar30,0);
          uStack_7f = (undefined7)((ulong)puVar30 >> 8);
          uStack_78 = 0x40;
          uStack_77 = 0x10071cd;
          pNVar16 = &local_98;
          FUN_10003c408();
          *(undefined1 *)((long)&pNVar16->unknown + (long)*(int *)(puVar30 + 0x28)) = 2;
          puVar2 = (undefined8 *)((long)&pNVar16->unknown + (long)*(int *)(puVar30 + 0x2c));
          *puVar2 = 0x3231355345;
          puVar2[1] = &DAT_e500000000000000;
          FUN_10023643c(puVar35,(long)&pNVar16->unknown + (long)*(int *)(puVar30 + 0x24),
                        &DAT_100770928);
          (**(code **)(local_178 + 0x38))(pNVar16,1,1,local_170);
          puVar22 = &DAT_100770928;
        }
        else {
          uVar27 = *(undefined8 *)(unaff_x20 + 0x38);
          _swift_bridgeObjectRetain(lVar26);
          _swift_bridgeObjectRelease(local_1a0);
          _swift_bridgeObjectRelease(local_198);
          FUN_10024c038(puVar25,uVar27,lVar26,PTR_typeMetadataAccessor_1006fef28,2,
                        PTR__init_1006fef00,&DAT_100770930);
          puVar30 = &DAT_100770960;
          FUN_1001be828();
          local_80 = SUB81(puVar30,0);
          uStack_7f = (undefined7)((ulong)puVar30 >> 8);
          uStack_78 = 0x40;
          uStack_77 = 0x10071cd;
          pNVar16 = &local_98;
          FUN_10003c408();
          lVar26 = local_190;
          *(undefined1 *)((long)&pNVar16->unknown + (long)*(int *)(puVar30 + 0x28)) = 2;
          puVar2 = (undefined8 *)((long)&pNVar16->unknown + (long)*(int *)(puVar30 + 0x2c));
          *puVar2 = 0x3231355345;
          puVar2[1] = &DAT_e500000000000000;
          FUN_10023643c(puVar25,local_190,&DAT_100770930);
          FUN_10023643c(lVar26,pNVar16,&DAT_100770930);
          PVar18.unknown = (undefined *)pNVar16;
          (**(code **)(local_178 + 0x38))(pNVar16,0,1,local_170);
          iVar4 = *(int *)(puVar30 + 0x24);
          CryptoKit::P521::Signing::PrivateKey::get_publicKey(PVar18);
          *(undefined1 *)((long)&pNVar16->unknown + (long)iVar4) = 2;
          FUN_10024dacc(lVar26,&DAT_100770930);
          puVar22 = &DAT_100770930;
          puVar35 = puVar25;
        }
      }
    }
    FUN_10024dacc(puVar35,puVar22);
    FUN_100159094(auStack_c0);
    FUN_100158f74(&local_e8);
    lVar33 = 0;
    FUN_10025fcc8();
    _swift_allocObject();
    FUN_10009c0cc(&local_98,lVar33 + 0x10);
    *(undefined **)(lVar33 + 0x50) = &DAT_10071ea30;
    *(undefined ***)(lVar33 + 0x58) = &PTR_PTR_10071e9a0;
    puVar30 = &DAT_10071e0f0;
    _swift_allocObject(&DAT_10071e0f0,0x38,7);
    *(undefined **)(lVar33 + 0x38) = puVar30;
    FUN_10024da90(auStack_c0,puVar30 + 0x10);
    *(undefined **)(lVar33 + 0x78) = &DAT_10071ead8;
    *(undefined ***)(lVar33 + 0x80) = &PTR_PTR_10071ea58;
    puVar30 = &DAT_10071e118;
    _swift_allocObject(&DAT_10071e118,0x38,7);
    *(undefined **)(lVar33 + 0x60) = puVar30;
    *(undefined8 *)(puVar30 + 0x18) = uStack_e0;
    *(undefined **)(puVar30 + 0x10) = local_e8;
    *(undefined **)(puVar30 + 0x28) = puStack_d0;
    *(undefined8 *)(puVar30 + 0x20) = local_d8;
    *(undefined ***)(puVar30 + 0x30) = local_c8;
    FUN_10015b450(auStack_c0);
    lVar26 = -0x88;
    goto LAB_10024cda8;
  }
  lVar26 = *(long *)(unaff_x20 + 0x20);
  if (lVar26 == 0) {
    return 0;
  }
  lVar33 = *(long *)(unaff_x20 + 0x30);
  if (lVar33 == 0) {
    return 0;
  }
  puVar30 = *(undefined **)(unaff_x20 + 0x18);
  uVar27 = *(undefined8 *)(unaff_x20 + 0x28);
  lVar28 = *(long *)(unaff_x20 + 0x40);
  if (lVar28 == 0) {
    _swift_bridgeObjectRetain(lVar26);
    _swift_bridgeObjectRetain(lVar33);
    FUN_1002633a8(puVar30,lVar26,uVar27,lVar33);
    puVar22 = &DAT_10071ec18;
    ppuVar1 = &PTR_PTR_10071ebd8;
  }
  else {
    uVar31 = *(undefined8 *)(unaff_x20 + 0x38);
    _swift_bridgeObjectRetain(lVar26);
    _swift_bridgeObjectRetain(lVar33);
    _swift_bridgeObjectRetain(lVar28);
    FUN_100262bbc(puVar30,lVar26,uVar27,lVar33,uVar31,lVar28);
    puVar22 = &DAT_10071ec40;
    ppuVar1 = &PTR_PTR_10071ebe0;
  }
  local_80 = SUB81(puVar22,0);
  uStack_7f = (undefined7)((ulong)puVar22 >> 8);
  uStack_78 = SUB81(ppuVar1,0);
  uStack_77 = (undefined7)((ulong)ppuVar1 >> 8);
  puVar35 = auStack_c0;
  local_98.unknown = puVar30;
  FUN_10009c110(&local_98);
  if (((uVar32 & 0xff) == 10) && (param_1 = (ulong)(byte)unaff_x20[1], unaff_x20[1] == 10)) {
LAB_10024ca38:
    FUN_100009f08(auStack_c0);
    return 0;
  }
  uVar12 = param_1;
  thunk_FUN_100246cbc();
  if ((uVar12 == 0x3635325352) && (puVar35 == &DAT_e500000000000000)) {
    _swift_bridgeObjectRelease(&DAT_e500000000000000);
LAB_10024cc60:
    puVar25 = auStack_c0;
    FUN_10003655c(puVar25,local_a8);
    puVar35 = puVar25;
    FUN_100285f94();
    uVar23 = *puVar35;
    uVar27 = 0x3635325352;
LAB_10024cc84:
    uVar31 = 0;
  }
  else {
    puVar25 = &DAT_e500000000000000;
    bVar9 = Swift::_stringCompareWithSmolCheck
                      ((_StringGuts)0x3635325352,(_StringGuts)0xe500000000000000,
                       (_StringComparisonResult)(__int8)uVar12);
    _swift_bridgeObjectRelease(puVar35);
    if (bVar9) goto LAB_10024cc60;
    uVar12 = param_1;
    thunk_FUN_100246cbc();
    if ((uVar12 != 0x3438335352) || (puVar25 != &DAT_e500000000000000)) {
      puVar35 = &DAT_e500000000000000;
      bVar9 = Swift::_stringCompareWithSmolCheck
                        ((_StringGuts)0x3438335352,(_StringGuts)0xe500000000000000,
                         (_StringComparisonResult)(__int8)uVar12);
      _swift_bridgeObjectRelease(puVar25);
      if (bVar9) goto LAB_10024d2f8;
      uVar12 = param_1;
      thunk_FUN_100246cbc();
      if ((uVar12 == 0x3231355352) && (puVar35 == &DAT_e500000000000000)) {
        _swift_bridgeObjectRelease(&DAT_e500000000000000);
LAB_10024d7ec:
        puVar25 = auStack_c0;
        FUN_10003655c(puVar25,local_a8);
        puVar35 = puVar25;
        FUN_100285f94();
        uVar23 = *puVar35;
        uVar27 = 0x3231355352;
LAB_10024d810:
        uVar31 = 2;
        goto LAB_10024cc8c;
      }
      puVar25 = &DAT_e500000000000000;
      bVar9 = Swift::_stringCompareWithSmolCheck
                        ((_StringGuts)0x3231355352,(_StringGuts)0xe500000000000000,
                         (_StringComparisonResult)(__int8)uVar12);
      _swift_bridgeObjectRelease(puVar35);
      if (bVar9) goto LAB_10024d7ec;
      uVar12 = param_1;
      thunk_FUN_100246cbc();
      if ((uVar12 != 0x3635325350) || (puVar25 != &DAT_e500000000000000)) {
        puVar35 = &DAT_e500000000000000;
        bVar9 = Swift::_stringCompareWithSmolCheck
                          ((_StringGuts)0x3635325350,(_StringGuts)0xe500000000000000,
                           (_StringComparisonResult)(__int8)uVar12);
        _swift_bridgeObjectRelease(puVar25);
        if (bVar9) goto LAB_10024d900;
        uVar12 = param_1;
        thunk_FUN_100246cbc();
        if ((uVar12 != 0x3438335350) || (puVar35 != &DAT_e500000000000000)) {
          puVar25 = &DAT_e500000000000000;
          bVar9 = Swift::_stringCompareWithSmolCheck
                            ((_StringGuts)0x3438335350,(_StringGuts)0xe500000000000000,
                             (_StringComparisonResult)(__int8)uVar12);
          _swift_bridgeObjectRelease(puVar35);
          if (bVar9) goto LAB_10024d97c;
          thunk_FUN_100246cbc();
          if ((param_1 == 0x3231355350) && (puVar25 == &DAT_e500000000000000)) {
            _swift_bridgeObjectRelease(&DAT_e500000000000000);
          }
          else {
            bVar9 = Swift::_stringCompareWithSmolCheck
                              ((_StringGuts)0x3231355350,(_StringGuts)0xe500000000000000,
                               (_StringComparisonResult)(__int8)param_1);
            _swift_bridgeObjectRelease(puVar25);
            if (!bVar9) goto LAB_10024ca38;
          }
          puVar25 = auStack_c0;
          FUN_10003655c(puVar25,local_a8);
          puVar35 = puVar25;
          FUN_10028532c();
          uVar23 = *puVar35;
          uVar27 = 0x3231355350;
          goto LAB_10024d810;
        }
        _swift_bridgeObjectRelease(&DAT_e500000000000000);
LAB_10024d97c:
        puVar25 = auStack_c0;
        FUN_10003655c(puVar25,local_a8);
        puVar35 = puVar25;
        FUN_10028532c();
        uVar23 = *puVar35;
        uVar27 = 0x3438335350;
        goto LAB_10024d31c;
      }
      _swift_bridgeObjectRelease(&DAT_e500000000000000);
LAB_10024d900:
      puVar25 = auStack_c0;
      FUN_10003655c(puVar25,local_a8);
      puVar35 = puVar25;
      FUN_10028532c();
      uVar23 = *puVar35;
      uVar27 = 0x3635325350;
      goto LAB_10024cc84;
    }
    _swift_bridgeObjectRelease(&DAT_e500000000000000);
LAB_10024d2f8:
    puVar25 = auStack_c0;
    FUN_10003655c(puVar25,local_a8);
    puVar35 = puVar25;
    FUN_100285f94();
    uVar23 = *puVar35;
    uVar27 = 0x3438335352;
LAB_10024d31c:
    uVar31 = 1;
  }
LAB_10024cc8c:
  FUN_10026973c(&local_98,puVar25,uVar31,uVar27,&DAT_e500000000000000,uVar23,local_a8,uStack_a0);
  puStack_d0 = &DAT_10071efd0;
  local_c8 = &PTR_PTR_10071f008;
  puVar30 = &DAT_10071e140;
  _swift_allocObject(&DAT_10071e140,0x39,7);
  *(undefined **)(puVar30 + 0x18) = puStack_90;
  *(undefined **)(puVar30 + 0x10) = local_98.unknown;
  *(ulong *)(puVar30 + 0x28) = CONCAT71(uStack_7f,local_80);
  *(undefined8 *)(puVar30 + 0x20) = uStack_88;
  *(ulong *)(puVar30 + 0x31) = CONCAT17(uStack_70,uStack_77);
  *(ulong *)(puVar30 + 0x29) = CONCAT17(uStack_78,uStack_7f);
  local_e8 = puVar30;
  FUN_100159094(auStack_118);
  FUN_100158f74(&local_140);
  lVar33 = 0;
  FUN_10025fcc8();
  _swift_allocObject();
  FUN_10009c0cc(&local_e8,lVar33 + 0x10);
  *(undefined **)(lVar33 + 0x50) = &DAT_10071ea30;
  *(undefined ***)(lVar33 + 0x58) = &PTR_PTR_10071e9a0;
  puVar30 = &DAT_10071e0f0;
  _swift_allocObject(&DAT_10071e0f0,0x38,7);
  *(undefined **)(lVar33 + 0x38) = puVar30;
  FUN_10024da90(auStack_118,puVar30 + 0x10);
  *(undefined **)(lVar33 + 0x78) = &DAT_10071ead8;
  *(undefined ***)(lVar33 + 0x80) = &PTR_PTR_10071ea58;
  puVar30 = &DAT_10071e118;
  _swift_allocObject(&DAT_10071e118,0x38,7);
  *(undefined **)(lVar33 + 0x60) = puVar30;
  *(undefined8 *)(puVar30 + 0x18) = uStack_138;
  *(undefined8 *)(puVar30 + 0x10) = local_140;
  *(undefined8 *)(puVar30 + 0x28) = uStack_128;
  *(undefined8 *)(puVar30 + 0x20) = local_130;
  *(undefined8 *)(puVar30 + 0x30) = local_120;
  FUN_10015b450(auStack_118);
  FUN_100009f08(&local_e8);
  lVar26 = -0xb0;
LAB_10024cda8:
  FUN_100009f08(&stack0xfffffffffffffff0 + lVar26);
  return lVar33;
}

