// rea decompile_all
// name: FUN_10039c2f8
// address: 0x10039c2f8
// body: available
// range: 0x10039c2f8-0x10039c657 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_10039c2f8(long *param_1)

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
  long lVar12;
  undefined8 uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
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
  undefined1 local_d8;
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
  ulong local_58;
  
  local_120 = PTR___swiftEmptyArrayStorage_1007028e8;
  FUN_10037a158(0,0,0);
  puVar10 = local_120;
  lVar17 = param_1[1];
  lVar15 = *param_1;
  local_58 = param_1[2];
  uVar2 = param_1[3];
  uVar11 = uVar2 >> 1;
  _swift_unknownObjectRetain();
  if (local_58 != uVar11) {
    lVar16 = lVar15;
    do {
      if ((long)uVar11 <= (long)local_58) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x10039c62c);
        (*pcVar5)();
      }
      puVar6 = (undefined8 *)(lVar17 + local_58 * 0x60);
      uVar13 = *puVar6;
      uVar3 = *(undefined1 *)(puVar6 + 1);
      bVar4 = *(byte *)(puVar6 + 3);
      uVar20 = puVar6[5];
      uVar19 = puVar6[4];
      uVar22 = puVar6[7];
      uVar21 = puVar6[6];
      uVar1 = local_58 + 1;
      if (bVar4 == 1) {
        lVar12 = puVar6[2];
        uVar7 = uVar11;
        if (uVar1 != uVar11) {
          plVar8 = (long *)(lVar17 + 0x70 + local_58 * 0x60);
          uVar9 = uVar1;
          do {
            if ((long)uVar11 <= (long)uVar9) {
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(1,0x10039c628);
              (*pcVar5)();
            }
            uVar7 = uVar9;
            if (*plVar8 <= lVar12) break;
            uVar9 = uVar9 + 1;
            plVar8 = plVar8 + 0xc;
            uVar7 = uVar11;
          } while (uVar11 != uVar9);
          if ((long)uVar7 <= (long)local_58) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x10039c630);
            (*pcVar5)();
          }
          if ((long)uVar7 < 0) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x10039c634);
            (*pcVar5)();
          }
        }
        uVar9 = uVar7 - uVar1;
        if (SBORROW8(uVar7,uVar1)) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x10039c638);
          (*pcVar5)();
        }
        if ((long)uVar9 < 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x10039c63c);
          (*pcVar5)();
        }
        if (SBORROW8(uVar11,uVar1)) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x10039c640);
          (*pcVar5)();
        }
        if ((uVar9 == 0) || (uVar14 = uVar11, uVar9 <= uVar11 - uVar1)) {
          uVar14 = uVar1 + uVar9;
          if (SCARRY8(uVar1,uVar9)) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x10039c64c);
            (*pcVar5)();
          }
          if ((long)uVar11 < (long)uVar14) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x10039c648);
            (*pcVar5)();
          }
        }
        if ((long)uVar14 <= (long)local_58) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x10039c644);
          (*pcVar5)();
        }
        if (uVar1 != uVar7) {
          if ((long)uVar7 <= (long)uVar1) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x10039c650);
            (*pcVar5)();
          }
          plVar8 = (long *)(lVar17 + 0x70 + local_58 * 0x60);
          do {
            if (*plVar8 <= lVar12) {
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(1,0x10039c624);
              (*pcVar5)();
            }
            uVar9 = uVar9 - 1;
            plVar8 = plVar8 + 0xc;
          } while (uVar9 != 0);
          if (*(long *)(lVar17 + uVar1 * 0x60 + 0x10) != lVar12 + 1) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x10039c654);
            (*pcVar5)();
          }
        }
        uVar9 = uVar2 & 1 | uVar7 << 1;
        _swift_unknownObjectRetain(lVar16,lVar15);
        uVar7 = uVar1;
        lVar16 = lVar15;
        lVar18 = lVar17;
        local_58 = uVar14;
      }
      else {
        lVar18 = puVar6[9];
        lVar16 = puVar6[8];
        if (lVar16 == 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x10039c658);
          (*pcVar5)();
        }
        uVar7 = puVar6[10];
        uVar9 = puVar6[0xb];
        _swift_unknownObjectRetain();
        lVar12 = 0;
        local_58 = uVar1;
      }
      local_148 = bVar4 ^ 1;
      uStack_c8 = CONCAT71(uStack_177,uVar3);
      uStack_98 = CONCAT71(uStack_147,bVar4) ^ 1;
      local_180 = uVar13;
      uStack_178 = uVar3;
      local_170 = lVar16;
      lStack_168 = lVar18;
      local_160 = uVar7;
      uStack_158 = uVar9;
      local_150 = lVar12;
      local_140 = uVar19;
      uStack_138 = uVar20;
      uStack_130 = uVar21;
      uStack_128 = uVar22;
      local_d0 = uVar13;
      lStack_c0 = lVar16;
      lStack_b8 = lVar18;
      local_b0 = uVar7;
      uStack_a8 = uVar9;
      lStack_a0 = lVar12;
      local_90 = uVar19;
      uStack_88 = uVar20;
      uStack_80 = uVar21;
      uStack_78 = uVar22;
      _swift_unknownObjectRetain(uVar19);
      FUN_100266380(&local_180);
      FUN_10039f058(&local_118,&local_d0);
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
        FUN_10037a158(1 < *(ulong *)(puVar10 + 0x18),uVar1 + 1,1);
      }
      *(ulong *)(local_120 + 0x10) = uVar1 + 1;
      *(undefined8 *)(local_120 + uVar1 * 0x48 + 0x28) = uStack_110;
      *(undefined8 *)(local_120 + uVar1 * 0x48 + 0x20) = local_118;
      local_120[uVar1 * 0x48 + 0x60] = local_d8;
      *(undefined8 *)(local_120 + uVar1 * 0x48 + 0x48) = uStack_f0;
      *(undefined8 *)(local_120 + uVar1 * 0x48 + 0x40) = local_f8;
      *(undefined8 *)(local_120 + uVar1 * 0x48 + 0x58) = uStack_e0;
      *(undefined8 *)(local_120 + uVar1 * 0x48 + 0x50) = uStack_e8;
      *(undefined8 *)(local_120 + uVar1 * 0x48 + 0x38) = uStack_100;
      *(long *)(local_120 + uVar1 * 0x48 + 0x30) = local_108;
      puVar10 = local_120;
      lVar16 = local_108;
    } while (local_58 != uVar11);
  }
  FUN_100266d4c(param_1);
  return puVar10;
}

