// rea decompile_all
// name: FUN_10033609c
// address: 0x10033609c
// body: available
// range: 0x10033609c-0x100336617 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10033609c(long param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  code *pcVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  ulong *puVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  ulong uVar20;
  long lVar21;
  undefined8 *puVar22;
  long lVar23;
  long lVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  long lVar27;
  ulong uVar28;
  long lVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  long local_c8;
  
  lVar29 = *(long *)(param_1 + 0x10);
  if (lVar29 == *(long *)(param_2 + 0x10)) {
    if (lVar29 != 0) {
      uVar19 = *(undefined8 *)(param_1 + 0x20);
      uVar17 = *(undefined8 *)(param_1 + 0x38);
      lVar23 = *(long *)(param_1 + 0x40);
      uVar2 = *(ulong *)(param_2 + 0x20);
      uVar4 = *(undefined8 *)(param_2 + 0x28);
      uVar26 = *(undefined8 *)(param_1 + 0x28);
      uVar30 = *(undefined8 *)(param_1 + 0x30);
      uVar3 = *(undefined8 *)(param_2 + 0x30);
      uVar5 = *(undefined8 *)(param_2 + 0x38);
      lVar13 = *(long *)(param_2 + 0x40);
      _swift_bridgeObjectRetain();
      local_c8 = 1;
LAB_10033612c:
      _swift_unknownObjectRetain(uVar19);
      uVar9 = uVar2;
      FUN_10034dfa0(uVar2,uVar4,uVar3,uVar5,uVar19,uVar26,uVar30,uVar17);
      if (((uVar9 & 1) != 0) &&
         (lVar21 = *(long *)(lVar13 + 0x10), lVar21 == *(long *)(lVar23 + 0x10))) {
        if (lVar21 != 0) {
          uVar15 = *(undefined8 *)(lVar13 + 0x30);
          uVar31 = *(undefined8 *)(lVar13 + 0x38);
          uVar25 = *(undefined8 *)(lVar13 + 0x20);
          uVar18 = *(undefined8 *)(lVar13 + 0x28);
          uVar9 = *(ulong *)(lVar23 + 0x20);
          uVar6 = *(undefined8 *)(lVar23 + 0x28);
          uVar16 = *(undefined8 *)(lVar23 + 0x30);
          uVar7 = *(undefined8 *)(lVar23 + 0x38);
          _swift_bridgeObjectRetain_n(lVar13,2);
          _swift_bridgeObjectRetain(lVar23);
          _swift_bridgeObjectRetain(param_2);
          _swift_unknownObjectRetain(uVar2);
          lVar27 = 1;
          do {
            _swift_unknownObjectRetain(uVar25);
            uVar28 = uVar9;
            FUN_10034dfa0(uVar9,uVar6,uVar16,uVar7,uVar25,uVar18,uVar15,uVar31);
            if ((uVar28 & 1) == 0) {
              if (lVar21 == 1) {
                _swift_bridgeObjectRelease(lVar13);
LAB_1003362b0:
                _swift_unknownObjectRelease(uVar25);
                _swift_bridgeObjectRelease(lVar13);
                _swift_unknownObjectRelease(uVar2);
                goto LAB_1003362ec;
              }
              uVar28 = *(ulong *)(lVar23 + 0x40);
              FUN_10034dfa0(uVar28,*(undefined8 *)(lVar23 + 0x48),*(undefined8 *)(lVar23 + 0x50),
                            *(undefined8 *)(lVar23 + 0x58),uVar25,uVar18,uVar15,uVar31);
              if ((uVar28 & 1) == 0) {
                if (lVar21 == 2) {
LAB_100336298:
                  _swift_bridgeObjectRelease(lVar13);
                  goto LAB_1003362b0;
                }
                lVar24 = 2;
                puVar22 = (undefined8 *)(lVar23 + 0x78);
                while( true ) {
                  lVar1 = lVar24 + 1;
                  if (SCARRY8(lVar24,1)) {
                    /* WARNING: Does not return */
                    pcVar8 = (code *)SoftwareBreakpoint(1,0x100336618);
                    (*pcVar8)();
                  }
                  uVar28 = puVar22[-3];
                  FUN_10034dfa0(uVar28,puVar22[-2],puVar22[-1],*puVar22,uVar25,uVar18,uVar15,uVar31)
                  ;
                  if ((uVar28 & 1) != 0) break;
                  lVar24 = lVar24 + 1;
                  puVar22 = puVar22 + 4;
                  if (lVar1 == lVar21) goto LAB_100336298;
                }
              }
            }
            _swift_unknownObjectRelease(uVar25);
            if (lVar27 == lVar21) goto LAB_100336558;
            puVar22 = (undefined8 *)(lVar13 + 0x20 + lVar27 * 0x20);
            lVar27 = lVar27 + 1;
            uVar15 = puVar22[2];
            uVar31 = puVar22[3];
            uVar25 = *puVar22;
            uVar18 = puVar22[1];
          } while( true );
        }
        _swift_unknownObjectRelease(uVar19);
        goto LAB_100336500;
      }
      _swift_bridgeObjectRetain(lVar23);
      _swift_bridgeObjectRetain(param_2);
LAB_1003362ec:
      if (lVar29 != 1) {
        lVar21 = 1;
LAB_100336350:
        if (lVar21 == lVar29) {
                    /* WARNING: Does not return */
          pcVar8 = (code *)SoftwareBreakpoint(1,0x100336614);
          (*pcVar8)();
        }
        puVar14 = (ulong *)(param_2 + 0x20) + lVar21 * 5;
        uVar9 = puVar14[4];
        uVar10 = *puVar14;
        uVar28 = uVar10;
        FUN_10034dfa0(uVar10,puVar14[1],puVar14[2],puVar14[3],uVar19,uVar26,uVar30,uVar17);
        if (((uVar28 & 1) == 0) ||
           (uVar28 = *(ulong *)(uVar9 + 0x10), uVar28 != *(ulong *)(lVar23 + 0x10)))
        goto LAB_100336340;
        if (uVar28 != 0) {
          uVar25 = *(undefined8 *)(uVar9 + 0x20);
          uVar15 = *(undefined8 *)(uVar9 + 0x30);
          uVar16 = *(undefined8 *)(uVar9 + 0x38);
          uVar31 = *(undefined8 *)(uVar9 + 0x28);
          _swift_bridgeObjectRetain_n(uVar9,2);
          _swift_unknownObjectRetain(uVar10);
          uVar20 = 1;
          do {
            _swift_unknownObjectRetain(uVar25);
            uVar11 = *(ulong *)(lVar23 + 0x20);
            FUN_10034dfa0(uVar11,*(undefined8 *)(lVar23 + 0x28),*(undefined8 *)(lVar23 + 0x30),
                          *(undefined8 *)(lVar23 + 0x38),uVar25,uVar31,uVar15,uVar16);
            if ((uVar11 & 1) == 0) {
              if (uVar28 == 1) goto LAB_100336304;
              uVar11 = *(ulong *)(lVar23 + 0x40);
              FUN_10034dfa0(uVar11,*(undefined8 *)(lVar23 + 0x48),*(undefined8 *)(lVar23 + 0x50),
                            *(undefined8 *)(lVar23 + 0x58),uVar25,uVar31,uVar15,uVar16);
              if ((uVar11 & 1) == 0) {
                if (uVar28 == 2) goto LAB_100336304;
                uVar11 = *(ulong *)(lVar23 + 0x60);
                FUN_10034dfa0(uVar11,*(undefined8 *)(lVar23 + 0x68),*(undefined8 *)(lVar23 + 0x70),
                              *(undefined8 *)(lVar23 + 0x78),uVar25,uVar31,uVar15,uVar16);
                if ((uVar11 & 1) == 0) {
                  if (uVar28 == 3) goto LAB_100336304;
                  lVar27 = 3;
                  puVar22 = (undefined8 *)(lVar23 + 0x98);
                  while( true ) {
                    uVar11 = lVar27 + 1;
                    if (SCARRY8(lVar27,1)) {
                    /* WARNING: Does not return */
                      pcVar8 = (code *)SoftwareBreakpoint(1,0x10033660c);
                      (*pcVar8)();
                    }
                    uVar12 = puVar22[-3];
                    FUN_10034dfa0(uVar12,puVar22[-2],puVar22[-1],*puVar22,uVar25,uVar31,uVar15,
                                  uVar16);
                    if ((uVar12 & 1) != 0) break;
                    lVar27 = lVar27 + 1;
                    puVar22 = puVar22 + 4;
                    if (uVar11 == uVar28) goto LAB_100336304;
                  }
                }
              }
            }
            _swift_unknownObjectRelease(uVar25);
            if (uVar20 == uVar28) {
              _swift_bridgeObjectRelease(lVar23);
              _swift_unknownObjectRelease(uVar19);
              _swift_bridgeObjectRelease(param_2);
              _swift_unknownObjectRelease(uVar10);
              _swift_bridgeObjectRelease_n(uVar9,2);
              goto LAB_100336500;
            }
            if (*(ulong *)(uVar9 + 0x10) <= uVar20) {
                    /* WARNING: Does not return */
              pcVar8 = (code *)SoftwareBreakpoint(1,0x100336610);
              (*pcVar8)();
            }
            puVar22 = (undefined8 *)(uVar9 + 0x20) + uVar20 * 4;
            uVar20 = uVar20 + 1;
            uVar15 = puVar22[2];
            uVar16 = puVar22[3];
            uVar25 = *puVar22;
            uVar31 = puVar22[1];
          } while( true );
        }
        _swift_bridgeObjectRelease(lVar23);
        _swift_unknownObjectRelease(uVar19);
        _swift_bridgeObjectRelease(param_2);
        goto LAB_100336500;
      }
LAB_1003365ac:
      _swift_bridgeObjectRelease(param_1);
      _swift_bridgeObjectRelease(lVar23);
      _swift_unknownObjectRelease(uVar19);
      uVar17 = 0;
      goto LAB_1003365cc;
    }
    uVar17 = 1;
  }
  else {
    uVar17 = 0;
  }
  return uVar17;
LAB_100336558:
  _swift_bridgeObjectRelease(lVar23);
  _swift_unknownObjectRelease(uVar19);
  _swift_bridgeObjectRelease(param_2);
  _swift_unknownObjectRelease(uVar2);
  _swift_bridgeObjectRelease_n(lVar13,2);
LAB_100336500:
  if (local_c8 == lVar29) {
    uVar17 = 1;
    param_2 = param_1;
LAB_1003365cc:
    _swift_bridgeObjectRelease(param_2);
    return uVar17;
  }
  puVar22 = (undefined8 *)(param_1 + 0x20) + local_c8 * 5;
  local_c8 = local_c8 + 1;
  uVar17 = puVar22[3];
  lVar23 = puVar22[4];
  uVar26 = puVar22[1];
  uVar30 = puVar22[2];
  uVar19 = *puVar22;
  goto LAB_10033612c;
LAB_100336304:
  _swift_bridgeObjectRelease(uVar9);
  _swift_unknownObjectRelease(uVar25);
  _swift_bridgeObjectRelease(uVar9);
  _swift_unknownObjectRelease(uVar10);
LAB_100336340:
  lVar21 = lVar21 + 1;
  if (lVar21 == lVar29) goto LAB_1003365ac;
  goto LAB_100336350;
}

