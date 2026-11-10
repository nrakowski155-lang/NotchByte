// rea decompile_all
// name: FUN_10036b35c
// address: 0x10036b35c
// body: available
// range: 0x10036b35c-0x10036b773 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_10036b35c(void)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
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
  undefined8 local_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  byte local_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  long local_1d0;
  long lStack_1c8;
  ulong local_1c0;
  ulong uStack_1b8;
  long local_1b0;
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
  undefined8 uStack_158;
  undefined8 local_150;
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
  ulong uStack_c8;
  ulong uStack_c0;
  undefined8 local_b8;
  code *pcStack_b0;
  undefined8 local_a8;
  long local_a0;
  long lStack_98;
  ulong local_90;
  ulong uStack_88;
  undefined8 local_80;
  
  FUN_1003cda64(&local_d8);
  if (unaff_x21 == 0) {
    lStack_98 = lStack_d0;
    local_a0 = local_d8;
    uStack_88 = uStack_c0;
    local_90 = uStack_c8;
    local_80 = local_b8;
    local_e0 = PTR___swiftEmptyArrayStorage_1007028e8;
    FUN_10037a298(0,0,0);
    uVar5 = uStack_88;
    uVar15 = local_90;
    lVar4 = lStack_98;
    lVar3 = local_a0;
    puVar14 = local_e0;
    uVar17 = uStack_88 >> 1;
    unaff_x22 = local_e0;
    if (local_90 != uVar17) {
      FUN_100266d24(&local_a0);
      _swift_retain(local_a8);
      if ((long)uVar15 < (long)uVar17) {
        do {
          if ((long)uVar17 <= (long)uVar15) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x10036b748);
            (*pcVar6)();
          }
          puVar9 = (undefined8 *)(lVar4 + uVar15 * 0x60);
          uVar2 = puVar9[4];
          uVar1 = uVar15 + 1;
          if (*(char *)(puVar9 + 3) == '\x01') {
            lVar10 = puVar9[2];
            uVar12 = uVar17;
            if (uVar1 != uVar17) {
              plVar13 = (long *)(lVar4 + 0x70 + uVar15 * 0x60);
              uVar11 = uVar1;
              do {
                if ((long)uVar17 <= (long)uVar11) {
                    /* WARNING: Does not return */
                  pcVar6 = (code *)SoftwareBreakpoint(1,0x10036b740);
                  (*pcVar6)();
                }
                uVar12 = uVar11;
                if (*plVar13 <= lVar10) break;
                uVar11 = uVar11 + 1;
                plVar13 = plVar13 + 0xc;
                uVar12 = uVar17;
              } while (uVar17 != uVar11);
              if ((long)uVar12 <= (long)uVar15) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1,0x10036b74c);
                (*pcVar6)();
              }
              if ((long)uVar12 < 0) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1,0x10036b750);
                (*pcVar6)();
              }
            }
            uVar11 = uVar12 - uVar1;
            if (SBORROW8(uVar12,uVar1)) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x10036b754);
              (*pcVar6)();
            }
            if ((long)uVar11 < 0) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x10036b758);
              (*pcVar6)();
            }
            if (SBORROW8(uVar17,uVar1)) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x10036b75c);
              (*pcVar6)();
            }
            uVar16 = uVar17;
            if (uVar11 <= uVar17 - uVar1) {
              uVar16 = uVar1 + uVar11;
              if (SCARRY8(uVar1,uVar11)) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1,0x10036b768);
                (*pcVar6)();
              }
              if ((long)uVar17 < (long)uVar16) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1,0x10036b764);
                (*pcVar6)();
              }
            }
            if ((long)uVar16 <= (long)uVar15) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x10036b760);
              (*pcVar6)();
            }
            if (uVar1 != uVar12) {
              if ((long)uVar12 <= (long)uVar1) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1,0x10036b76c);
                (*pcVar6)();
              }
              plVar13 = (long *)(lVar4 + 0x70 + uVar15 * 0x60);
              do {
                if (*plVar13 <= lVar10) {
                    /* WARNING: Does not return */
                  pcVar6 = (code *)SoftwareBreakpoint(1,0x10036b73c);
                  (*pcVar6)();
                }
                uVar11 = uVar11 - 1;
                plVar13 = plVar13 + 0xc;
              } while (uVar11 != 0);
              if (*(long *)(lVar4 + uVar1 * 0x60 + 0x10) != lVar10 + 1) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1,0x10036b770);
                (*pcVar6)();
              }
            }
            uStack_118 = uVar5 & 1 | uVar12 << 1;
            local_130 = lVar3;
            lStack_128 = lVar4;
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
            uVar15 = uVar16;
          }
          else {
            if (puVar9[8] == 0) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x10036b774);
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
            uVar15 = uVar1;
          }
          uStack_1a8 = CONCAT71(uStack_107,local_108);
          uStack_1b8 = uStack_118;
          local_1c0 = local_120;
          local_1b0 = local_110;
          uStack_198 = uStack_f8;
          local_1a0 = local_100;
          uStack_188 = uStack_e8;
          uStack_190 = local_f0;
          uStack_1d8 = CONCAT71(uStack_137,uStack_138);
          local_1e0 = local_140;
          lStack_1c8 = lStack_128;
          local_1d0 = local_130;
          _swift_unknownObjectRetain(uVar2);
          (*pcStack_b0)(&local_228,&local_1e0);
          FUN_10019abfc(&local_140,FUN_100266f44);
          uVar2 = local_228;
          uStack_178 = uStack_218;
          local_180 = local_220;
          uStack_168 = uStack_208;
          local_170 = local_210;
          uStack_158 = uStack_1f8;
          local_160 = local_200;
          local_150 = local_1f0;
          if ((local_1e8 & 1) != 0) {
            local_1e0 = local_228;
            bVar7 = Swift::_stdlib_isOSVersionAtLeastOrVariantVersionAtLeast(0xf,0,0,0x12,0,0);
            if ((bVar7 & 1) != 0) {
              puVar8 = &DAT_100774520;
              FUN_1001be828(&DAT_100774520);
              _swift_willThrowTypedImpl
                        (&local_1e0,puVar8,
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
            FUN_10037a298(1 < *(ulong *)(puVar14 + 0x18),uVar1 + 1,1);
          }
          unaff_x22 = local_e0;
          local_1b0 = local_150;
          lStack_1c8 = uStack_168;
          local_1d0 = local_170;
          uStack_1b8 = uStack_158;
          local_1c0 = local_160;
          uStack_1d8 = uStack_178;
          local_1e0 = local_180;
          *(ulong *)(local_e0 + 0x10) = uVar1 + 1;
          *(undefined8 *)(local_e0 + uVar1 * 0x40 + 0x20) = uVar2;
          *(undefined8 *)(local_e0 + uVar1 * 0x40 + 0x58) = local_150;
          *(undefined8 *)(local_e0 + uVar1 * 0x40 + 0x50) = uStack_158;
          *(undefined8 *)(local_e0 + uVar1 * 0x40 + 0x48) = local_160;
          *(undefined8 *)(local_e0 + uVar1 * 0x40 + 0x40) = uStack_168;
          *(undefined8 *)(local_e0 + uVar1 * 0x40 + 0x38) = local_170;
          *(undefined8 *)(local_e0 + uVar1 * 0x40 + 0x30) = uStack_178;
          *(undefined8 *)(local_e0 + uVar1 * 0x40 + 0x28) = local_180;
          if (uVar15 == uVar17) {
            FUN_100266d4c(&local_a0);
            _swift_release(local_a8);
            goto LAB_10036b700;
          }
          puVar14 = local_e0;
        } while ((long)uVar15 < (long)uVar17);
      }
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1,0x10036b744);
      (*pcVar6)();
    }
LAB_10036b700:
    FUN_100266d4c(&local_a0);
    _swift_release(local_a8);
  }
  return unaff_x22;
}

