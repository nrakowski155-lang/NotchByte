// rea decompile_all
// name: FUN_1003b5d98
// address: 0x1003b5d98
// body: available
// range: 0x1003b5d98-0x1003b698f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003b668c to 0x10059d9d8 _swift_unexpectedError (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1003b68a4 to 0x1003a8764 FUN_1003a8764 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001003b66b4) */
/* WARNING: Removing unreachable block (ram,0x0001003b6658) */

void FUN_1003b5d98(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  byte bVar4;
  code *pcVar5;
  bool bVar6;
  long lVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  long lVar11;
  CollectionOfOne<ArraySlice<__int8>> CVar12;
  undefined8 *puVar13;
  long *plVar14;
  undefined8 uVar15;
  long lVar16;
  undefined8 uVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  long lVar21;
  undefined8 uVar22;
  long lVar23;
  long lVar24;
  undefined8 uVar25;
  long lVar26;
  long unaff_x22;
  undefined8 uVar27;
  undefined8 uVar28;
  long lVar29;
  undefined1 *puVar30;
  undefined8 uVar31;
  ArraySlice AVar32;
  ulong uVar33;
  undefined8 uVar34;
  long lVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  code *local_70;
  
  puVar1 = (undefined8 *)(unaff_x22 + 0x368);
  lVar23 = *(long *)(unaff_x22 + 1000);
  uVar15 = *(undefined8 *)(lVar23 + 0x20);
  uVar27 = *(undefined8 *)(lVar23 + 0x18);
  bVar4 = *(byte *)(lVar23 + 0x28);
  uVar22 = *(undefined8 *)(lVar23 + 0x10);
  uVar17 = *(undefined8 *)(lVar23 + 8);
  *(byte *)(unaff_x22 + 0x388) = bVar4;
  *(undefined8 *)(unaff_x22 + 0x370) = uVar22;
  *puVar1 = uVar17;
  *(undefined8 *)(unaff_x22 + 0x380) = uVar15;
  *(undefined8 *)(unaff_x22 + 0x378) = uVar27;
  uVar27 = *(undefined8 *)(unaff_x22 + 0x368);
  if ((bVar4 & 1) == 0) {
    uVar33 = *(ulong *)(*(long *)(unaff_x22 + 0x3f0) + 0x130);
    FUN_10000fdac(puVar1,FUN_1003a2b90);
    uVar20 = uVar33;
    _swift_bridgeObjectRetain();
    FUN_1003501f0();
    _swift_bridgeObjectRelease(uVar33);
    if ((uVar20 & 1) != 0) goto LAB_1003b6038;
  }
  else {
    uVar15 = *(undefined8 *)(unaff_x22 + 0x470);
    lVar16 = *(long *)(unaff_x22 + 0x468);
    uVar17 = *(undefined8 *)(unaff_x22 + 0x460);
    uVar28 = *(undefined8 *)(unaff_x22 + 0x458);
    uVar22 = *(undefined8 *)(unaff_x22 + 0x450);
    lVar24 = *(long *)(unaff_x22 + 0x3f0);
    lVar7 = 0;
    FUN_1004220ac();
    FUN_100009368(lVar24 + *(int *)(lVar7 + 0x28),uVar28,FUN_10034cc84);
    FUN_100009368(uVar28,uVar22,FUN_10034cc84);
    FUN_10000fdac(puVar1,FUN_1003a2b90);
    FUN_10000fdac(puVar1,FUN_1003a2b90);
    FUN_10034c088(unaff_x22 + 0x78,uVar22);
    *(undefined8 *)(unaff_x22 + 0x310) = *(undefined8 *)(unaff_x22 + 0xd8);
    *(undefined8 *)(unaff_x22 + 0x2f8) = *(undefined8 *)(unaff_x22 + 0xc0);
    *(undefined8 *)(unaff_x22 + 0x2f0) = *(undefined8 *)(unaff_x22 + 0xb8);
    *(undefined8 *)(unaff_x22 + 0x308) = *(undefined8 *)(unaff_x22 + 0xd0);
    *(undefined8 *)(unaff_x22 + 0x300) = *(undefined8 *)(unaff_x22 + 200);
    uVar22 = *(undefined8 *)(unaff_x22 + 0x2f0);
    uVar31 = *(undefined8 *)(unaff_x22 + 0x2f8);
    uVar34 = *(undefined8 *)(unaff_x22 + 0x300);
    uVar25 = *(undefined8 *)(unaff_x22 + 0x308);
    _swift_unknownObjectRetain(uVar22);
    FUN_100268060(unaff_x22 + 0x78);
    FUN_100014e90(uVar28,FUN_10034cc84);
    FUN_100397824(uVar15,uVar22,uVar31,uVar34,uVar25);
    FUN_100266d4c((undefined8 *)(unaff_x22 + 0x2f0));
    *(undefined8 *)(unaff_x22 + 0x390) = uVar27;
    uVar27 = *(undefined8 *)(lVar23 + 0x20);
    uVar22 = *(undefined8 *)(lVar23 + 0x10);
    *(undefined8 *)(unaff_x22 + 0x3a0) = *(undefined8 *)(lVar23 + 0x18);
    *(undefined8 *)(unaff_x22 + 0x398) = uVar22;
    *(undefined8 *)(unaff_x22 + 0x3a8) = uVar27;
    puVar8 = &DAT_1007741e8;
    FUN_1001be828(&DAT_1007741e8);
    puVar9 = &DAT_100774068;
    FUN_100002a04(&DAT_100774068,PTR_typeMetadataAccessor_1006ff058,
                  PTR_CryptoKit__CryptoKit__Insecure__SHA1Digest_>CryptoKit__Digest_1006ff050);
    puVar10 = puVar9;
    FUN_1003ba160();
    bVar6 = (extension_CryptoKit)::CryptoKit::Digest::____infix
                      (uVar15,unaff_x22 + 0x390,uVar17,puVar8,puVar9,puVar10);
    FUN_10000fdac(puVar1,FUN_1003a2a78);
    (**(code **)(lVar16 + 8))(uVar15,uVar17);
    if (bVar6) {
LAB_1003b6038:
      uVar15 = *(undefined8 *)(unaff_x22 + 0x488);
      lVar23 = *(long *)(unaff_x22 + 0x438);
      uVar27 = *(undefined8 *)(unaff_x22 + 0x430);
      FUN_100009368(*(undefined8 *)(unaff_x22 + 0x3f0),uVar15,FUN_100344010);
      (**(code **)(lVar23 + 0x38))(uVar15,0,1,uVar27);
      goto LAB_1003b64dc;
    }
  }
  lVar23 = *(long *)(*(long *)(unaff_x22 + 1000) + 0x120);
  if (lVar23 == 0) {
    (**(code **)(*(long *)(unaff_x22 + 0x438) + 0x38))
              (*(undefined8 *)(unaff_x22 + 0x480),1,1,*(undefined8 *)(unaff_x22 + 0x430));
  }
  else {
    lVar7 = *(long *)(lVar23 + 0x10);
    if (lVar7 == 0) {
      _swift_bridgeObjectRetain(lVar23);
    }
    else {
      puVar2 = (undefined8 *)(unaff_x22 + 0x128);
      puVar3 = (undefined8 *)(unaff_x22 + 0x1b8);
      lVar21 = *(long *)(unaff_x22 + 0x468);
      lVar24 = *(long *)(unaff_x22 + 0x448);
      lVar19 = *(long *)(unaff_x22 + 0x420);
      uVar20 = (ulong)*(byte *)(*(long *)(unaff_x22 + 0x438) + 0x50);
      lVar18 = *(long *)(*(long *)(unaff_x22 + 0x438) + 0x48);
      _swift_bridgeObjectRetain_n(lVar23,2);
      lVar16 = 0;
      do {
        FUN_100009368(lVar23 + (uVar20 + 0x20 & (uVar20 ^ 0xffffffffffffffff)) + lVar16 * lVar18,
                      *(undefined8 *)(unaff_x22 + 0x448),FUN_100344010);
        lVar35 = *(long *)(unaff_x22 + 0x368);
        if ((*(byte *)(unaff_x22 + 0x388) & 1) == 0) {
          lVar26 = *(long *)(lVar24 + 0x130);
          lVar11 = *(long *)(lVar26 + 0x10);
          if (lVar11 == *(long *)(lVar35 + 0x10)) {
            if ((lVar11 == 0) || (lVar26 == lVar35)) goto LAB_1003b6454;
            _swift_bridgeObjectRetain(lVar26);
            lVar29 = 0x20;
            while( true ) {
              lVar11 = lVar11 + -1;
              puVar13 = (undefined8 *)(lVar26 + lVar29);
              uVar27 = *puVar13;
              *(undefined8 *)(unaff_x22 + 0x1c0) = puVar13[1];
              *puVar3 = uVar27;
              uVar15 = puVar13[3];
              uVar27 = puVar13[2];
              uVar22 = puVar13[5];
              uVar17 = puVar13[4];
              uVar28 = puVar13[7];
              uVar25 = puVar13[6];
              *(undefined2 *)(unaff_x22 + 0x1f8) = *(undefined2 *)(puVar13 + 8);
              *(undefined8 *)(unaff_x22 + 0x1e0) = uVar22;
              *(undefined8 *)(unaff_x22 + 0x1d8) = uVar17;
              *(undefined8 *)(unaff_x22 + 0x1f0) = uVar28;
              *(undefined8 *)(unaff_x22 + 0x1e8) = uVar25;
              *(undefined8 *)(unaff_x22 + 0x1d0) = uVar15;
              *(undefined8 *)(unaff_x22 + 0x1c8) = uVar27;
              puVar13 = (undefined8 *)(lVar35 + lVar29);
              uVar27 = *puVar13;
              *(undefined8 *)(unaff_x22 + 0x178) = puVar13[1];
              *(undefined8 *)(unaff_x22 + 0x170) = uVar27;
              uVar15 = puVar13[3];
              uVar27 = puVar13[2];
              uVar22 = puVar13[5];
              uVar17 = puVar13[4];
              uVar28 = puVar13[7];
              uVar25 = puVar13[6];
              *(undefined2 *)(unaff_x22 + 0x1b0) = *(undefined2 *)(puVar13 + 8);
              *(undefined8 *)(unaff_x22 + 0x198) = uVar22;
              *(undefined8 *)(unaff_x22 + 400) = uVar17;
              *(undefined8 *)(unaff_x22 + 0x1a8) = uVar28;
              *(undefined8 *)(unaff_x22 + 0x1a0) = uVar25;
              *(undefined8 *)(unaff_x22 + 0x188) = uVar15;
              *(undefined8 *)(unaff_x22 + 0x180) = uVar27;
              *(undefined2 *)(unaff_x22 + 0x168) = *(undefined2 *)(unaff_x22 + 0x1f8);
              *(undefined8 *)(unaff_x22 + 0x150) = *(undefined8 *)(unaff_x22 + 0x1e0);
              *(undefined8 *)(unaff_x22 + 0x148) = *(undefined8 *)(unaff_x22 + 0x1d8);
              *(undefined8 *)(unaff_x22 + 0x160) = *(undefined8 *)(unaff_x22 + 0x1f0);
              *(undefined8 *)(unaff_x22 + 0x158) = *(undefined8 *)(unaff_x22 + 0x1e8);
              *(undefined8 *)(unaff_x22 + 0x130) = *(undefined8 *)(unaff_x22 + 0x1c0);
              *puVar2 = *puVar3;
              *(undefined8 *)(unaff_x22 + 0x140) = *(undefined8 *)(unaff_x22 + 0x1d0);
              *(undefined8 *)(unaff_x22 + 0x138) = *(undefined8 *)(unaff_x22 + 0x1c8);
              uVar27 = *puVar13;
              *(undefined8 *)(unaff_x22 + 0xe8) = puVar13[1];
              *(undefined8 *)(unaff_x22 + 0xe0) = uVar27;
              uVar15 = puVar13[3];
              uVar27 = puVar13[2];
              uVar22 = puVar13[5];
              uVar17 = puVar13[4];
              uVar28 = puVar13[7];
              uVar25 = puVar13[6];
              *(undefined2 *)(unaff_x22 + 0x120) = *(undefined2 *)(puVar13 + 8);
              *(undefined8 *)(unaff_x22 + 0x108) = uVar22;
              *(undefined8 *)(unaff_x22 + 0x100) = uVar17;
              *(undefined8 *)(unaff_x22 + 0x118) = uVar28;
              *(undefined8 *)(unaff_x22 + 0x110) = uVar25;
              *(undefined8 *)(unaff_x22 + 0xf8) = uVar15;
              *(undefined8 *)(unaff_x22 + 0xf0) = uVar27;
              FUN_10033c8e8(puVar3,FUN_10033b85c);
              FUN_10033c8e8(unaff_x22 + 0x170,FUN_10033b85c);
              puVar13 = puVar2;
              FUN_10035c8d8(puVar2,unaff_x22 + 0xe0);
              FUN_10033c8e8(unaff_x22 + 0x170,FUN_10033b8f4);
              FUN_10033c8e8(puVar3,FUN_10033b8f4);
              if (((ulong)puVar13 & 1) == 0) break;
              if (lVar11 == 0) {
                _swift_bridgeObjectRelease(lVar26);
                _swift_bridgeObjectRelease(lVar23);
                goto LAB_1003b6460;
              }
              lVar29 = lVar29 + 0x48;
            }
            _swift_bridgeObjectRelease(lVar26);
          }
        }
        else {
          uVar27 = *(undefined8 *)(unaff_x22 + 0x458);
          uVar15 = *(undefined8 *)(unaff_x22 + 0x450);
          lVar26 = *(long *)(unaff_x22 + 0x448);
          *(undefined8 *)(unaff_x22 + 0x3d8) = *(undefined8 *)(unaff_x22 + 0x378);
          *(undefined8 *)(unaff_x22 + 0x3d0) = *(undefined8 *)(unaff_x22 + 0x370);
          *(undefined8 *)(unaff_x22 + 0x3e0) = *(undefined8 *)(unaff_x22 + 0x380);
          lVar11 = 0;
          FUN_1004220ac();
          FUN_100009368(lVar26 + *(int *)(lVar11 + 0x28),uVar27,FUN_10034cc84);
          FUN_100009368(uVar27,uVar15,FUN_10034cc84);
          FUN_10000fdac(puVar1,FUN_1003a2b90);
          FUN_10034c088(unaff_x22 + 0x10,uVar15);
          *(undefined8 *)(unaff_x22 + 0x338) = *(undefined8 *)(unaff_x22 + 0x70);
          *(undefined8 *)(unaff_x22 + 800) = *(undefined8 *)(unaff_x22 + 0x58);
          *(undefined8 *)(unaff_x22 + 0x318) = *(undefined8 *)(unaff_x22 + 0x50);
          *(undefined8 *)(unaff_x22 + 0x330) = *(undefined8 *)(unaff_x22 + 0x68);
          *(undefined8 *)(unaff_x22 + 0x328) = *(undefined8 *)(unaff_x22 + 0x60);
          AVar32.unknown = *(undefined **)(unaff_x22 + 0x318);
          lVar11 = *(long *)(unaff_x22 + 800);
          lVar26 = *(long *)(unaff_x22 + 0x328);
          uVar33 = *(ulong *)(unaff_x22 + 0x330);
          _swift_unknownObjectRetain(AVar32.unknown);
          FUN_100268060(unaff_x22 + 0x10);
          FUN_100014e90(uVar27,FUN_10034cc84);
          FUN_100002a04(&DAT_100774898,PTR_typeMetadataAccessor_1006ff088,
                        PTR_CryptoKit__CryptoKit__Insecure__SHA1_>CryptoKit__HashFunction_1006ff078)
          ;
          CryptoKit::HashFunction::init();
          CVar12 = (extension_Foundation)::Swift::ArraySlice::_get_regions(AVar32);
          if (SBORROW8(uVar33 >> 1,lVar26)) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x1003b6990);
            (*pcVar5)();
          }
          uVar17 = *(undefined8 *)(unaff_x22 + 0x470);
          uVar15 = *(undefined8 *)(unaff_x22 + 0x460);
          uVar27 = *(undefined8 *)(unaff_x22 + 0x428);
          uVar22 = *(undefined8 *)(unaff_x22 + 0x418);
          CryptoKit::HashFunction::update((undefined *)(lVar11 + lVar26));
          _swift_unknownObjectRelease(CVar12.unknown);
          CryptoKit::HashFunction::_finalize();
          (**(code **)(lVar19 + 8))(uVar27,uVar22);
          FUN_100266d4c((undefined8 *)(unaff_x22 + 0x318));
          *(long *)(unaff_x22 + 0x3b0) = lVar35;
          *(undefined8 *)(unaff_x22 + 0x3c0) = *(undefined8 *)(unaff_x22 + 0x3d8);
          *(undefined8 *)(unaff_x22 + 0x3b8) = *(undefined8 *)(unaff_x22 + 0x3d0);
          *(undefined8 *)(unaff_x22 + 0x3c8) = *(undefined8 *)(unaff_x22 + 0x3e0);
          puVar8 = &DAT_1007741e8;
          FUN_1001be828(&DAT_1007741e8);
          puVar9 = &DAT_100774068;
          FUN_100002a04(&DAT_100774068,PTR_typeMetadataAccessor_1006ff058,
                        PTR_CryptoKit__CryptoKit__Insecure__SHA1Digest_>CryptoKit__Digest_1006ff050)
          ;
          puVar10 = puVar9;
          FUN_1003ba160();
          bVar6 = (extension_CryptoKit)::CryptoKit::Digest::____infix
                            (uVar17,unaff_x22 + 0x3b0,uVar15,puVar8,puVar9,puVar10);
          FUN_10000fdac(puVar1,FUN_1003a2a78);
          (**(code **)(lVar21 + 8))(uVar17,uVar15);
          if (bVar6) {
LAB_1003b6454:
            _swift_bridgeObjectRelease(lVar23);
LAB_1003b6460:
            uVar15 = *(undefined8 *)(unaff_x22 + 0x480);
            lVar7 = *(long *)(unaff_x22 + 0x438);
            uVar27 = *(undefined8 *)(unaff_x22 + 0x430);
            FUN_100014e4c(*(undefined8 *)(unaff_x22 + 0x448),uVar15,FUN_100344010);
            (**(code **)(lVar7 + 0x38))(uVar15,0,1,uVar27);
            goto LAB_1003b64cc;
          }
        }
        lVar16 = lVar16 + 1;
        FUN_100014e90(*(undefined8 *)(unaff_x22 + 0x448),FUN_100344010);
      } while (lVar16 != lVar7);
      _swift_bridgeObjectRelease(lVar23);
    }
    (**(code **)(*(long *)(unaff_x22 + 0x438) + 0x38))
              (*(undefined8 *)(unaff_x22 + 0x480),1,1,*(undefined8 *)(unaff_x22 + 0x430));
LAB_1003b64cc:
    _swift_bridgeObjectRelease(lVar23);
  }
  FUN_100363770(*(undefined8 *)(unaff_x22 + 0x480),*(undefined8 *)(unaff_x22 + 0x488));
LAB_1003b64dc:
  uVar27 = *(undefined8 *)(unaff_x22 + 0x478);
  lVar23 = *(long *)(unaff_x22 + 0x438);
  uVar15 = *(undefined8 *)(unaff_x22 + 0x430);
  FUN_10023643c(*(undefined8 *)(unaff_x22 + 0x488),uVar27,&DAT_100774538);
  (**(code **)(lVar23 + 0x30))(uVar27,1,uVar15);
  if ((int)uVar27 == 1) {
    uVar27 = *(undefined8 *)(unaff_x22 + 0x478);
    FUN_10024dacc(*(undefined8 *)(unaff_x22 + 0x488),&DAT_100774538);
    FUN_10024dacc(uVar27,&DAT_100774538);
    puVar9 = &DAT_100734c40;
    _swift_allocObject(&DAT_100734c40,0x31,7);
    uVar27 = *puVar1;
    uVar17 = *(undefined8 *)(unaff_x22 + 0x380);
    uVar15 = *(undefined8 *)(unaff_x22 + 0x378);
    *(undefined8 *)(puVar9 + 0x18) = *(undefined8 *)(unaff_x22 + 0x370);
    *(undefined8 *)(puVar9 + 0x10) = uVar27;
    *(undefined8 *)(puVar9 + 0x28) = uVar17;
    *(undefined8 *)(puVar9 + 0x20) = uVar15;
    puVar9[0x30] = *(undefined1 *)(unaff_x22 + 0x388);
    puVar8 = &DAT_100734c68;
    _swift_allocObject(&DAT_100734c68,0x20,7);
    *(code **)(puVar8 + 0x10) = FUN_1003ba1d4;
    *(undefined **)(puVar8 + 0x18) = puVar9;
    local_70 = thunk_FUN_100003730;
  }
  else {
    puVar2 = (undefined8 *)(unaff_x22 + 0x248);
    puVar3 = (undefined8 *)(unaff_x22 + 0x340);
    lVar23 = *(long *)(unaff_x22 + 1000);
    FUN_100014e4c(*(undefined8 *)(unaff_x22 + 0x478),*(undefined8 *)(unaff_x22 + 0x440),
                  FUN_100344010);
    uVar27 = *(undefined8 *)(lVar23 + 0x98);
    uVar17 = *(undefined8 *)(lVar23 + 0xa0);
    uVar15 = *(undefined8 *)(lVar23 + 0xa8);
    uVar22 = *(undefined8 *)(lVar23 + 0xb0);
    uVar28 = *(undefined8 *)(lVar23 + 0x100);
    uVar25 = *(undefined8 *)(lVar23 + 0xf8);
    uVar34 = *(undefined8 *)(lVar23 + 0x110);
    uVar31 = *(undefined8 *)(lVar23 + 0x108);
    *(undefined8 *)(unaff_x22 + 0x360) = *(undefined8 *)(lVar23 + 0x118);
    *(undefined8 *)(unaff_x22 + 0x348) = uVar28;
    *puVar3 = uVar25;
    *(undefined8 *)(unaff_x22 + 0x358) = uVar34;
    *(undefined8 *)(unaff_x22 + 0x350) = uVar31;
    uVar28 = *(undefined8 *)(unaff_x22 + 0x350);
    uVar25 = *(undefined8 *)(unaff_x22 + 0x358);
    uVar36 = *(undefined8 *)(unaff_x22 + 0x348);
    uVar31 = *(undefined8 *)(unaff_x22 + 0x340);
    uVar37 = *(undefined8 *)(lVar23 + 0xd0);
    uVar34 = *(undefined8 *)(lVar23 + 200);
    uVar38 = *(undefined8 *)(lVar23 + 0xd8);
    uVar40 = *(undefined8 *)(lVar23 + 0xc0);
    uVar39 = *(undefined8 *)(lVar23 + 0xb8);
    uVar42 = *(undefined8 *)(lVar23 + 0xf0);
    uVar41 = *(undefined8 *)(lVar23 + 0xe8);
    *(undefined8 *)(unaff_x22 + 0x270) = *(undefined8 *)(lVar23 + 0xe0);
    *(undefined8 *)(unaff_x22 + 0x268) = uVar38;
    *(undefined8 *)(unaff_x22 + 0x280) = uVar42;
    *(undefined8 *)(unaff_x22 + 0x278) = uVar41;
    *(undefined8 *)(unaff_x22 + 0x250) = uVar40;
    *puVar2 = uVar39;
    *(undefined8 *)(unaff_x22 + 0x260) = uVar37;
    *(undefined8 *)(unaff_x22 + 600) = uVar34;
    FUN_10026ac84(puVar2);
    FUN_1003d6fc8(unaff_x22 + 0x288,puVar2);
    *(undefined8 *)(unaff_x22 + 0x2d0) = uVar36;
    *(undefined8 *)(unaff_x22 + 0x2c8) = uVar31;
    *(undefined8 *)(unaff_x22 + 0x2d8) = uVar28;
    *(undefined8 *)(unaff_x22 + 0x2e0) = uVar25;
    *(undefined8 *)(unaff_x22 + 0x2e8) = 0;
    _swift_unknownObjectRetain(uVar31);
    FUN_100266d24(puVar3);
    FUN_10026ac84(unaff_x22 + 0x288);
    FUN_100439a74();
    FUN_100266d4c(puVar3);
    FUN_1003d538c(unaff_x22 + 0x200,unaff_x22 + 0x288,(undefined8 *)(unaff_x22 + 0x2c8));
    FUN_1004220ac();
    FUN_10033aa7c(unaff_x22 + 0x200,FUN_100337398);
    uVar20 = unaff_x22 + 0x200;
    FUN_10034a5d4(uVar20,uVar27,uVar17,uVar15,uVar22,unaff_x22 + 0x288);
    FUN_10033aa7c(unaff_x22 + 0x200,FUN_10033aac8);
    FUN_10026ac50(unaff_x22 + 0x288);
    FUN_10033aa7c(unaff_x22 + 0x200,FUN_10033aac8);
    if ((uVar20 & 1) != 0) {
      lVar23 = *(long *)(unaff_x22 + 0x438);
      puVar30 = *(undefined1 **)(unaff_x22 + 0x410);
      lVar7 = *(long *)(unaff_x22 + 0x408);
      uVar15 = *(undefined8 *)(unaff_x22 + 0x400);
      lVar16 = *(long *)(unaff_x22 + 0x3f8);
      uVar27 = *(undefined8 *)(unaff_x22 + 0x3f0);
      puVar8 = &DAT_100773f68;
      FUN_1001be828();
      uVar20 = (ulong)*(byte *)(lVar23 + 0x50);
      _swift_allocObject();
      *(undefined8 *)(puVar8 + 0x18) = 2;
      *(undefined8 *)(puVar8 + 0x10) = 1;
      FUN_100009368(uVar27,puVar8 + (uVar20 + 0x20 & (uVar20 ^ 0xffffffffffffffff)),FUN_100344010);
      puVar9 = puVar8;
      FUN_1003b957c();
      _swift_bridgeObjectRelease(puVar8);
      *puVar30 = 0;
      *(undefined **)(puVar30 + 8) = puVar9;
      FUN_1003b7484(puVar30 + *(int *)(lVar7 + 0x24),uVar27,uVar15,*(undefined8 *)(lVar16 + 0x10),
                    *(undefined8 *)(lVar16 + 0x18));
      puVar8 = PTR___swiftEmptyArrayStorage_1007028e8;
      FUN_10035ec54();
      *(undefined **)(unaff_x22 + 0x490) = puVar8;
      plVar14 = (long *)(ulong)DAT_1007751c4;
      lVar23 = (long)DAT_1007751c0;
      _swift_task_alloc();
      *(long **)(unaff_x22 + 0x498) = plVar14;
      *plVar14 = unaff_x22;
      plVar14[1] = (long)FUN_1003b6990;
      (*(code *)((long)&DAT_1007751c0 + lVar23))(*(undefined8 *)(unaff_x22 + 0x440),0,puVar8,0,0);
      return;
    }
    FUN_10000fdac(puVar1,FUN_1003a2a78);
    local_70 = FUN_100417970;
    puVar8 = (undefined *)0x0;
    uVar27 = *(undefined8 *)(unaff_x22 + 0x488);
    FUN_100014e90(*(undefined8 *)(unaff_x22 + 0x440),FUN_100344010);
    FUN_10024dacc(uVar27,&DAT_100774538);
  }
  uVar17 = *(undefined8 *)(unaff_x22 + 0x480);
  uVar22 = *(undefined8 *)(unaff_x22 + 0x478);
  uVar25 = *(undefined8 *)(unaff_x22 + 0x470);
  uVar28 = *(undefined8 *)(unaff_x22 + 0x458);
  uVar31 = *(undefined8 *)(unaff_x22 + 0x450);
  uVar34 = *(undefined8 *)(unaff_x22 + 0x448);
  uVar36 = *(undefined8 *)(unaff_x22 + 0x440);
  uVar15 = *(undefined8 *)(unaff_x22 + 0x428);
  uVar27 = *(undefined8 *)(unaff_x22 + 0x410);
  _swift_task_dealloc(*(undefined8 *)(unaff_x22 + 0x488));
  _swift_task_dealloc(uVar17);
  _swift_task_dealloc(uVar22);
  _swift_task_dealloc(uVar25);
  _swift_task_dealloc(uVar28);
  _swift_task_dealloc(uVar31);
  _swift_task_dealloc(uVar34);
  _swift_task_dealloc(uVar36);
  _swift_task_dealloc(uVar15);
  _swift_task_dealloc(uVar27);
                    /* WARNING: Could not recover jumptable at 0x0001003b6988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))(local_70,puVar8);
  return;
}

