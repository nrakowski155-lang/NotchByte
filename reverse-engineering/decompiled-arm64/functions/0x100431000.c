// rea decompile_all
// name: FUN_100431000
// address: 0x100431000
// body: available
// range: 0x100431000-0x1004313ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_100431000(long *param_1)

{
  undefined *puVar1;
  ulong uVar2;
  undefined1 uVar3;
  byte bVar4;
  code *pcVar5;
  bool bVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long *plVar13;
  undefined8 *puVar14;
  long lVar15;
  undefined *puVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  undefined8 uVar20;
  long lVar21;
  long lVar22;
  undefined8 uVar23;
  long lVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  ulong local_b8;
  long local_b0;
  long lStack_a8;
  
  puVar16 = PTR___swiftEmptyArrayStorage_1007028e8;
  uVar12 = param_1[2];
  uVar2 = param_1[3];
  uVar17 = uVar2 >> 1;
  if (uVar12 == uVar17) {
    lVar15 = 0;
LAB_100431328:
    if (1 < *(ulong *)(puVar16 + 0x18)) {
      uVar12 = *(ulong *)(puVar16 + 0x18) >> 1;
      if (SBORROW8(uVar12,lVar15)) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x1004313a8);
        (*pcVar5)();
      }
      *(ulong *)(puVar16 + 0x10) = uVar12 - lVar15;
    }
    return puVar16;
  }
  lVar24 = param_1[1];
  lVar22 = *param_1;
  _swift_unknownObjectRetain();
  if ((long)uVar12 < (long)uVar17) {
    lVar15 = 0;
    puVar14 = (undefined8 *)(puVar16 + 0x20);
    do {
      if ((long)uVar17 <= (long)uVar12) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x100431374);
        (*pcVar5)();
      }
      puVar9 = (undefined8 *)(lVar24 + uVar12 * 0x60);
      uVar20 = *puVar9;
      uVar3 = *(undefined1 *)(puVar9 + 1);
      bVar4 = *(byte *)(puVar9 + 3);
      uVar27 = puVar9[5];
      uVar26 = puVar9[4];
      uVar25 = puVar9[7];
      uVar23 = puVar9[6];
      uVar19 = uVar12 + 1;
      if (bVar4 == 0) {
        lStack_a8 = puVar9[9];
        local_b0 = puVar9[8];
        if (local_b0 == 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x1004313ac);
          (*pcVar5)();
        }
        uVar12 = puVar9[10];
        local_b8 = puVar9[0xb];
        _swift_unknownObjectRetain();
        lVar21 = 0;
        if (lVar15 == 0) goto LAB_1004311b0;
LAB_10043129c:
        _swift_unknownObjectRetain(uVar26);
      }
      else {
        lVar21 = puVar9[2];
        uVar11 = uVar17;
        if (uVar19 != uVar17) {
          plVar13 = (long *)(lVar24 + 0x70 + uVar12 * 0x60);
          uVar10 = uVar19;
          do {
            if ((long)uVar17 <= (long)uVar10) {
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(1,0x100431370);
              (*pcVar5)();
            }
            uVar11 = uVar10;
            if (*plVar13 <= lVar21) break;
            uVar10 = uVar10 + 1;
            plVar13 = plVar13 + 0xc;
            uVar11 = uVar17;
          } while (uVar17 != uVar10);
          if ((long)uVar11 <= (long)uVar12) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x10043137c);
            (*pcVar5)();
          }
          if ((long)uVar11 < 0) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x100431380);
            (*pcVar5)();
          }
        }
        uVar10 = uVar11 - uVar19;
        if (SBORROW8(uVar11,uVar19)) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x100431384);
          (*pcVar5)();
        }
        if ((long)uVar10 < 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x100431388);
          (*pcVar5)();
        }
        if (SBORROW8(uVar17,uVar19)) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x10043138c);
          (*pcVar5)();
        }
        uVar18 = uVar17;
        if (uVar10 <= uVar17 - uVar19) {
          uVar18 = uVar19 + uVar10;
          if (SCARRY8(uVar19,uVar10)) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x10043139c);
            (*pcVar5)();
          }
          if ((long)uVar17 < (long)uVar18) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x100431398);
            (*pcVar5)();
          }
        }
        if ((long)uVar18 <= (long)uVar12) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x100431390);
          (*pcVar5)();
        }
        if (uVar19 != uVar11) {
          if ((long)uVar11 <= (long)uVar19) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x1004313a0);
            (*pcVar5)();
          }
          plVar13 = (long *)(lVar24 + 0x70 + uVar12 * 0x60);
          do {
            if (*plVar13 <= lVar21) {
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(1,0x10043136c);
              (*pcVar5)();
            }
            uVar10 = uVar10 - 1;
            plVar13 = plVar13 + 0xc;
          } while (uVar10 != 0);
          if (*(long *)(lVar24 + uVar19 * 0x60 + 0x10) != lVar21 + 1) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x1004313a4);
            (*pcVar5)();
          }
        }
        local_b8 = uVar2 & 1 | uVar11 << 1;
        _swift_unknownObjectRetain(lVar22);
        uVar12 = uVar19;
        uVar19 = uVar18;
        local_b0 = lVar22;
        lStack_a8 = lVar24;
        if (lVar15 != 0) goto LAB_10043129c;
LAB_1004311b0:
        if ((long)((*(ulong *)(puVar16 + 0x18) >> 1) + 0x4000000000000000) < 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x100431394);
          (*pcVar5)();
        }
        uVar11 = *(ulong *)(puVar16 + 0x18) & 0xfffffffffffffffe;
        if ((long)uVar11 < 2) {
          uVar11 = 1;
        }
        puVar7 = &DAT_100776ec8;
        FUN_1001be828();
        _swift_allocObject();
        puVar8 = puVar7;
        _malloc_size();
        *(ulong *)(puVar7 + 0x10) = uVar11;
        *(long *)(puVar7 + 0x18) = ((long)(puVar8 + -0x20) / 0x60) * 2;
        puVar1 = puVar7 + 0x20;
        uVar11 = *(ulong *)(puVar16 + 0x18) >> 1;
        puVar14 = (undefined8 *)(puVar1 + uVar11 * 0x60);
        lVar15 = ((long)(puVar8 + -0x20) / 0x60 & 0x7fffffffffffffffU) - uVar11;
        if (*(long *)(puVar16 + 0x10) == 0) {
          _swift_unknownObjectRetain(uVar26);
        }
        else {
          if ((puVar7 != puVar16) || (puVar16 + 0x20 + uVar11 * 0x60 <= puVar1)) {
            _memmove(puVar1,puVar16 + 0x20,uVar11 * 0x60);
          }
          _swift_unknownObjectRetain(uVar26);
          *(undefined8 *)(puVar16 + 0x10) = 0;
        }
        _swift_release(puVar16);
        puVar16 = puVar7;
      }
      bVar6 = SBORROW8(lVar15,1);
      lVar15 = lVar15 + -1;
      if (bVar6) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x100431378);
        (*pcVar5)();
      }
      *puVar14 = uVar20;
      *(undefined1 *)(puVar14 + 1) = uVar3;
      puVar14[3] = lStack_a8;
      puVar14[2] = local_b0;
      puVar14[4] = uVar12;
      puVar14[5] = local_b8;
      puVar14[6] = lVar21;
      *(byte *)(puVar14 + 7) = bVar4 ^ 1;
      puVar14[9] = uVar27;
      puVar14[8] = uVar26;
      puVar14[0xb] = uVar25;
      puVar14[10] = uVar23;
      if (uVar19 == uVar17) {
        FUN_100266d4c(param_1);
        goto LAB_100431328;
      }
      puVar14 = puVar14 + 0xc;
      uVar12 = uVar19;
    } while ((long)uVar19 < (long)uVar17);
  }
                    /* WARNING: Does not return */
  pcVar5 = (code *)SoftwareBreakpoint(1,0x100431320);
  (*pcVar5)();
}

