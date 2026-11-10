// rea decompile_all
// name: FUN_100269f70
// address: 0x100269f70
// body: available
// range: 0x100269f70-0x10026a2d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100269f70(undefined8 param_1,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  undefined1 uVar4;
  byte bVar5;
  code *pcVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong uVar9;
  long *plVar10;
  undefined8 uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  undefined8 uVar16;
  long lVar17;
  undefined8 uVar18;
  long lVar19;
  long lVar20;
  undefined8 uVar21;
  long lVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 local_c8;
  undefined1 local_c0;
  long local_b8;
  long lStack_b0;
  ulong local_a8;
  ulong uStack_a0;
  long local_98;
  byte local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  
  lVar20 = *(long *)(param_2 + 0x18);
  lVar17 = *(long *)(param_2 + 0x10);
  uVar2 = *(ulong *)(param_2 + 0x20);
  uVar3 = *(ulong *)(param_2 + 0x28);
  uVar11 = *(undefined8 *)(param_2 + 0x30);
  if ((*(byte *)(param_2 + 0x38) & 1) == 0) {
    uVar15 = uVar3 >> 1;
    if (uVar2 != uVar15) {
      _swift_unknownObjectRetain(lVar17,lVar20,uVar2,uVar3,uVar11,0);
      _swift_unknownObjectRetain(lVar17);
      if ((long)uVar2 < (long)uVar15) {
        uVar9 = uVar2;
        do {
          if ((long)uVar15 <= (long)uVar9) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x10026a2ac);
            (*pcVar6)();
          }
          puVar7 = (undefined8 *)(lVar20 + uVar9 * 0x60);
          uVar16 = *puVar7;
          uVar4 = *(undefined1 *)(puVar7 + 1);
          bVar5 = *(byte *)(puVar7 + 3);
          uVar21 = puVar7[5];
          uVar18 = puVar7[4];
          uVar24 = puVar7[7];
          uVar23 = puVar7[6];
          uVar1 = uVar9 + 1;
          if ((bVar5 & 1) == 0) {
            lVar22 = puVar7[9];
            lVar19 = puVar7[8];
            if (lVar19 == 0) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x10026a2d8);
              (*pcVar6)();
            }
            uVar8 = puVar7[10];
            uVar12 = puVar7[0xb];
            _swift_unknownObjectRetain();
            lVar14 = 0;
            uVar9 = uVar1;
          }
          else {
            lVar14 = puVar7[2];
            uVar8 = uVar15;
            if (uVar1 != uVar15) {
              plVar10 = (long *)(lVar20 + 0x70 + uVar9 * 0x60);
              uVar12 = uVar1;
              do {
                if ((long)uVar15 <= (long)uVar12) {
                    /* WARNING: Does not return */
                  pcVar6 = (code *)SoftwareBreakpoint(1,0x10026a2a8);
                  (*pcVar6)();
                }
                uVar8 = uVar12;
                if (*plVar10 <= lVar14) break;
                uVar12 = uVar12 + 1;
                plVar10 = plVar10 + 0xc;
                uVar8 = uVar15;
              } while (uVar15 != uVar12);
              if ((long)uVar8 <= (long)uVar9) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1,0x10026a2b0);
                (*pcVar6)();
              }
              if ((long)uVar8 < 0) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1,0x10026a2b4);
                (*pcVar6)();
              }
            }
            uVar12 = uVar8 - uVar1;
            if (SBORROW8(uVar8,uVar1)) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x10026a2b8);
              (*pcVar6)();
            }
            if ((long)uVar12 < 0) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x10026a2bc);
              (*pcVar6)();
            }
            if (SBORROW8(uVar15,uVar1)) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x10026a2c0);
              (*pcVar6)();
            }
            uVar13 = uVar15;
            if (uVar12 <= uVar15 - uVar1) {
              uVar13 = uVar1 + uVar12;
              if (SCARRY8(uVar1,uVar12)) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1,0x10026a2cc);
                (*pcVar6)();
              }
              if ((long)uVar15 < (long)uVar13) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1,0x10026a2c8);
                (*pcVar6)();
              }
            }
            if ((long)uVar13 <= (long)uVar9) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x10026a2c4);
              (*pcVar6)();
            }
            if (uVar1 != uVar8) {
              if ((long)uVar8 <= (long)uVar1) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1,0x10026a2d0);
                (*pcVar6)();
              }
              plVar10 = (long *)(lVar20 + 0x70 + uVar9 * 0x60);
              do {
                if (*plVar10 <= lVar14) {
                    /* WARNING: Does not return */
                  pcVar6 = (code *)SoftwareBreakpoint(1,0x10026a2a4);
                  (*pcVar6)();
                }
                uVar12 = uVar12 - 1;
                plVar10 = plVar10 + 0xc;
              } while (uVar12 != 0);
              if (*(long *)(lVar20 + uVar1 * 0x60 + 0x10) != lVar14 + 1) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1,0x10026a2d4);
                (*pcVar6)();
              }
            }
            uVar12 = uVar3 & 1 | uVar8 << 1;
            _swift_unknownObjectRetain(lVar17,lVar20,uVar2,uVar3,uVar11,0);
            uVar8 = uVar1;
            uVar9 = uVar13;
            lVar19 = lVar17;
            lVar22 = lVar20;
          }
          local_90 = bVar5 ^ 1;
          local_c8 = uVar16;
          local_c0 = uVar4;
          local_b8 = lVar19;
          lStack_b0 = lVar22;
          local_a8 = uVar8;
          uStack_a0 = uVar12;
          local_98 = lVar14;
          local_88 = uVar18;
          uStack_80 = uVar21;
          local_78 = uVar23;
          uStack_70 = uVar24;
          _swift_unknownObjectRetain(uVar18);
          FUN_100269f40(uVar16,uVar4,bVar5,param_1,&local_c8);
          if (uVar9 == uVar15) {
            _swift_unknownObjectRelease(lVar17,lVar20,uVar2,uVar3,uVar11,0);
            _swift_unknownObjectRelease(lVar17,lVar20,uVar2,uVar3,uVar11,0);
            return;
          }
        } while ((long)uVar9 < (long)uVar15);
      }
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1,0x10026a234);
      (*pcVar6)();
    }
  }
  else {
    _swift_unknownObjectRetain(lVar17,lVar20,uVar2,uVar3,uVar11,1);
    FUN_100265fcc(lVar17,lVar20,uVar2,uVar3);
    _swift_unknownObjectRelease(lVar17,lVar20,uVar2,uVar3,uVar11,1);
  }
  return;
}

