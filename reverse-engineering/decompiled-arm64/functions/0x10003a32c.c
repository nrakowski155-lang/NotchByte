// rea decompile_all
// name: FUN_10003a32c
// address: 0x10003a32c
// body: available
// range: 0x10003a32c-0x10003a577 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10003a32c(void)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  code *pcVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  long unaff_x20;
  ulong uVar16;
  double dVar17;
  double dVar18;
  ulong local_78;
  
  lVar10 = _TtC9NotchNook23AudioSpectrographNSView::isPlaying;
  lVar9 = _TtC9NotchNook23AudioSpectrographNSView::currentHeights;
  lVar8 = _TtC9NotchNook23AudioSpectrographNSView::targetHeights;
  lVar7 = _TtC9NotchNook23AudioSpectrographNSView::maxHeight;
  lVar6 = _TtC9NotchNook23AudioSpectrographNSView::minHeight;
  uVar16 = 0;
  do {
    if (*(ulong *)(*(long *)(unaff_x20 + lVar9) + 0x10) <= uVar16) {
                    /* WARNING: Does not return */
      pcVar11 = (code *)SoftwareBreakpoint(1,0x10003a554);
      (*pcVar11)();
    }
    uVar14 = *(ulong *)(unaff_x20 + lVar8);
    if (*(ulong *)(uVar14 + 0x10) <= uVar16) {
                    /* WARNING: Does not return */
      pcVar11 = (code *)SoftwareBreakpoint(1,0x10003a558);
      (*pcVar11)();
    }
    if (ABS(*(double *)(*(long *)(unaff_x20 + lVar9) + uVar16 * 8 + 0x20) -
            *(double *)(uVar14 + uVar16 * 8 + 0x20)) < 1.0) {
      dVar18 = *(double *)(unaff_x20 + lVar6);
      if (*(char *)(unaff_x20 + lVar10) == '\x01') {
        if (0x7fefffffffffffff < (ulong)ABS(dVar18)) {
                    /* WARNING: Does not return */
          pcVar11 = (code *)SoftwareBreakpoint(1,0x10003a560);
          (*pcVar11)();
        }
        if (dVar18 <= -9.223372036854778e+18) {
                    /* WARNING: Does not return */
          pcVar11 = (code *)SoftwareBreakpoint(1,0x10003a564);
          (*pcVar11)();
        }
        if (9.223372036854776e+18 <= dVar18) {
                    /* WARNING: Does not return */
          pcVar11 = (code *)SoftwareBreakpoint(1,0x10003a568);
          (*pcVar11)();
        }
        dVar17 = *(double *)(unaff_x20 + lVar7);
        if (0x7fefffffffffffff < (ulong)ABS(dVar17)) {
                    /* WARNING: Does not return */
          pcVar11 = (code *)SoftwareBreakpoint(1,0x10003a56c);
          (*pcVar11)();
        }
        if (dVar17 <= -9.223372036854778e+18) {
                    /* WARNING: Does not return */
          pcVar11 = (code *)SoftwareBreakpoint(1,0x10003a570);
          (*pcVar11)();
        }
        if (9.223372036854776e+18 <= dVar17) {
                    /* WARNING: Does not return */
          pcVar11 = (code *)SoftwareBreakpoint(1,0x10003a574);
          (*pcVar11)();
        }
        lVar15 = (long)dVar18;
        uVar14 = (long)dVar17 - lVar15;
        if ((long)dVar17 < lVar15) {
                    /* WARNING: Does not return */
          pcVar11 = (code *)SoftwareBreakpoint(1,0x10003a578);
          (*pcVar11)();
        }
        if (uVar14 == 0xffffffffffffffff) {
          local_78 = 0;
          _swift_stdlib_random(&local_78,8);
          uVar14 = local_78;
        }
        else {
          uVar12 = uVar14 + 1;
          local_78 = 0;
          _swift_stdlib_random(&local_78,8);
          auVar2._8_8_ = 0;
          auVar2._0_8_ = local_78;
          auVar4._8_8_ = 0;
          auVar4._0_8_ = uVar12;
          lVar13 = SUB168(auVar2 * auVar4,8);
          if (local_78 * uVar12 <= uVar14) {
            uVar1 = 0;
            if (uVar12 != 0) {
              uVar1 = ~uVar14 / uVar12;
            }
            uVar14 = ~uVar14 - uVar1 * uVar12;
            if (local_78 * uVar12 < uVar14) {
              do {
                local_78 = 0;
                _swift_stdlib_random(&local_78,8);
              } while (local_78 * uVar12 < uVar14);
              auVar3._8_8_ = 0;
              auVar3._0_8_ = local_78;
              auVar5._8_8_ = 0;
              auVar5._0_8_ = uVar12;
              lVar13 = SUB168(auVar3 * auVar5,8);
            }
          }
          uVar14 = lVar13 + lVar15;
        }
        dVar18 = (double)(long)uVar14;
        uVar14 = *(ulong *)(unaff_x20 + lVar8);
      }
      uVar12 = uVar14;
      _swift_isUniquelyReferenced_nonNull_native();
      *(ulong *)(unaff_x20 + lVar8) = uVar14;
      if ((uVar12 & 1) == 0) {
        FUN_100196560();
      }
      if (*(ulong *)(uVar14 + 0x10) <= uVar16) {
                    /* WARNING: Does not return */
        pcVar11 = (code *)SoftwareBreakpoint(1,0x10003a55c);
        (*pcVar11)();
      }
      *(double *)(uVar14 + uVar16 * 8 + 0x20) = dVar18;
      *(ulong *)(unaff_x20 + lVar8) = uVar14;
    }
    uVar16 = uVar16 + 1;
    if (uVar16 == 3) {
      return;
    }
  } while( true );
}

