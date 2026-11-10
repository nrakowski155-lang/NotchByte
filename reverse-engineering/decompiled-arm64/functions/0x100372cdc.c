// rea decompile_all
// name: FUN_100372cdc
// address: 0x100372cdc
// body: available
// range: 0x100372cdc-0x10037331f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001003732c4) */

undefined * FUN_100372cdc(ulong *param_1)

{
  byte bVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  char cVar5;
  byte bVar6;
  code *pcVar7;
  undefined8 **ppuVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long *plVar12;
  ulong uVar13;
  ulong uVar14;
  long unaff_x21;
  ulong uVar15;
  ulong uVar16;
  undefined *puVar17;
  long lVar18;
  undefined8 *puVar19;
  ulong uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  ulong local_220;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined1 local_1a8;
  undefined7 uStack_1a7;
  undefined1 uStack_1a0;
  undefined7 uStack_19f;
  undefined1 uStack_198;
  undefined8 uStack_197;
  byte local_18f;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined1 uStack_150;
  undefined7 uStack_14f;
  undefined1 uStack_148;
  undefined8 uStack_147;
  byte local_13f;
  undefined8 *local_138;
  char local_130;
  ulong local_128;
  ulong uStack_120;
  ulong local_118;
  ulong uStack_110;
  long local_108;
  byte local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined *local_d8;
  ulong local_d0;
  ulong uStack_c8;
  ulong local_c0;
  ulong uStack_b8;
  long local_b0;
  code *pcStack_a8;
  undefined8 local_a0;
  ulong local_98;
  ulong uStack_90;
  ulong local_88;
  ulong uStack_80;
  long local_78;
  
  local_d8 = PTR___swiftEmptyArrayStorage_1007028e8;
  FUN_10037a184(0,0,0);
  puVar17 = local_d8;
  uVar2 = *param_1;
  uVar3 = param_1[1];
  local_220 = param_1[2];
  uVar4 = param_1[3];
  uVar15 = uVar4 >> 1;
  _swift_unknownObjectRetain();
  if (local_220 != uVar15) {
    do {
      if ((long)uVar15 <= (long)local_220) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1,0x100373298);
        (*pcVar7)();
      }
      puVar10 = (undefined8 *)(uVar3 + local_220 * 0x60);
      puVar19 = (undefined8 *)*puVar10;
      cVar5 = *(char *)(puVar10 + 1);
      bVar6 = *(byte *)(puVar10 + 3);
      uVar22 = puVar10[5];
      uVar21 = puVar10[4];
      uVar24 = puVar10[7];
      uVar23 = puVar10[6];
      uVar9 = local_220 + 1;
      if (bVar6 == 1) {
        lVar18 = puVar10[2];
        uVar20 = uVar15;
        if (uVar9 != uVar15) {
          plVar12 = (long *)(uVar3 + 0x70 + local_220 * 0x60);
          uVar11 = uVar9;
          do {
            if ((long)uVar15 <= (long)uVar11) {
                    /* WARNING: Does not return */
              pcVar7 = (code *)SoftwareBreakpoint(1,0x100373294);
              (*pcVar7)();
            }
            uVar20 = uVar11;
            if (*plVar12 <= lVar18) break;
            uVar11 = uVar11 + 1;
            plVar12 = plVar12 + 0xc;
            uVar20 = uVar15;
          } while (uVar15 != uVar11);
          if ((long)uVar20 <= (long)local_220) {
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(1,0x10037329c);
            (*pcVar7)();
          }
          if ((long)uVar20 < 0) {
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(1,0x1003732a0);
            (*pcVar7)();
          }
        }
        uVar11 = uVar20 - uVar9;
        if (SBORROW8(uVar20,uVar9)) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1,0x1003732a4);
          (*pcVar7)();
        }
        if ((long)uVar11 < 0) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1,0x1003732a8);
          (*pcVar7)();
        }
        if (SBORROW8(uVar15,uVar9)) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1,0x1003732ac);
          (*pcVar7)();
        }
        if ((uVar11 == 0) || (uVar14 = uVar15, uVar11 <= uVar15 - uVar9)) {
          uVar14 = uVar9 + uVar11;
          if (SCARRY8(uVar9,uVar11)) {
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(1,0x1003732b8);
            (*pcVar7)();
          }
          if ((long)uVar15 < (long)uVar14) {
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(1,0x1003732b4);
            (*pcVar7)();
          }
        }
        if ((long)uVar14 <= (long)local_220) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1,0x1003732b0);
          (*pcVar7)();
        }
        if (uVar9 != uVar20) {
          if ((long)uVar20 <= (long)uVar9) {
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(1,0x1003732bc);
            (*pcVar7)();
          }
          plVar12 = (long *)(uVar3 + 0x70 + local_220 * 0x60);
          do {
            if (*plVar12 <= lVar18) {
                    /* WARNING: Does not return */
              pcVar7 = (code *)SoftwareBreakpoint(1,0x100373290);
              (*pcVar7)();
            }
            uVar11 = uVar11 - 1;
            plVar12 = plVar12 + 0xc;
          } while (uVar11 != 0);
          if (*(long *)(uVar3 + uVar9 * 0x60 + 0x10) != lVar18 + 1) {
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(1,0x1003732c0);
            (*pcVar7)();
          }
        }
        uVar16 = uVar4 & 1 | uVar20 << 1;
        _swift_unknownObjectRetain(uVar2);
        uVar13 = uVar9;
        uVar11 = uVar3;
        uVar20 = uVar2;
        local_220 = uVar14;
      }
      else {
        uVar20 = puVar10[8];
        if (uVar20 == 0) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1,0x1003732c4);
          (*pcVar7)();
        }
        uVar11 = puVar10[9];
        uVar13 = puVar10[10];
        uVar16 = puVar10[0xb];
        _swift_unknownObjectRetain(uVar20);
        lVar18 = 0;
        local_220 = uVar9;
      }
      local_100 = bVar6 ^ 1;
      local_138 = puVar19;
      local_130 = cVar5;
      local_128 = uVar20;
      uStack_120 = uVar11;
      local_118 = uVar13;
      uStack_110 = uVar16;
      local_108 = lVar18;
      local_f8 = uVar21;
      uStack_f0 = uVar22;
      local_e8 = uVar23;
      uStack_e0 = uVar24;
      _swift_unknownObjectRetain(uVar21);
      ppuVar8 = &local_138;
      FUN_100266380();
      FUN_10043af58();
      bVar1 = 0;
      if (puVar19 == *ppuVar8 && cVar5 == *(char *)(ppuVar8 + 1)) {
        bVar1 = bVar6;
      }
      if (bVar1 != 1) {
        thunk_FUN_100457fcc(puVar19,cVar5,0xd000000000000013,0x80000001005aa230,0xb4);
        puVar10 = puVar19;
        FUN_1003333f4();
        _swift_allocError(&DAT_10073b0e8,puVar10,0,0);
        *puVar10 = puVar19;
        _swift_willThrow();
LAB_100373214:
        FUN_100266cbc(&local_138);
LAB_100373248:
        FUN_100266cbc(&local_138);
        FUN_100266d4c(param_1);
        _swift_release(puVar17);
        return puVar17;
      }
      uVar9 = uVar20;
      local_98 = uVar20;
      uStack_90 = uVar11;
      local_88 = uVar13;
      uStack_80 = uVar16;
      local_78 = lVar18;
      _swift_unknownObjectRetain();
      FUN_100430484();
      if ((uVar9 & 1) == 0) {
        puVar19 = (undefined8 *)0xd00000000000002f;
        FUN_100457cbc(0xd00000000000002f,0x80000001005bf190,0xd000000000000013,0x80000001005aa230,
                      0xb8);
        puVar10 = puVar19;
        FUN_1003333f4();
        _swift_allocError(&DAT_10073b0e8,puVar10,0,0);
        *puVar10 = puVar19;
        _swift_willThrow();
        _swift_unknownObjectRelease(uVar20,uVar11,uVar13,uVar16,lVar18,0);
        goto LAB_100373214;
      }
      pcStack_a8 = FUN_1003d005c;
      local_a0 = 0;
      local_d0 = uVar20;
      uStack_c8 = uVar11;
      local_c0 = uVar13;
      uStack_b8 = uVar16;
      local_b0 = lVar18;
      _swift_unknownObjectRetain(uVar20);
      FUN_10041c87c(&local_180,&local_d0);
      bVar6 = local_13f;
      uVar21 = local_180;
      if (unaff_x21 != 0) {
        FUN_100266cbc(&local_138);
        _swift_unknownObjectRelease(uVar20,uVar11,uVar13,uVar16,lVar18,0);
        goto LAB_100373248;
      }
      if ((local_13f & 1) == 0) {
        FUN_100266cbc(&local_138);
        _swift_unknownObjectRelease(uVar20,uVar11,uVar13,uVar16,lVar18,0);
        FUN_100266cbc(&local_138);
      }
      else {
        local_188 = local_180;
        _swift_bridgeObjectRetain(local_180);
        FUN_1003ce114(&local_188);
        uVar22 = local_188;
        local_1a8 = (undefined1)local_158;
        uStack_1a7 = (undefined7)((ulong)local_158 >> 8);
        local_1d0 = uVar21;
        uStack_1c0 = uStack_170;
        uStack_1c8 = local_178;
        uStack_1b0 = uStack_160;
        uStack_1b8 = local_168;
        uStack_197 = uStack_147;
        local_18f = bVar6;
        FUN_10033c8e8(&local_1d0,FUN_10033b8f4);
        FUN_100266cbc(&local_138);
        _swift_unknownObjectRelease(uVar20,uVar11,uVar13,uVar16,lVar18,0);
        FUN_100266cbc(&local_138);
        bVar6 = 1;
        uVar21 = uVar22;
      }
      uStack_19f = (undefined7)uStack_147;
      uStack_198 = (undefined1)((ulong)uStack_147 >> 0x38);
      uStack_1a0 = uStack_148;
      uStack_1b8 = uStack_160;
      uStack_1c0 = local_168;
      local_1a8 = uStack_150;
      uStack_1a7 = uStack_14f;
      uStack_1b0 = local_158;
      uStack_1c8 = uStack_170;
      local_1d0 = local_178;
      uVar9 = *(ulong *)(puVar17 + 0x10);
      local_d8 = puVar17;
      if (*(ulong *)(puVar17 + 0x18) >> 1 <= uVar9) {
        FUN_10037a184(1 < *(ulong *)(puVar17 + 0x18),uVar9 + 1,1);
      }
      *(ulong *)(local_d8 + 0x10) = uVar9 + 1;
      *(undefined8 *)(local_d8 + uVar9 * 0x48 + 0x20) = uVar21;
      *(ulong *)(local_d8 + uVar9 * 0x48 + 0x59) = CONCAT17(uStack_198,uStack_19f);
      *(ulong *)(local_d8 + uVar9 * 0x48 + 0x51) = CONCAT17(uStack_1a0,uStack_1a7);
      *(ulong *)(local_d8 + uVar9 * 0x48 + 0x50) = CONCAT71(uStack_1a7,local_1a8);
      *(undefined8 *)(local_d8 + uVar9 * 0x48 + 0x48) = uStack_1b0;
      *(undefined8 *)(local_d8 + uVar9 * 0x48 + 0x40) = uStack_1b8;
      *(undefined8 *)(local_d8 + uVar9 * 0x48 + 0x38) = uStack_1c0;
      *(undefined8 *)(local_d8 + uVar9 * 0x48 + 0x30) = uStack_1c8;
      *(undefined8 *)(local_d8 + uVar9 * 0x48 + 0x28) = local_1d0;
      local_d8[uVar9 * 0x48 + 0x61] = bVar6;
      puVar17 = local_d8;
    } while (local_220 != uVar15);
  }
  FUN_100266d4c(param_1);
  return puVar17;
}

