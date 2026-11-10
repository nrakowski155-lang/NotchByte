// rea decompile_all
// name: FUN_10036aa54
// address: 0x10036aa54
// body: available
// range: 0x10036aa54-0x10036ae1f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_10036aa54(void)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  code *pcVar6;
  byte bVar7;
  undefined *puVar8;
  undefined8 *puVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  long *plVar13;
  long unaff_x21;
  undefined *unaff_x22;
  undefined *puVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  long lStack_1c0;
  long lStack_1b8;
  ulong local_1b0;
  ulong uStack_1a8;
  long lStack_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  byte local_150;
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
  ulong uStack_90;
  ulong local_88;
  undefined8 local_80;
  
  FUN_1003cd860(&local_d8);
  if (unaff_x21 == 0) {
    lStack_98 = lStack_d0;
    local_a0 = local_d8;
    local_88 = uStack_c0;
    uStack_90 = local_c8;
    local_80 = local_b8;
    local_e0 = PTR___swiftEmptyArrayStorage_1007028e8;
    FUN_10037a12c(0,0,0);
    puVar14 = local_e0;
    uVar15 = uStack_c0 >> 1;
    unaff_x22 = local_e0;
    if (local_c8 != uVar15) {
      FUN_100266d24(&local_a0);
      _swift_retain(local_a8);
      if ((long)local_c8 < (long)uVar15) {
        uVar16 = local_c8;
        do {
          if ((long)uVar15 <= (long)uVar16) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x10036adf4);
            (*pcVar6)();
          }
          puVar9 = (undefined8 *)(lStack_d0 + uVar16 * 0x60);
          uVar2 = puVar9[4];
          uVar1 = uVar16 + 1;
          if (*(char *)(puVar9 + 3) == '\x01') {
            lVar10 = puVar9[2];
            uVar12 = uVar15;
            if (uVar1 != uVar15) {
              plVar13 = (long *)(lStack_d0 + 0x70 + uVar16 * 0x60);
              uVar11 = uVar1;
              do {
                if ((long)uVar15 <= (long)uVar11) {
                    /* WARNING: Does not return */
                  pcVar6 = (code *)SoftwareBreakpoint(1,0x10036adec);
                  (*pcVar6)();
                }
                uVar12 = uVar11;
                if (*plVar13 <= lVar10) break;
                uVar11 = uVar11 + 1;
                plVar13 = plVar13 + 0xc;
                uVar12 = uVar15;
              } while (uVar15 != uVar11);
              if ((long)uVar12 <= (long)uVar16) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1,0x10036adf8);
                (*pcVar6)();
              }
              if ((long)uVar12 < 0) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1,0x10036adfc);
                (*pcVar6)();
              }
            }
            uVar11 = uVar12 - uVar1;
            if (SBORROW8(uVar12,uVar1)) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x10036ae00);
              (*pcVar6)();
            }
            if ((long)uVar11 < 0) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x10036ae04);
              (*pcVar6)();
            }
            if (SBORROW8(uVar15,uVar1)) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x10036ae08);
              (*pcVar6)();
            }
            uVar17 = uVar15;
            if (uVar11 <= uVar15 - uVar1) {
              uVar17 = uVar1 + uVar11;
              if (SCARRY8(uVar1,uVar11)) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1,0x10036ae14);
                (*pcVar6)();
              }
              if ((long)uVar15 < (long)uVar17) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1,0x10036ae10);
                (*pcVar6)();
              }
            }
            if ((long)uVar17 <= (long)uVar16) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x10036ae0c);
              (*pcVar6)();
            }
            if (uVar1 != uVar12) {
              if ((long)uVar12 <= (long)uVar1) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1,0x10036ae18);
                (*pcVar6)();
              }
              plVar13 = (long *)(lStack_d0 + 0x70 + uVar16 * 0x60);
              do {
                if (*plVar13 <= lVar10) {
                    /* WARNING: Does not return */
                  pcVar6 = (code *)SoftwareBreakpoint(1,0x10036ade8);
                  (*pcVar6)();
                }
                uVar11 = uVar11 - 1;
                plVar13 = plVar13 + 0xc;
              } while (uVar11 != 0);
              if (*(long *)(lStack_d0 + uVar1 * 0x60 + 0x10) != lVar10 + 1) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1,0x10036ae1c);
                (*pcVar6)();
              }
            }
            uStack_118 = uStack_c0 & 1 | uVar12 << 1;
            local_130 = local_d8;
            lStack_128 = lStack_d0;
            local_108 = 0;
            local_140 = *puVar9;
            uStack_138 = *(undefined1 *)(puVar9 + 1);
            local_120 = uVar1;
            local_110 = lVar10;
            local_100 = uVar2;
            uStack_f8 = puVar9[5];
            local_f0 = puVar9[6];
            uStack_e8 = puVar9[7];
            _swift_unknownObjectRetain();
            uVar16 = uVar17;
          }
          else {
            if (puVar9[8] == 0) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x10036ae20);
              (*pcVar6)();
            }
            uStack_118 = puVar9[0xb];
            local_120 = puVar9[10];
            local_110 = 0;
            local_108 = 1;
            local_140 = *puVar9;
            uStack_138 = *(undefined1 *)(puVar9 + 1);
            local_130 = puVar9[8];
            lStack_128 = puVar9[9];
            local_100 = uVar2;
            uStack_f8 = puVar9[5];
            local_f0 = puVar9[6];
            uStack_e8 = puVar9[7];
            _swift_unknownObjectRetain();
            uVar16 = uVar1;
          }
          uStack_198 = CONCAT71(uStack_107,local_108);
          uStack_1a8 = uStack_118;
          local_1b0 = local_120;
          lStack_1a0 = local_110;
          uStack_188 = uStack_f8;
          local_190 = local_100;
          uStack_178 = uStack_e8;
          uStack_180 = local_f0;
          uStack_1c8 = CONCAT71(uStack_137,uStack_138);
          local_1d0 = local_140;
          lStack_1b8 = lStack_128;
          lStack_1c0 = local_130;
          _swift_unknownObjectRetain(uVar2);
          (*pcStack_b0)(&local_170,&local_1d0);
          FUN_10019abfc(&local_140,FUN_100266f44);
          uVar5 = uStack_158;
          uVar4 = local_160;
          uVar3 = uStack_168;
          uVar2 = local_170;
          if ((local_150 & 1) != 0) {
            local_1d0 = local_170;
            bVar7 = Swift::_stdlib_isOSVersionAtLeastOrVariantVersionAtLeast(0xf,0,0,0x12,0,0);
            if ((bVar7 & 1) != 0) {
              puVar8 = &DAT_100774520;
              FUN_1001be828(&DAT_100774520);
              _swift_willThrowTypedImpl
                        (&local_1d0,puVar8,
                         PTR___protocol_self_conformance_witness_table_for_Swift_Error_1007025c0);
            }
            FUN_100266d4c(&local_a0);
            _swift_release(local_a8);
            _swift_release(puVar14);
            FUN_100266d4c(&local_a0);
            _swift_release(local_a8);
            return puVar14;
          }
          uVar1 = *(ulong *)(puVar14 + 0x10);
          local_e0 = puVar14;
          if (*(ulong *)(puVar14 + 0x18) >> 1 <= uVar1) {
            FUN_10037a12c(1 < *(ulong *)(puVar14 + 0x18),uVar1 + 1,1);
          }
          unaff_x22 = local_e0;
          *(ulong *)(local_e0 + 0x10) = uVar1 + 1;
          *(undefined8 *)(local_e0 + uVar1 * 0x20 + 0x28) = uVar3;
          *(undefined8 *)(local_e0 + uVar1 * 0x20 + 0x20) = uVar2;
          *(undefined8 *)(local_e0 + uVar1 * 0x20 + 0x38) = uVar5;
          *(undefined8 *)(local_e0 + uVar1 * 0x20 + 0x30) = uVar4;
          if (uVar16 == uVar15) {
            FUN_100266d4c(&local_a0);
            _swift_release(local_a8);
            goto LAB_10036adac;
          }
          puVar14 = local_e0;
        } while ((long)uVar16 < (long)uVar15);
      }
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1,0x10036adf0);
      (*pcVar6)();
    }
LAB_10036adac:
    FUN_100266d4c(&local_a0);
    _swift_release(local_a8);
  }
  return unaff_x22;
}

