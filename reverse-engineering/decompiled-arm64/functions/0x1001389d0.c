// rea decompile_all
// name: FUN_1001389d0
// address: 0x1001389d0
// body: available
// range: 0x1001389d0-0x100138c8f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1001389d0(void)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  code *pcVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined8 uVar9;
  ObservationRegistrar OVar10;
  long lVar11;
  ulong *puVar12;
  ulong uVar13;
  long lVar14;
  long unaff_x20;
  long lVar15;
  ulong *puVar16;
  ulong uVar17;
  
  puVar6 = &DAT_10061ff60;
  _swift_getKeyPath(&DAT_10061ff60);
  lVar4 = _TtC9NotchNook13CameraManager::__observationRegistrar;
  puVar7 = puVar6;
  FUN_100139d18();
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff88,puVar6,puVar7);
  _swift_release(puVar6);
  _swift_beginAccess(unaff_x20 + 0x20,&stack0xffffffffffffff88,1,0);
  lVar15 = *(long *)(unaff_x20 + 0x20);
  puVar16 = (ulong *)(lVar15 + 0x40);
  uVar13 = 1L << ((ulong)*(byte *)(lVar15 + 0x20) & 0x3f);
  uVar17 = 0xffffffffffffffff;
  if ((long)uVar13 < 0x40) {
    uVar17 = ~(-1L << (uVar13 & 0x3f));
  }
  uVar17 = uVar17 & *puVar16;
  uVar13 = uVar13 + 0x3f >> 6;
  _swift_bridgeObjectRetain(lVar15);
  lVar11 = 0;
  do {
    lVar14 = lVar11;
    if (uVar17 == 0) {
      lVar14 = lVar11 + 1;
      if (SCARRY8(lVar11,1)) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x100138c90);
        (*pcVar5)();
      }
      if ((long)uVar13 <= lVar14) goto LAB_100138b8c;
      uVar17 = puVar16[lVar14];
      if (uVar17 == 0) {
        lVar14 = lVar11 + 2;
        if ((long)uVar13 <= lVar14) goto LAB_100138b8c;
        uVar17 = puVar16[lVar14];
        if (uVar17 == 0) {
          lVar14 = lVar11 + 3;
          if ((long)uVar13 <= lVar14) goto LAB_100138b8c;
          uVar17 = puVar16[lVar14];
          if (uVar17 == 0) {
            lVar14 = lVar11 + 4;
            if ((long)uVar13 <= lVar14) goto LAB_100138b8c;
            uVar17 = puVar16[lVar14];
            if (uVar17 == 0) {
              lVar14 = lVar11 + 5;
              if ((long)uVar13 <= lVar14) goto LAB_100138b8c;
              uVar17 = puVar16[lVar14];
              if (uVar17 == 0) {
                lVar14 = lVar11 + 6;
                if ((long)uVar13 <= lVar14) {
LAB_100138b8c:
                  _swift_release(lVar15);
                  puVar6 = &DAT_10061ff60;
                  puVar8 = puVar6;
                  _swift_getKeyPath(&DAT_10061ff60);
                  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff80,puVar8,puVar7)
                  ;
                  _swift_release(puVar8);
                  puVar8 = puVar6;
                  _swift_getKeyPath(&DAT_10061ff60);
                  Observation::ObservationRegistrar::_willSet
                            (&stack0xffffffffffffff80,puVar8,puVar7);
                  _swift_release(puVar8);
                  uVar9 = *(undefined8 *)(unaff_x20 + 0x20);
                  *(undefined **)(unaff_x20 + 0x20) = PTR___swiftEmptyDictionarySingleton_1007028f0;
                  _swift_bridgeObjectRelease(uVar9);
                  _swift_getKeyPath(&DAT_10061ff60);
                  Observation::ObservationRegistrar::_didSet(&stack0xffffffffffffff80,puVar6,puVar7)
                  ;
                  _swift_release(puVar6);
                  _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x20 + 0x10));
                  _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x20 + 0x20));
                  OVar10 = Observation::ObservationRegistrar::typeMetadataAccessor();
                  (**(code **)(*(long *)(OVar10.unknown + -8) + 8))
                            (unaff_x20 + lVar4,OVar10.unknown);
                  return;
                }
                uVar17 = puVar16[lVar14];
                if (uVar17 == 0) {
                  puVar12 = (ulong *)(lVar15 + 0x78 + lVar11 * 8);
                  lVar11 = lVar11 + 7;
                  do {
                    lVar14 = lVar11;
                    if ((long)uVar13 <= lVar14) goto LAB_100138b8c;
                    uVar17 = *puVar12;
                    puVar12 = puVar12 + 1;
                    lVar11 = lVar14 + 1;
                  } while (uVar17 == 0);
                }
              }
            }
          }
        }
      }
    }
    lVar11 = lVar14;
    uVar3 = (uVar17 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar17 & 0x5555555555555555) << 1;
    uVar3 = (uVar3 & 0xcccccccccccccccc) >> 2 | (uVar3 & 0x3333333333333333) << 2;
    uVar3 = (uVar3 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar3 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar3 = (uVar3 & 0xff00ff00ff00ff00) >> 8 | (uVar3 & 0xff00ff00ff00ff) << 8;
    uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
    uVar17 = uVar17 - 1 & uVar17;
    puVar1 = (undefined8 *)
             (*(long *)(lVar15 + 0x30) +
             (lVar11 << 10 | LZCOUNT(uVar3 >> 0x20 | uVar3 << 0x20) << 4));
    uVar9 = *puVar1;
    uVar2 = puVar1[1];
    _swift_bridgeObjectRetain(uVar2);
    FUN_10013989c(uVar9,uVar2);
    _swift_bridgeObjectRelease(uVar2);
  } while( true );
}

