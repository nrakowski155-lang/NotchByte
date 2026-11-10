// rea decompile_all
// name: FUN_10036bde4
// address: 0x10036bde4
// body: available
// range: 0x10036bde4-0x10036c1db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_10036bde4(void)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  code *pcVar10;
  byte bVar11;
  undefined *puVar12;
  code *in_x3;
  code *in_x4;
  undefined8 *puVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  long *plVar17;
  long unaff_x21;
  undefined *unaff_x22;
  undefined *puVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  long lStack_1d0;
  long lStack_1c8;
  ulong local_1c0;
  ulong uStack_1b8;
  long lStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  byte local_158;
  undefined8 local_140;
  undefined1 uStack_138;
  undefined7 uStack_137;
  long local_130;
  long lStack_128;
  ulong local_120;
  ulong uStack_118;
  long local_110;
  undefined1 local_108;
  undefined7 uStack_107;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined *local_e0;
  long local_d8;
  long lStack_d0;
  ulong local_c8;
  ulong uStack_c0;
  undefined8 local_b8;
  code *pcStack_b0;
  undefined8 local_a8;
  long local_a0;
  long lStack_98;
  ulong local_90;
  ulong uStack_88;
  undefined8 local_80;
  
  (*in_x3)(&local_d8);
  if (unaff_x21 == 0) {
    lStack_98 = lStack_d0;
    local_a0 = local_d8;
    uStack_88 = uStack_c0;
    local_90 = local_c8;
    local_80 = local_b8;
    local_e0 = PTR___swiftEmptyArrayStorage_1007028e8;
    (*in_x4)(0,0,0);
    uVar9 = uStack_88;
    uVar20 = local_90;
    lVar8 = lStack_98;
    lVar7 = local_a0;
    puVar18 = local_e0;
    uVar19 = uStack_88 >> 1;
    unaff_x22 = local_e0;
    if (local_90 != uVar19) {
      FUN_100266d24(&local_a0);
      _swift_retain(local_a8);
      if ((long)uVar20 < (long)uVar19) {
        do {
          if ((long)uVar19 <= (long)uVar20) {
                    /* WARNING: Does not return */
            pcVar10 = (code *)SoftwareBreakpoint(1,0x10036c1b0);
            (*pcVar10)();
          }
          puVar13 = (undefined8 *)(lVar8 + uVar20 * 0x60);
          uVar2 = puVar13[4];
          uVar1 = uVar20 + 1;
          if (*(char *)(puVar13 + 3) == '\x01') {
            lVar14 = puVar13[2];
            uVar16 = uVar19;
            if (uVar1 != uVar19) {
              plVar17 = (long *)(lVar8 + 0x70 + uVar20 * 0x60);
              uVar15 = uVar1;
              do {
                if ((long)uVar19 <= (long)uVar15) {
                    /* WARNING: Does not return */
                  pcVar10 = (code *)SoftwareBreakpoint(1,0x10036c1a8);
                  (*pcVar10)();
                }
                uVar16 = uVar15;
                if (*plVar17 <= lVar14) break;
                uVar15 = uVar15 + 1;
                plVar17 = plVar17 + 0xc;
                uVar16 = uVar19;
              } while (uVar19 != uVar15);
              if ((long)uVar16 <= (long)uVar20) {
                    /* WARNING: Does not return */
                pcVar10 = (code *)SoftwareBreakpoint(1,0x10036c1b4);
                (*pcVar10)();
              }
              if ((long)uVar16 < 0) {
                    /* WARNING: Does not return */
                pcVar10 = (code *)SoftwareBreakpoint(1,0x10036c1b8);
                (*pcVar10)();
              }
            }
            uVar15 = uVar16 - uVar1;
            if (SBORROW8(uVar16,uVar1)) {
                    /* WARNING: Does not return */
              pcVar10 = (code *)SoftwareBreakpoint(1,0x10036c1bc);
              (*pcVar10)();
            }
            if ((long)uVar15 < 0) {
                    /* WARNING: Does not return */
              pcVar10 = (code *)SoftwareBreakpoint(1,0x10036c1c0);
              (*pcVar10)();
            }
            if (SBORROW8(uVar19,uVar1)) {
                    /* WARNING: Does not return */
              pcVar10 = (code *)SoftwareBreakpoint(1,0x10036c1c4);
              (*pcVar10)();
            }
            uVar21 = uVar19;
            if (uVar15 <= uVar19 - uVar1) {
              uVar21 = uVar1 + uVar15;
              if (SCARRY8(uVar1,uVar15)) {
                    /* WARNING: Does not return */
                pcVar10 = (code *)SoftwareBreakpoint(1,0x10036c1d0);
                (*pcVar10)();
              }
              if ((long)uVar19 < (long)uVar21) {
                    /* WARNING: Does not return */
                pcVar10 = (code *)SoftwareBreakpoint(1,0x10036c1cc);
                (*pcVar10)();
              }
            }
            if ((long)uVar21 <= (long)uVar20) {
                    /* WARNING: Does not return */
              pcVar10 = (code *)SoftwareBreakpoint(1,0x10036c1c8);
              (*pcVar10)();
            }
            if (uVar1 != uVar16) {
              if ((long)uVar16 <= (long)uVar1) {
                    /* WARNING: Does not return */
                pcVar10 = (code *)SoftwareBreakpoint(1,0x10036c1d4);
                (*pcVar10)();
              }
              plVar17 = (long *)(lVar8 + 0x70 + uVar20 * 0x60);
              do {
                if (*plVar17 <= lVar14) {
                    /* WARNING: Does not return */
                  pcVar10 = (code *)SoftwareBreakpoint(1,0x10036c1a4);
                  (*pcVar10)();
                }
                uVar15 = uVar15 - 1;
                plVar17 = plVar17 + 0xc;
              } while (uVar15 != 0);
              if (*(long *)(lVar8 + uVar1 * 0x60 + 0x10) != lVar14 + 1) {
                    /* WARNING: Does not return */
                pcVar10 = (code *)SoftwareBreakpoint(1,0x10036c1d8);
                (*pcVar10)();
              }
            }
            uStack_118 = uVar9 & 1 | uVar16 << 1;
            local_130 = lVar7;
            lStack_128 = lVar8;
            local_108 = 0;
            local_140 = *puVar13;
            uStack_138 = *(undefined1 *)(puVar13 + 1);
            local_120 = uVar1;
            local_110 = lVar14;
            local_100 = uVar2;
            uStack_f8 = puVar13[5];
            local_f0 = puVar13[6];
            uStack_e8 = puVar13[7];
            _swift_unknownObjectRetain();
            uVar20 = uVar21;
          }
          else {
            if (puVar13[8] == 0) {
                    /* WARNING: Does not return */
              pcVar10 = (code *)SoftwareBreakpoint(1,0x10036c1dc);
              (*pcVar10)();
            }
            uStack_118 = puVar13[0xb];
            local_120 = puVar13[10];
            local_110 = 0;
            local_108 = 1;
            local_140 = *puVar13;
            uStack_138 = *(undefined1 *)(puVar13 + 1);
            local_130 = puVar13[8];
            lStack_128 = puVar13[9];
            local_100 = uVar2;
            uStack_f8 = puVar13[5];
            local_f0 = puVar13[6];
            uStack_e8 = puVar13[7];
            _swift_unknownObjectRetain();
            uVar20 = uVar1;
          }
          uStack_1a8 = CONCAT71(uStack_107,local_108);
          uStack_1b8 = uStack_118;
          local_1c0 = local_120;
          lStack_1b0 = local_110;
          uStack_198 = uStack_f8;
          local_1a0 = local_100;
          uStack_188 = uStack_e8;
          uStack_190 = local_f0;
          uStack_1d8 = CONCAT71(uStack_137,uStack_138);
          local_1e0 = local_140;
          lStack_1c8 = lStack_128;
          lStack_1d0 = local_130;
          _swift_unknownObjectRetain(uVar2);
          (*pcStack_b0)(&local_180,&local_1e0);
          FUN_10019abfc(&local_140,FUN_100266f44);
          uVar6 = local_160;
          uVar5 = uStack_168;
          uVar4 = local_170;
          uVar3 = uStack_178;
          uVar2 = local_180;
          if ((local_158 & 1) != 0) {
            local_1e0 = local_180;
            bVar11 = Swift::_stdlib_isOSVersionAtLeastOrVariantVersionAtLeast(0xf,0,0,0x12,0,0);
            if ((bVar11 & 1) != 0) {
              puVar12 = &DAT_100774520;
              FUN_1001be828(&DAT_100774520);
              _swift_willThrowTypedImpl
                        (&local_1e0,puVar12,
                         PTR___protocol_self_conformance_witness_table_for_Swift_Error_1007025c0);
            }
            FUN_100266d4c(&local_a0);
            _swift_release(local_a8);
            _swift_release(puVar18);
            FUN_100266d4c(&local_a0);
            _swift_release(local_a8);
            return puVar18;
          }
          uVar1 = *(ulong *)(puVar18 + 0x10);
          local_e0 = puVar18;
          if (*(ulong *)(puVar18 + 0x18) >> 1 <= uVar1) {
            (*in_x4)(1 < *(ulong *)(puVar18 + 0x18),uVar1 + 1,1);
          }
          unaff_x22 = local_e0;
          *(ulong *)(local_e0 + 0x10) = uVar1 + 1;
          *(undefined8 *)(local_e0 + uVar1 * 0x28 + 0x28) = uVar3;
          *(undefined8 *)(local_e0 + uVar1 * 0x28 + 0x20) = uVar2;
          *(undefined8 *)(local_e0 + uVar1 * 0x28 + 0x38) = uVar5;
          *(undefined8 *)(local_e0 + uVar1 * 0x28 + 0x30) = uVar4;
          *(undefined8 *)(local_e0 + uVar1 * 0x28 + 0x40) = uVar6;
          if (uVar20 == uVar19) {
            FUN_100266d4c(&local_a0);
            _swift_release(local_a8);
            goto LAB_10036c168;
          }
          puVar18 = local_e0;
        } while ((long)uVar20 < (long)uVar19);
      }
                    /* WARNING: Does not return */
      pcVar10 = (code *)SoftwareBreakpoint(1,0x10036c1ac);
      (*pcVar10)();
    }
LAB_10036c168:
    FUN_100266d4c(&local_a0);
    _swift_release(local_a8);
  }
  return unaff_x22;
}

