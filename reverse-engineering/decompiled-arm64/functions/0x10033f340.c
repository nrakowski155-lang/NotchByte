// rea decompile_all
// name: FUN_10033f340
// address: 0x10033f340
// body: available
// range: 0x10033f340-0x10033f6ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_10033f340(long *param_1)

{
  ulong uVar1;
  ulong uVar2;
  undefined1 uVar3;
  byte bVar4;
  code *pcVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  undefined *puVar10;
  long unaff_x21;
  ulong uVar11;
  undefined8 uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 local_180;
  undefined1 uStack_178;
  undefined7 uStack_177;
  long local_170;
  long lStack_168;
  ulong local_160;
  ulong uStack_158;
  long local_150;
  byte local_148;
  undefined7 uStack_147;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined *local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  long local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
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
  
  local_120 = PTR___swiftEmptyArrayStorage_1007028e8;
  thunk_FUN_10037a318(0,0,0);
  puVar10 = local_120;
  lVar18 = param_1[1];
  lVar16 = *param_1;
  uVar9 = param_1[2];
  uVar2 = param_1[3];
  uVar13 = uVar2 >> 1;
  _swift_unknownObjectRetain();
  if (uVar9 != uVar13) {
    lVar17 = lVar16;
    do {
      if ((long)uVar13 <= (long)uVar9) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x10033f680);
        (*pcVar5)();
      }
      puVar6 = (undefined8 *)(lVar18 + uVar9 * 0x60);
      uVar12 = *puVar6;
      uVar3 = *(undefined1 *)(puVar6 + 1);
      bVar4 = *(byte *)(puVar6 + 3);
      uVar21 = puVar6[5];
      uVar20 = puVar6[4];
      uVar23 = puVar6[7];
      uVar22 = puVar6[6];
      uVar1 = uVar9 + 1;
      if (bVar4 == 1) {
        lVar14 = puVar6[2];
        uVar7 = uVar13;
        if (uVar1 != uVar13) {
          plVar8 = (long *)(lVar18 + 0x70 + uVar9 * 0x60);
          uVar11 = uVar1;
          do {
            if ((long)uVar13 <= (long)uVar11) {
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(1,0x10033f67c);
              (*pcVar5)();
            }
            uVar7 = uVar11;
            if (*plVar8 <= lVar14) break;
            uVar11 = uVar11 + 1;
            plVar8 = plVar8 + 0xc;
            uVar7 = uVar13;
          } while (uVar13 != uVar11);
          if ((long)uVar7 <= (long)uVar9) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x10033f684);
            (*pcVar5)();
          }
          if ((long)uVar7 < 0) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x10033f688);
            (*pcVar5)();
          }
        }
        uVar11 = uVar7 - uVar1;
        if (SBORROW8(uVar7,uVar1)) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x10033f68c);
          (*pcVar5)();
        }
        if ((long)uVar11 < 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x10033f690);
          (*pcVar5)();
        }
        if (SBORROW8(uVar13,uVar1)) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x10033f694);
          (*pcVar5)();
        }
        if ((uVar11 == 0) || (uVar15 = uVar13, uVar11 <= uVar13 - uVar1)) {
          uVar15 = uVar1 + uVar11;
          if (SCARRY8(uVar1,uVar11)) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x10033f6a0);
            (*pcVar5)();
          }
          if ((long)uVar13 < (long)uVar15) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x10033f69c);
            (*pcVar5)();
          }
        }
        if ((long)uVar15 <= (long)uVar9) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x10033f698);
          (*pcVar5)();
        }
        if (uVar1 != uVar7) {
          if ((long)uVar7 <= (long)uVar1) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x10033f6a4);
            (*pcVar5)();
          }
          plVar8 = (long *)(lVar18 + 0x70 + uVar9 * 0x60);
          do {
            if (*plVar8 <= lVar14) {
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(1,0x10033f678);
              (*pcVar5)();
            }
            uVar11 = uVar11 - 1;
            plVar8 = plVar8 + 0xc;
          } while (uVar11 != 0);
          if (*(long *)(lVar18 + uVar1 * 0x60 + 0x10) != lVar14 + 1) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x10033f6a8);
            (*pcVar5)();
          }
        }
        uVar11 = uVar2 & 1 | uVar7 << 1;
        _swift_unknownObjectRetain(lVar17,lVar16);
        uVar9 = uVar15;
        uVar7 = uVar1;
        lVar17 = lVar16;
        lVar19 = lVar18;
      }
      else {
        lVar19 = puVar6[9];
        lVar17 = puVar6[8];
        if (lVar17 == 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x10033f6ac);
          (*pcVar5)();
        }
        uVar7 = puVar6[10];
        uVar11 = puVar6[0xb];
        _swift_unknownObjectRetain();
        lVar14 = 0;
        uVar9 = uVar1;
      }
      local_148 = bVar4 ^ 1;
      uStack_c8 = CONCAT71(uStack_177,uVar3);
      uStack_98 = CONCAT71(uStack_147,bVar4) ^ 1;
      local_180 = uVar12;
      uStack_178 = uVar3;
      local_170 = lVar17;
      lStack_168 = lVar19;
      local_160 = uVar7;
      uStack_158 = uVar11;
      local_150 = lVar14;
      local_140 = uVar20;
      uStack_138 = uVar21;
      uStack_130 = uVar22;
      uStack_128 = uVar23;
      local_d0 = uVar12;
      lStack_c0 = lVar17;
      lStack_b8 = lVar19;
      local_b0 = uVar7;
      uStack_a8 = uVar11;
      lStack_a0 = lVar14;
      local_90 = uVar20;
      uStack_88 = uVar21;
      uStack_80 = uVar22;
      uStack_78 = uVar23;
      _swift_unknownObjectRetain(uVar20);
      puVar6 = &local_180;
      FUN_100266380();
      FUN_10043af40();
      FUN_1003994a8(&local_118,&local_d0,*puVar6,*(undefined1 *)(puVar6 + 1));
      if (unaff_x21 != 0) {
        FUN_100266cbc(&local_180);
        FUN_100266d4c(param_1);
        _swift_release(puVar10);
        return puVar10;
      }
      FUN_100266cbc(&local_180);
      uVar1 = *(ulong *)(puVar10 + 0x10);
      local_120 = puVar10;
      if (*(ulong *)(puVar10 + 0x18) >> 1 <= uVar1) {
        thunk_FUN_10037a318(1 < *(ulong *)(puVar10 + 0x18),uVar1 + 1,1);
      }
      *(ulong *)(local_120 + 0x10) = uVar1 + 1;
      *(undefined8 *)(local_120 + uVar1 * 0x48 + 0x28) = uStack_110;
      *(undefined8 *)(local_120 + uVar1 * 0x48 + 0x20) = local_118;
      *(undefined8 *)(local_120 + uVar1 * 0x48 + 0x60) = local_d8;
      *(undefined8 *)(local_120 + uVar1 * 0x48 + 0x48) = uStack_f0;
      *(undefined8 *)(local_120 + uVar1 * 0x48 + 0x40) = local_f8;
      *(undefined8 *)(local_120 + uVar1 * 0x48 + 0x58) = uStack_e0;
      *(undefined8 *)(local_120 + uVar1 * 0x48 + 0x50) = uStack_e8;
      *(undefined8 *)(local_120 + uVar1 * 0x48 + 0x38) = uStack_100;
      *(long *)(local_120 + uVar1 * 0x48 + 0x30) = local_108;
      puVar10 = local_120;
      lVar17 = local_108;
    } while (uVar9 != uVar13);
  }
  FUN_100266d4c(param_1);
  return puVar10;
}

