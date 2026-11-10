// rea decompile_all
// name: FUN_100430484
// address: 0x100430484
// body: available
// range: 0x100430484-0x1004308cb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100430484(void)

{
  undefined1 uVar1;
  long lVar2;
  ulong uVar3;
  code *pcVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined1 uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long *plVar11;
  long lVar12;
  undefined8 uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  long *unaff_x20;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  byte bVar22;
  byte bVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  ulong local_220;
  long local_208;
  ulong local_200;
  ulong local_1f8;
  long local_1f0;
  long lStack_1e8;
  undefined8 local_1b0;
  undefined1 local_1a8;
  long local_1a0;
  long lStack_198;
  ulong local_190;
  ulong uStack_188;
  long local_180;
  byte local_178;
  ulong local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined1 local_148;
  long local_140;
  long lStack_138;
  ulong local_130;
  ulong uStack_128;
  long local_120;
  byte local_118;
  ulong local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  long local_f0;
  long lStack_e8;
  ulong local_e0;
  ulong uStack_d8;
  long local_d0;
  undefined8 local_c8;
  undefined1 local_c0;
  long local_b8;
  long lStack_b0;
  ulong local_a8;
  ulong uStack_a0;
  long local_98;
  byte local_90;
  ulong local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  
  local_d0 = unaff_x20[4];
  lStack_e8 = unaff_x20[1];
  local_f0 = *unaff_x20;
  uStack_d8 = unaff_x20[3];
  local_e0 = unaff_x20[2];
  FUN_10042f644(&local_c8);
  uVar3 = uStack_d8;
  local_220 = local_e0;
  lVar2 = lStack_e8;
  lVar7 = local_f0;
  if (local_88 == 0) {
    FUN_100266d24();
    _swift_unknownObjectRelease(lVar7);
  }
  else {
    local_1f0 = lStack_b0;
    lStack_1e8 = local_b8;
    local_200 = uStack_a0;
    local_1f8 = local_a8;
    local_208 = local_98;
    uVar15 = uStack_d8 >> 1;
    if (local_e0 != uVar15) {
      FUN_100266d24();
      FUN_10019abfc(&local_c8,FUN_100370998);
      if ((long)local_220 < (long)uVar15) {
        uVar18 = local_88;
        uVar20 = local_80;
        uVar24 = local_c8;
        uVar25 = uStack_78;
        uVar27 = local_70;
        uVar1 = local_c0;
        bVar22 = local_90;
        do {
          if ((long)uVar15 <= (long)local_220) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x1004308a0);
            (*pcVar4)();
          }
          puVar9 = (undefined8 *)(lVar2 + local_220 * 0x60);
          uVar13 = *puVar9;
          uVar8 = *(undefined1 *)(puVar9 + 1);
          bVar23 = *(byte *)(puVar9 + 3);
          uVar19 = puVar9[4];
          uVar21 = puVar9[5];
          uVar26 = puVar9[6];
          uVar28 = puVar9[7];
          uVar6 = local_220 + 1;
          if (bVar23 == 0) {
            lVar5 = puVar9[8];
            if (lVar5 == 0) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1,0x1004308cc);
              (*pcVar4)();
            }
            lVar12 = puVar9[9];
            uVar10 = puVar9[10];
            uVar16 = puVar9[0xb];
            _swift_unknownObjectRetain();
            lVar17 = 0;
            local_220 = uVar6;
          }
          else {
            lVar17 = puVar9[2];
            uVar10 = uVar15;
            if (uVar6 != uVar15) {
              plVar11 = (long *)(lVar2 + 0x70 + local_220 * 0x60);
              uVar16 = uVar6;
              do {
                if ((long)uVar15 <= (long)uVar16) {
                    /* WARNING: Does not return */
                  pcVar4 = (code *)SoftwareBreakpoint(1,0x10043089c);
                  (*pcVar4)();
                }
                uVar10 = uVar16;
                if (*plVar11 <= lVar17) break;
                uVar16 = uVar16 + 1;
                plVar11 = plVar11 + 0xc;
                uVar10 = uVar15;
              } while (uVar15 != uVar16);
              if ((long)uVar10 <= (long)local_220) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1,0x1004308a4);
                (*pcVar4)();
              }
              if ((long)uVar10 < 0) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1,0x1004308a8);
                (*pcVar4)();
              }
            }
            uVar16 = uVar10 - uVar6;
            if (SBORROW8(uVar10,uVar6)) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1,0x1004308ac);
              (*pcVar4)();
            }
            if ((long)uVar16 < 0) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1,0x1004308b0);
              (*pcVar4)();
            }
            if (SBORROW8(uVar15,uVar6)) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1,0x1004308b4);
              (*pcVar4)();
            }
            uVar14 = uVar15;
            if (uVar16 <= uVar15 - uVar6) {
              uVar14 = uVar6 + uVar16;
              if (SCARRY8(uVar6,uVar16)) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1,0x1004308c0);
                (*pcVar4)();
              }
              if ((long)uVar15 < (long)uVar14) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1,0x1004308bc);
                (*pcVar4)();
              }
            }
            if ((long)uVar14 <= (long)local_220) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1,0x1004308b8);
              (*pcVar4)();
            }
            if (uVar6 != uVar10) {
              if ((long)uVar10 <= (long)uVar6) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1,0x1004308c4);
                (*pcVar4)();
              }
              plVar11 = (long *)(lVar2 + 0x70 + local_220 * 0x60);
              do {
                if (*plVar11 <= lVar17) {
                    /* WARNING: Does not return */
                  pcVar4 = (code *)SoftwareBreakpoint(1,0x100430898);
                  (*pcVar4)();
                }
                uVar16 = uVar16 - 1;
                plVar11 = plVar11 + 0xc;
              } while (uVar16 != 0);
              if (*(long *)(lVar2 + uVar6 * 0x60 + 0x10) != lVar17 + 1) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1,0x1004308c8);
                (*pcVar4)();
              }
            }
            uVar16 = uVar3 & 1 | uVar10 << 1;
            lVar5 = lVar7;
            _swift_unknownObjectRetain();
            lVar12 = lVar2;
            uVar10 = uVar6;
            local_220 = uVar14;
          }
          bVar23 = bVar23 ^ 1;
          local_1a0 = lStack_1e8;
          lStack_198 = local_1f0;
          local_190 = local_1f8;
          uStack_188 = local_200;
          local_180 = local_208;
          local_178 = bVar22 & 1;
          uVar6 = uVar19;
          local_1b0 = uVar24;
          local_1a8 = uVar1;
          local_170 = uVar18;
          uStack_168 = uVar20;
          local_160 = uVar25;
          uStack_158 = uVar27;
          local_150 = uVar13;
          local_148 = uVar8;
          local_140 = lVar5;
          lStack_138 = lVar12;
          local_130 = uVar10;
          uStack_128 = uVar16;
          local_120 = lVar17;
          local_118 = bVar23;
          local_110 = uVar19;
          uStack_108 = uVar21;
          local_100 = uVar26;
          uStack_f8 = uVar28;
          _swift_unknownObjectRetain();
          FUN_100430918();
          if ((uVar6 & 1) != 0) {
            _swift_unknownObjectRelease(lVar7);
            FUN_10019abfc(&local_c8,FUN_100266f44);
            FUN_100266cbc(&local_150);
            FUN_100266cbc(&local_1b0);
            return 0;
          }
          FUN_100266cbc(&local_1b0);
          if (local_220 == uVar15) goto LAB_100430830;
          uVar18 = uVar19;
          uVar20 = uVar21;
          uVar24 = uVar13;
          uVar25 = uVar26;
          uVar27 = uVar28;
          local_208 = lVar17;
          local_200 = uVar16;
          local_1f8 = uVar10;
          local_1f0 = lVar12;
          lStack_1e8 = lVar5;
          uVar1 = uVar8;
          bVar22 = bVar23;
        } while ((long)local_220 < (long)uVar15);
      }
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x1004307e4);
      (*pcVar4)();
    }
    FUN_100266d24();
    FUN_10019abfc(&local_c8,FUN_100370998);
    lVar7 = local_f0;
    lVar12 = lStack_b0;
    uVar16 = uStack_a0;
    lVar17 = local_98;
    uVar10 = local_a8;
    uVar19 = local_88;
    uVar21 = local_80;
    uVar13 = local_c8;
    uVar26 = uStack_78;
    uVar28 = local_70;
    lVar5 = local_b8;
    uVar8 = local_c0;
    bVar23 = local_90;
LAB_100430830:
    local_118 = bVar23 & 1;
    local_150 = uVar13;
    local_148 = uVar8;
    local_140 = lVar5;
    lStack_138 = lVar12;
    local_130 = uVar10;
    uStack_128 = uVar16;
    local_120 = lVar17;
    local_110 = uVar19;
    uStack_108 = uVar21;
    local_100 = uVar26;
    uStack_f8 = uVar28;
    _swift_unknownObjectRelease(lVar7);
    FUN_10019abfc(&local_c8,FUN_100266f44);
    FUN_100266cbc(&local_150);
  }
  return 1;
}

