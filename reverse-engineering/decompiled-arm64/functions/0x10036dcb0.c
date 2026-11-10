// rea decompile_all
// name: FUN_10036dcb0
// address: 0x10036dcb0
// body: available
// range: 0x10036dcb0-0x10036e22b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_10036dcb0(long *param_1,char param_2,undefined8 *param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 uVar10;
  code *pcVar11;
  byte bVar12;
  long *plVar13;
  long *plVar14;
  undefined *puVar15;
  undefined8 uVar16;
  undefined8 *puVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  long unaff_x21;
  undefined8 uVar22;
  long lVar23;
  undefined *unaff_x26;
  ulong uVar24;
  undefined1 local_230 [16];
  undefined8 local_220;
  undefined1 uStack_218;
  undefined7 uStack_217;
  long local_210;
  long lStack_208;
  ulong local_200;
  ulong uStack_1f8;
  long local_1f0;
  undefined1 local_1e8;
  undefined7 uStack_1e7;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined *local_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  long lStack_c0;
  long lStack_b8;
  ulong local_b0;
  ulong uStack_a8;
  long lStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  plVar13 = (long *)*param_3;
  if (((plVar13 == param_1) && (*(char *)(param_3 + 1) == param_2)) &&
     ((*(byte *)(param_3 + 7) & 1) == 0)) {
    lVar2 = param_3[2];
    lVar6 = param_3[3];
    uVar3 = param_3[4];
    uVar7 = param_3[5];
    uVar16 = param_3[6];
    local_1c0 = PTR___swiftEmptyArrayStorage_1007028e8;
    _swift_unknownObjectRetain(lVar2);
    FUN_10037a27c(0,0,0);
    unaff_x26 = local_1c0;
    uVar24 = uVar7 >> 1;
    _swift_unknownObjectRetain(lVar2);
    if (uVar3 != uVar24) {
      uVar20 = uVar3;
      do {
        if ((long)uVar24 <= (long)uVar20) {
                    /* WARNING: Does not return */
          pcVar11 = (code *)SoftwareBreakpoint(1,0x10036e204);
          (*pcVar11)();
        }
        puVar17 = (undefined8 *)(lVar6 + uVar20 * 0x60);
        uVar22 = *puVar17;
        uVar10 = *(undefined1 *)(puVar17 + 1);
        uVar4 = puVar17[4];
        uVar8 = puVar17[5];
        uVar5 = puVar17[6];
        uVar9 = puVar17[7];
        uVar1 = uVar20 + 1;
        if (*(char *)(puVar17 + 3) == '\x01') {
          lVar23 = puVar17[2];
          uVar19 = uVar24;
          if (uVar1 != uVar24) {
            plVar13 = (long *)(lVar6 + 0x70 + uVar20 * 0x60);
            uVar18 = uVar1;
            do {
              if ((long)uVar24 <= (long)uVar18) {
                    /* WARNING: Does not return */
                pcVar11 = (code *)SoftwareBreakpoint(1,0x10036e200);
                (*pcVar11)();
              }
              uVar19 = uVar18;
              if (*plVar13 <= lVar23) break;
              uVar18 = uVar18 + 1;
              plVar13 = plVar13 + 0xc;
              uVar19 = uVar24;
            } while (uVar24 != uVar18);
            if ((long)uVar19 <= (long)uVar20) {
                    /* WARNING: Does not return */
              pcVar11 = (code *)SoftwareBreakpoint(1,0x10036e208);
              (*pcVar11)();
            }
            if ((long)uVar19 < 0) {
                    /* WARNING: Does not return */
              pcVar11 = (code *)SoftwareBreakpoint(1,0x10036e20c);
              (*pcVar11)();
            }
          }
          uVar18 = uVar19 - uVar1;
          if (SBORROW8(uVar19,uVar1)) {
                    /* WARNING: Does not return */
            pcVar11 = (code *)SoftwareBreakpoint(1,0x10036e210);
            (*pcVar11)();
          }
          if ((long)uVar18 < 0) {
                    /* WARNING: Does not return */
            pcVar11 = (code *)SoftwareBreakpoint(1,0x10036e214);
            (*pcVar11)();
          }
          if (SBORROW8(uVar24,uVar1)) {
                    /* WARNING: Does not return */
            pcVar11 = (code *)SoftwareBreakpoint(1,0x10036e218);
            (*pcVar11)();
          }
          if ((uVar18 == 0) || (uVar21 = uVar24, uVar18 <= uVar24 - uVar1)) {
            uVar21 = uVar1 + uVar18;
            if (SCARRY8(uVar1,uVar18)) {
                    /* WARNING: Does not return */
              pcVar11 = (code *)SoftwareBreakpoint(1,0x10036e224);
              (*pcVar11)();
            }
            if ((long)uVar24 < (long)uVar21) {
                    /* WARNING: Does not return */
              pcVar11 = (code *)SoftwareBreakpoint(1,0x10036e220);
              (*pcVar11)();
            }
          }
          if ((long)uVar21 <= (long)uVar20) {
                    /* WARNING: Does not return */
            pcVar11 = (code *)SoftwareBreakpoint(1,0x10036e21c);
            (*pcVar11)();
          }
          if (uVar1 != uVar19) {
            plVar13 = (long *)(lVar6 + 0x70 + uVar20 * 0x60);
            uVar20 = uVar1;
            do {
              if ((long)uVar19 <= (long)uVar20) {
                    /* WARNING: Does not return */
                pcVar11 = (code *)SoftwareBreakpoint(1,0x10036e1f8);
                (*pcVar11)();
              }
              if (*plVar13 <= lVar23) {
                    /* WARNING: Does not return */
                pcVar11 = (code *)SoftwareBreakpoint(1,0x10036e1fc);
                (*pcVar11)();
              }
              uVar20 = uVar20 + 1;
              plVar13 = plVar13 + 0xc;
            } while (uVar19 != uVar20);
            if (*(long *)(lVar6 + uVar1 * 0x60 + 0x10) != lVar23 + 1) {
                    /* WARNING: Does not return */
              pcVar11 = (code *)SoftwareBreakpoint(1,0x10036e228);
              (*pcVar11)();
            }
          }
          _swift_unknownObjectRetain(lVar2,lVar6,uVar3,uVar7,uVar16,0);
          local_1e8 = 0;
          uVar20 = uVar21;
          local_220 = uVar22;
          uStack_218 = uVar10;
          local_210 = lVar2;
          lStack_208 = lVar6;
          local_200 = uVar1;
          uStack_1f8 = uVar7 & 1 | uVar19 << 1;
          local_1f0 = lVar23;
          local_1e0 = uVar4;
          uStack_1d8 = uVar8;
          local_1d0 = uVar5;
          uStack_1c8 = uVar9;
        }
        else {
          if (puVar17[8] == 0) {
                    /* WARNING: Does not return */
            pcVar11 = (code *)SoftwareBreakpoint(1,0x10036e22c);
            (*pcVar11)();
          }
          uStack_1f8 = puVar17[0xb];
          local_200 = puVar17[10];
          local_1f0 = 0;
          local_1e8 = 1;
          local_220 = uVar22;
          uStack_218 = uVar10;
          local_210 = puVar17[8];
          lStack_208 = puVar17[9];
          local_1e0 = uVar4;
          uStack_1d8 = uVar8;
          local_1d0 = uVar5;
          uStack_1c8 = uVar9;
          _swift_unknownObjectRetain();
          uVar20 = uVar1;
        }
        uStack_98 = CONCAT71(uStack_1e7,local_1e8);
        uStack_a8 = uStack_1f8;
        local_b0 = local_200;
        lStack_a0 = local_1f0;
        uStack_88 = uStack_1d8;
        local_90 = local_1e0;
        uStack_78 = uStack_1c8;
        uStack_80 = local_1d0;
        uStack_c8 = CONCAT71(uStack_217,uStack_218);
        local_d0 = local_220;
        lStack_b8 = lStack_208;
        lStack_c0 = local_210;
        _swift_unknownObjectRetain(uVar4);
        puVar17 = &local_220;
        FUN_10019abfc(puVar17,FUN_100370998);
        FUN_10043af40();
        FUN_1003700b4(&local_1b8,&local_d0,*puVar17,*(undefined1 *)(puVar17 + 1),FUN_10036ce00);
        if (unaff_x21 != 0) {
          FUN_10019abfc(&local_220,FUN_100266f44);
          bVar12 = Swift::_stdlib_isOSVersionAtLeastOrVariantVersionAtLeast(0xf,0,0,0x12,0,0);
          if ((bVar12 & 1) != 0) {
            puVar15 = &DAT_100774520;
            FUN_1001be828(&DAT_100774520);
            _swift_willThrowTypedImpl
                      (local_230,puVar15,
                       PTR___protocol_self_conformance_witness_table_for_Swift_Error_1007025c0);
          }
          _swift_unknownObjectRelease(lVar2,lVar6,uVar3,uVar7,uVar16,0);
          _swift_release(unaff_x26);
          _swift_unknownObjectRelease(lVar2,lVar6,uVar3,uVar7,uVar16,0);
          return unaff_x26;
        }
        FUN_10019abfc(&local_220,FUN_100266f44);
        uVar1 = *(ulong *)(unaff_x26 + 0x10);
        local_1c0 = unaff_x26;
        if (*(ulong *)(unaff_x26 + 0x18) >> 1 <= uVar1) {
          FUN_10037a27c(1 < *(ulong *)(unaff_x26 + 0x18),uVar1 + 1,1);
        }
        *(ulong *)(local_1c0 + 0x10) = uVar1 + 1;
        *(undefined8 *)(local_1c0 + uVar1 * 0xe8 + 0x38) = uStack_1a0;
        *(undefined8 *)(local_1c0 + uVar1 * 0xe8 + 0x30) = local_1a8;
        *(undefined8 *)(local_1c0 + uVar1 * 0xe8 + 0x48) = uStack_190;
        *(undefined8 *)(local_1c0 + uVar1 * 0xe8 + 0x40) = local_198;
        *(undefined8 *)(local_1c0 + uVar1 * 0xe8 + 0x28) = uStack_1b0;
        *(undefined8 *)(local_1c0 + uVar1 * 0xe8 + 0x20) = local_1b8;
        *(undefined8 *)(local_1c0 + uVar1 * 0xe8 + 0x78) = uStack_160;
        *(undefined8 *)(local_1c0 + uVar1 * 0xe8 + 0x70) = local_168;
        *(undefined8 *)(local_1c0 + uVar1 * 0xe8 + 0x88) = uStack_150;
        *(undefined8 *)(local_1c0 + uVar1 * 0xe8 + 0x80) = local_158;
        *(undefined8 *)(local_1c0 + uVar1 * 0xe8 + 0x58) = uStack_180;
        *(undefined8 *)(local_1c0 + uVar1 * 0xe8 + 0x50) = local_188;
        *(undefined8 *)(local_1c0 + uVar1 * 0xe8 + 0x68) = uStack_170;
        *(undefined8 *)(local_1c0 + uVar1 * 0xe8 + 0x60) = local_178;
        *(undefined8 *)(local_1c0 + uVar1 * 0xe8 + 0xb8) = uStack_120;
        *(undefined8 *)(local_1c0 + uVar1 * 0xe8 + 0xb0) = local_128;
        *(undefined8 *)(local_1c0 + uVar1 * 0xe8 + 200) = uStack_110;
        *(undefined8 *)(local_1c0 + uVar1 * 0xe8 + 0xc0) = local_118;
        *(undefined8 *)(local_1c0 + uVar1 * 0xe8 + 0x98) = uStack_140;
        *(undefined8 *)(local_1c0 + uVar1 * 0xe8 + 0x90) = local_148;
        *(undefined8 *)(local_1c0 + uVar1 * 0xe8 + 0xa8) = uStack_130;
        *(undefined8 *)(local_1c0 + uVar1 * 0xe8 + 0xa0) = local_138;
        *(undefined8 *)(local_1c0 + uVar1 * 0xe8 + 0x100) = local_d8;
        *(undefined8 *)(local_1c0 + uVar1 * 0xe8 + 0xe8) = uStack_f0;
        *(undefined8 *)(local_1c0 + uVar1 * 0xe8 + 0xe0) = local_f8;
        *(undefined8 *)(local_1c0 + uVar1 * 0xe8 + 0xf8) = uStack_e0;
        *(undefined8 *)(local_1c0 + uVar1 * 0xe8 + 0xf0) = local_e8;
        *(undefined8 *)(local_1c0 + uVar1 * 0xe8 + 0xd8) = uStack_100;
        *(undefined8 *)(local_1c0 + uVar1 * 0xe8 + 0xd0) = local_108;
        unaff_x26 = local_1c0;
      } while (uVar20 != uVar24);
    }
    _swift_unknownObjectRelease(lVar2,lVar6,uVar3,uVar7,uVar16,0);
    _swift_unknownObjectRelease(lVar2,lVar6,uVar3,uVar7,uVar16,0);
  }
  else {
    thunk_FUN_100457fcc(plVar13,*(char *)(param_3 + 1),0xd000000000000013,0x80000001005beaf0,0xd0);
    plVar14 = plVar13;
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,plVar14,0,0);
    *plVar14 = (long)plVar13;
    _swift_willThrow();
  }
  return unaff_x26;
}

