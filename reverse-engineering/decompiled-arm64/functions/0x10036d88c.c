// rea decompile_all
// name: FUN_10036d88c
// address: 0x10036d88c
// body: available
// range: 0x10036d88c-0x10036dcaf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_10036d88c(undefined8 *param_1,char param_2,undefined8 *param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  undefined1 uVar4;
  byte bVar5;
  code *pcVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 uVar10;
  ulong uVar11;
  long *plVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  undefined8 uVar19;
  long lVar20;
  undefined8 uVar21;
  long lVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  long local_138;
  undefined8 local_130;
  undefined1 uStack_128;
  undefined7 uStack_127;
  long local_120;
  long lStack_118;
  ulong local_110;
  ulong uStack_108;
  long local_100;
  byte local_f8;
  undefined7 uStack_f7;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  long lStack_c0;
  long lStack_b8;
  ulong local_b0;
  ulong uStack_a8;
  long lStack_a0;
  ulong uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  puVar8 = (undefined8 *)PTR___swiftEmptyArrayStorage_1007028e8;
  puVar7 = (undefined8 *)*param_3;
  if (((puVar7 == param_1) && (*(char *)(param_3 + 1) == param_2)) &&
     ((*(byte *)(param_3 + 7) & 1) == 0)) {
    lVar22 = param_3[3];
    lVar20 = param_3[2];
    uVar2 = param_3[4];
    uVar3 = param_3[5];
    uVar10 = param_3[6];
    _swift_unknownObjectRetain(lVar20);
    FUN_10037a12c(0,0,0);
    uVar16 = uVar3 >> 1;
    _swift_unknownObjectRetain(lVar20);
    if (uVar2 != uVar16) {
      uVar13 = uVar2;
      do {
        if ((long)uVar16 <= (long)uVar13) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x10036dc88);
          (*pcVar6)();
        }
        puVar7 = (undefined8 *)(lVar22 + uVar13 * 0x60);
        uVar19 = *puVar7;
        uVar4 = *(undefined1 *)(puVar7 + 1);
        bVar5 = *(byte *)(puVar7 + 3);
        uVar23 = puVar7[5];
        uVar21 = puVar7[4];
        uVar25 = puVar7[7];
        uVar24 = puVar7[6];
        uVar1 = uVar13 + 1;
        if (bVar5 == 1) {
          lVar18 = puVar7[2];
          uVar11 = uVar16;
          if (uVar1 != uVar16) {
            plVar12 = (long *)(lVar22 + 0x70 + uVar13 * 0x60);
            uVar17 = uVar1;
            do {
              if ((long)uVar16 <= (long)uVar17) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1,0x10036dc84);
                (*pcVar6)();
              }
              uVar11 = uVar17;
              if (*plVar12 <= lVar18) break;
              uVar17 = uVar17 + 1;
              plVar12 = plVar12 + 0xc;
              uVar11 = uVar16;
            } while (uVar16 != uVar17);
            if ((long)uVar11 <= (long)uVar13) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x10036dc8c);
              (*pcVar6)();
            }
            if ((long)uVar11 < 0) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x10036dc90);
              (*pcVar6)();
            }
          }
          uVar17 = uVar11 - uVar1;
          if (SBORROW8(uVar11,uVar1)) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x10036dc94);
            (*pcVar6)();
          }
          if ((long)uVar17 < 0) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x10036dc98);
            (*pcVar6)();
          }
          if (SBORROW8(uVar16,uVar1)) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x10036dc9c);
            (*pcVar6)();
          }
          if ((uVar17 == 0) || (uVar14 = uVar16, uVar17 <= uVar16 - uVar1)) {
            uVar14 = uVar1 + uVar17;
            if (SCARRY8(uVar1,uVar17)) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x10036dca8);
              (*pcVar6)();
            }
            if ((long)uVar16 < (long)uVar14) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x10036dca4);
              (*pcVar6)();
            }
          }
          if ((long)uVar14 <= (long)uVar13) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x10036dca0);
            (*pcVar6)();
          }
          if (uVar1 != uVar11) {
            plVar12 = (long *)(lVar22 + 0x70 + uVar13 * 0x60);
            uVar13 = uVar1;
            do {
              if ((long)uVar11 <= (long)uVar13) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1,0x10036dc7c);
                (*pcVar6)();
              }
              if (*plVar12 <= lVar18) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1,0x10036dc80);
                (*pcVar6)();
              }
              uVar13 = uVar13 + 1;
              plVar12 = plVar12 + 0xc;
            } while (uVar11 != uVar13);
            if (*(long *)(lVar22 + uVar1 * 0x60 + 0x10) != lVar18 + 1) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x10036dcac);
              (*pcVar6)();
            }
          }
          uVar17 = uVar3 & 1 | uVar11 << 1;
          _swift_unknownObjectRetain(lVar20,lVar22,uVar2,uVar3,uVar10,0);
          uVar13 = uVar14;
          uVar11 = uVar1;
          lVar9 = lVar20;
          lVar15 = lVar22;
        }
        else {
          lVar15 = puVar7[9];
          lVar9 = puVar7[8];
          if (lVar9 == 0) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x10036dcb0);
            (*pcVar6)();
          }
          uVar11 = puVar7[10];
          uVar17 = puVar7[0xb];
          _swift_unknownObjectRetain();
          lVar18 = 0;
          uVar13 = uVar1;
        }
        local_f8 = bVar5 ^ 1;
        uStack_c8 = CONCAT71(uStack_127,uVar4);
        uStack_98 = CONCAT71(uStack_f7,bVar5) ^ 1;
        local_130 = uVar19;
        uStack_128 = uVar4;
        local_120 = lVar9;
        lStack_118 = lVar15;
        local_110 = uVar11;
        uStack_108 = uVar17;
        local_100 = lVar18;
        local_f0 = uVar21;
        uStack_e8 = uVar23;
        uStack_e0 = uVar24;
        uStack_d8 = uVar25;
        local_d0 = uVar19;
        lStack_c0 = lVar9;
        lStack_b8 = lVar15;
        local_b0 = uVar11;
        uStack_a8 = uVar17;
        lStack_a0 = lVar18;
        local_90 = uVar21;
        uStack_88 = uVar23;
        uStack_80 = uVar24;
        uStack_78 = uVar25;
        _swift_unknownObjectRetain(uVar21);
        lVar9 = 0;
        FUN_100334ed0(0,0x400,0,PTR___swiftEmptyArrayStorage_1007028e8);
        local_138 = lVar9;
        FUN_10041d114(uVar19,uVar4,bVar5,&local_138,&local_d0);
        FUN_100266cbc(&local_130);
        lVar9 = local_138;
        lVar15 = *(long *)(local_138 + 0x10);
        uVar1 = *(ulong *)((long)puVar8 + 0x10);
        if (*(ulong *)((long)puVar8 + 0x18) >> 1 <= uVar1) {
          FUN_10037a12c(1 < *(ulong *)((long)puVar8 + 0x18),uVar1 + 1,1);
        }
        *(ulong *)((long)puVar8 + 0x10) = uVar1 + 1;
        *(long *)((long)puVar8 + uVar1 * 0x20 + 0x20) = lVar9;
        *(long *)((long)puVar8 + uVar1 * 0x20 + 0x28) = lVar9 + 0x20;
        *(undefined8 *)((long)puVar8 + uVar1 * 0x20 + 0x30) = 0;
        *(ulong *)((long)puVar8 + uVar1 * 0x20 + 0x38) = lVar15 << 1 | 1;
      } while (uVar13 != uVar16);
    }
    _swift_unknownObjectRelease(lVar20,lVar22,uVar2,uVar3,uVar10,0);
    _swift_unknownObjectRelease(lVar20,lVar22,uVar2,uVar3,uVar10,0);
  }
  else {
    thunk_FUN_100457fcc(puVar7,*(char *)(param_3 + 1),0xd000000000000013,0x80000001005beaf0,0xd0);
    puVar8 = puVar7;
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,puVar8,0,0);
    *puVar8 = puVar7;
    _swift_willThrow();
    puVar8 = puVar7;
  }
  return puVar8;
}

