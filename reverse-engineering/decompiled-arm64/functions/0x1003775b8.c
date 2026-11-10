// rea decompile_all
// name: FUN_1003775b8
// address: 0x1003775b8
// body: available
// range: 0x1003775b8-0x10037792f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1003775b8(long *param_1)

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
  ulong uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 local_1a0;
  undefined1 uStack_198;
  undefined7 uStack_197;
  long local_190;
  long lStack_188;
  ulong local_180;
  ulong uStack_178;
  long local_170;
  byte local_168;
  undefined7 uStack_167;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined *local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  long local_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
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
  
  local_140 = PTR___swiftEmptyArrayStorage_1007028e8;
  FUN_10037a1dc(0,0,0);
  puVar10 = local_140;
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
        pcVar5 = (code *)SoftwareBreakpoint(1,0x100377904);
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
        lVar15 = puVar6[2];
        uVar7 = uVar13;
        if (uVar1 != uVar13) {
          plVar8 = (long *)(lVar18 + 0x70 + uVar9 * 0x60);
          uVar11 = uVar1;
          do {
            if ((long)uVar13 <= (long)uVar11) {
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(1,0x100377900);
              (*pcVar5)();
            }
            uVar7 = uVar11;
            if (*plVar8 <= lVar15) break;
            uVar11 = uVar11 + 1;
            plVar8 = plVar8 + 0xc;
            uVar7 = uVar13;
          } while (uVar13 != uVar11);
          if ((long)uVar7 <= (long)uVar9) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x100377908);
            (*pcVar5)();
          }
          if ((long)uVar7 < 0) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x10037790c);
            (*pcVar5)();
          }
        }
        uVar11 = uVar7 - uVar1;
        if (SBORROW8(uVar7,uVar1)) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x100377910);
          (*pcVar5)();
        }
        if ((long)uVar11 < 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x100377914);
          (*pcVar5)();
        }
        if (SBORROW8(uVar13,uVar1)) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x100377918);
          (*pcVar5)();
        }
        if ((uVar11 == 0) || (uVar14 = uVar13, uVar11 <= uVar13 - uVar1)) {
          uVar14 = uVar1 + uVar11;
          if (SCARRY8(uVar1,uVar11)) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x100377924);
            (*pcVar5)();
          }
          if ((long)uVar13 < (long)uVar14) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x100377920);
            (*pcVar5)();
          }
        }
        if ((long)uVar14 <= (long)uVar9) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x10037791c);
          (*pcVar5)();
        }
        if (uVar1 != uVar7) {
          if ((long)uVar7 <= (long)uVar1) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x100377928);
            (*pcVar5)();
          }
          plVar8 = (long *)(lVar18 + 0x70 + uVar9 * 0x60);
          do {
            if (*plVar8 <= lVar15) {
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(1,0x1003778fc);
              (*pcVar5)();
            }
            uVar11 = uVar11 - 1;
            plVar8 = plVar8 + 0xc;
          } while (uVar11 != 0);
          if (*(long *)(lVar18 + uVar1 * 0x60 + 0x10) != lVar15 + 1) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x10037792c);
            (*pcVar5)();
          }
        }
        uVar11 = uVar2 & 1 | uVar7 << 1;
        _swift_unknownObjectRetain(lVar17,lVar16);
        uVar9 = uVar14;
        uVar7 = uVar1;
        lVar17 = lVar16;
        lVar19 = lVar18;
      }
      else {
        lVar19 = puVar6[9];
        lVar17 = puVar6[8];
        if (lVar17 == 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x100377930);
          (*pcVar5)();
        }
        uVar7 = puVar6[10];
        uVar11 = puVar6[0xb];
        _swift_unknownObjectRetain();
        lVar15 = 0;
        uVar9 = uVar1;
      }
      local_168 = bVar4 ^ 1;
      uStack_c8 = CONCAT71(uStack_197,uVar3);
      uStack_98 = CONCAT71(uStack_167,bVar4) ^ 1;
      local_1a0 = uVar12;
      uStack_198 = uVar3;
      local_190 = lVar17;
      lStack_188 = lVar19;
      local_180 = uVar7;
      uStack_178 = uVar11;
      local_170 = lVar15;
      local_160 = uVar20;
      uStack_158 = uVar21;
      uStack_150 = uVar22;
      uStack_148 = uVar23;
      local_d0 = uVar12;
      lStack_c0 = lVar17;
      lStack_b8 = lVar19;
      local_b0 = uVar7;
      uStack_a8 = uVar11;
      lStack_a0 = lVar15;
      local_90 = uVar20;
      uStack_88 = uVar21;
      uStack_80 = uVar22;
      uStack_78 = uVar23;
      _swift_unknownObjectRetain(uVar20);
      puVar6 = &local_1a0;
      FUN_100266380();
      FUN_10043af40();
      FUN_10037b520(&local_138,&local_d0,*puVar6,*(undefined1 *)(puVar6 + 1));
      if (unaff_x21 != 0) {
        FUN_100266cbc(&local_1a0);
        FUN_100266d4c(param_1);
        _swift_release(puVar10);
        return puVar10;
      }
      FUN_100266cbc(&local_1a0);
      uVar1 = *(ulong *)(puVar10 + 0x10);
      local_140 = puVar10;
      if (*(ulong *)(puVar10 + 0x18) >> 1 <= uVar1) {
        FUN_10037a1dc(1 < *(ulong *)(puVar10 + 0x18),uVar1 + 1,1);
      }
      *(ulong *)(local_140 + 0x10) = uVar1 + 1;
      *(undefined8 *)(local_140 + uVar1 * 0x68 + 0x38) = uStack_120;
      *(undefined8 *)(local_140 + uVar1 * 0x68 + 0x30) = local_128;
      *(undefined8 *)(local_140 + uVar1 * 0x68 + 0x48) = uStack_110;
      *(undefined8 *)(local_140 + uVar1 * 0x68 + 0x40) = local_118;
      *(undefined8 *)(local_140 + uVar1 * 0x68 + 0x28) = uStack_130;
      *(undefined8 *)(local_140 + uVar1 * 0x68 + 0x20) = local_138;
      local_140[uVar1 * 0x68 + 0x80] = local_d8;
      *(undefined8 *)(local_140 + uVar1 * 0x68 + 0x68) = uStack_f0;
      *(undefined8 *)(local_140 + uVar1 * 0x68 + 0x60) = uStack_f8;
      *(undefined8 *)(local_140 + uVar1 * 0x68 + 0x78) = uStack_e0;
      *(undefined8 *)(local_140 + uVar1 * 0x68 + 0x70) = local_e8;
      *(undefined8 *)(local_140 + uVar1 * 0x68 + 0x58) = uStack_100;
      *(long *)(local_140 + uVar1 * 0x68 + 0x50) = local_108;
      puVar10 = local_140;
      lVar17 = local_108;
    } while (uVar9 != uVar13);
  }
  FUN_100266d4c(param_1);
  return puVar10;
}

