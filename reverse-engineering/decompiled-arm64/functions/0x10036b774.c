// rea decompile_all
// name: FUN_10036b774
// address: 0x10036b774
// body: available
// range: 0x10036b774-0x10036bde3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10036b774(void)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  code *pcVar6;
  byte bVar7;
  undefined *puVar8;
  undefined *puVar9;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  undefined8 *puVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long *plVar14;
  undefined8 *puVar15;
  long unaff_x21;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  ulong local_1d8;
  undefined1 *local_1d0;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  long lStack_1a0;
  long lStack_198;
  ulong local_190;
  ulong uStack_188;
  long lStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_140;
  undefined1 uStack_138;
  undefined7 uStack_137;
  long local_130;
  long lStack_128;
  ulong local_120;
  ulong uStack_118;
  long local_110;
  undefined1 uStack_108;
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
  undefined *local_58;
  
  FUN_1003cda80(&local_d8);
  if (unaff_x21 == 0) {
    lStack_98 = lStack_d0;
    local_a0 = local_d8;
    uStack_88 = uStack_c0;
    local_90 = local_c8;
    local_80 = local_b8;
    local_e0 = PTR___swiftEmptyArrayStorage_1007028e8;
    thunk_FUN_10037a2e0(0,0,0);
    uVar5 = uStack_88;
    local_1d8 = local_90;
    lVar4 = lStack_98;
    lVar3 = local_a0;
    local_58 = local_e0;
    FUN_100266d24(&local_a0);
    uVar18 = uVar5 >> 1;
    _swift_retain(local_a8);
    puVar8 = &DAT_100774870;
    FUN_1001be828();
    lVar17 = *(long *)(puVar8 + -8);
    lVar19 = *(long *)(lVar17 + 0x40);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    local_1d0 = &stack0xfffffffffffffdf0 + -(lVar19 + 0xfU & 0xfffffffffffffff0);
    puVar9 = &DAT_100774878;
    FUN_1001be828();
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar9 + -8) + 0x40));
    lVar20 = (long)local_1d0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
    if (local_1d8 != uVar18) {
      do {
        if ((long)uVar18 <= (long)local_1d8) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x10036bdb8);
          (*pcVar6)();
        }
        puVar10 = (undefined8 *)(lVar4 + local_1d8 * 0x60);
        uVar2 = puVar10[4];
        uVar1 = local_1d8 + 1;
        if (*(char *)(puVar10 + 3) == '\x01') {
          lVar11 = puVar10[2];
          uVar13 = uVar18;
          if (uVar1 != uVar18) {
            plVar14 = (long *)(lVar4 + 0x70 + local_1d8 * 0x60);
            uVar12 = uVar1;
            do {
              if ((long)uVar18 <= (long)uVar12) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1,0x10036bdb4);
                (*pcVar6)();
              }
              uVar13 = uVar12;
              if (*plVar14 <= lVar11) break;
              uVar12 = uVar12 + 1;
              plVar14 = plVar14 + 0xc;
              uVar13 = uVar18;
            } while (uVar18 != uVar12);
            if ((long)uVar13 <= (long)local_1d8) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x10036bdbc);
              (*pcVar6)();
            }
            if ((long)uVar13 < 0) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x10036bdc0);
              (*pcVar6)();
            }
          }
          uVar12 = uVar13 - uVar1;
          if (SBORROW8(uVar13,uVar1)) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x10036bdc4);
            (*pcVar6)();
          }
          if ((long)uVar12 < 0) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x10036bdc8);
            (*pcVar6)();
          }
          if (SBORROW8(uVar18,uVar1)) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x10036bdcc);
            (*pcVar6)();
          }
          if ((uVar12 == 0) || (uVar16 = uVar18, uVar12 <= uVar18 - uVar1)) {
            uVar16 = uVar1 + uVar12;
            if (SCARRY8(uVar1,uVar12)) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x10036bdd8);
              (*pcVar6)();
            }
            if ((long)uVar18 < (long)uVar16) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x10036bdd4);
              (*pcVar6)();
            }
          }
          if ((long)uVar16 <= (long)local_1d8) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x10036bdd0);
            (*pcVar6)();
          }
          if (uVar1 != uVar13) {
            if ((long)uVar13 <= (long)uVar1) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x10036bddc);
              (*pcVar6)();
            }
            plVar14 = (long *)(lVar4 + 0x70 + local_1d8 * 0x60);
            do {
              if (*plVar14 <= lVar11) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1,0x10036bdb0);
                (*pcVar6)();
              }
              uVar12 = uVar12 - 1;
              plVar14 = plVar14 + 0xc;
            } while (uVar12 != 0);
            if (*(long *)(lVar4 + uVar1 * 0x60 + 0x10) != lVar11 + 1) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x10036bde0);
              (*pcVar6)();
            }
          }
          uStack_118 = uVar5 & 1 | uVar13 << 1;
          local_130 = lVar3;
          uStack_108 = 0;
          local_140 = *puVar10;
          uStack_138 = *(undefined1 *)(puVar10 + 1);
          lStack_128 = lVar4;
          local_120 = uVar1;
          local_110 = lVar11;
          local_100 = uVar2;
          uStack_f8 = puVar10[5];
          local_f0 = puVar10[6];
          uStack_e8 = puVar10[7];
          _swift_unknownObjectRetain();
          local_1d8 = uVar16;
        }
        else {
          if (puVar10[8] == 0) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x10036bde4);
            (*pcVar6)();
          }
          uStack_118 = puVar10[0xb];
          local_120 = puVar10[10];
          local_110 = 0;
          uStack_108 = 1;
          local_140 = *puVar10;
          uStack_138 = *(undefined1 *)(puVar10 + 1);
          local_130 = puVar10[8];
          lStack_128 = puVar10[9];
          local_100 = uVar2;
          uStack_f8 = puVar10[5];
          local_f0 = puVar10[6];
          uStack_e8 = puVar10[7];
          _swift_unknownObjectRetain();
          local_1d8 = uVar1;
        }
        uStack_178 = CONCAT71(uStack_107,uStack_108);
        uStack_188 = uStack_118;
        local_190 = local_120;
        lStack_180 = local_110;
        uStack_168 = uStack_f8;
        local_170 = local_100;
        uStack_158 = uStack_e8;
        uStack_160 = local_f0;
        uStack_1a8 = CONCAT71(uStack_137,uStack_138);
        local_1b0 = local_140;
        lStack_198 = lStack_128;
        lStack_1a0 = local_130;
        _swift_unknownObjectRetain(uVar2);
        (*pcStack_b0)(lVar20,&local_1b0);
        (**(code **)(lVar17 + 0x38))(lVar20,0,1,puVar8);
        FUN_10019abfc(&local_140,FUN_100266f44);
        lVar11 = lVar20;
        (**(code **)(lVar17 + 0x30))(lVar20,1,puVar8);
        if ((int)lVar11 == 1) goto LAB_10036b8c4;
        FUN_1003709e8(lVar20,local_1d0);
        lVar17 = 0;
        FUN_100344010();
        lVar17 = *(long *)(lVar17 + -8);
        (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar17 + 0x40));
        lVar20 = lVar20 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
        (*(code *)PTR____chkstk_darwin_1006fe2d8)();
        puVar15 = (undefined8 *)(lVar20 - (lVar19 + 0xfU & 0xfffffffffffffff0));
        FUN_100370a30(local_1d0,puVar15);
        puVar10 = puVar15;
        _swift_getEnumCaseMultiPayload(puVar15,puVar8);
        if ((int)puVar10 == 1) {
          local_1b0 = *puVar15;
          bVar7 = Swift::_stdlib_isOSVersionAtLeastOrVariantVersionAtLeast(0xf,0,0,0x12,0,0);
          if ((bVar7 & 1) != 0) {
            puVar8 = &DAT_100774520;
            FUN_1001be828(&DAT_100774520);
            _swift_willThrowTypedImpl
                      (&local_1b0,puVar8,
                       PTR___protocol_self_conformance_witness_table_for_Swift_Error_1007025c0);
          }
          FUN_10024dacc(local_1d0,&DAT_100774870);
          FUN_100266d4c(&local_a0);
          _swift_release(local_58);
          _swift_release(local_a8);
          FUN_100266d4c(&local_a0);
          _swift_release(local_a8);
          return;
        }
        FUN_10023d79c(puVar15,lVar20);
        FUN_10024dacc(local_1d0,&DAT_100774870);
        local_e0 = local_58;
        uVar1 = *(ulong *)(local_58 + 0x10);
        if (*(ulong *)(local_58 + 0x18) >> 1 <= uVar1) {
          thunk_FUN_10037a2e0(1 < *(ulong *)(local_58 + 0x18),uVar1 + 1,1);
        }
        local_58 = local_e0;
        puVar8 = &DAT_100774870;
        *(ulong *)(local_e0 + 0x10) = uVar1 + 1;
        FUN_10023d79c(lVar20,local_e0 +
                             *(long *)(lVar17 + 0x48) * uVar1 +
                             ((ulong)*(byte *)(lVar17 + 0x50) + 0x20 &
                             ((ulong)*(byte *)(lVar17 + 0x50) ^ 0xffffffffffffffff)));
        FUN_1001be828();
        lVar17 = *(long *)(puVar8 + -8);
        lVar19 = *(long *)(lVar17 + 0x40);
        (*(code *)PTR____chkstk_darwin_1006fe2d8)();
        local_1d0 = &stack0xfffffffffffffdf0 + -(lVar19 + 0xfU & 0xfffffffffffffff0);
        puVar9 = &DAT_100774878;
        FUN_1001be828();
        (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar9 + -8) + 0x40));
        lVar20 = (long)local_1d0 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
      } while (local_1d8 != uVar18);
    }
    (**(code **)(lVar17 + 0x38))(lVar20,1,1,puVar8);
LAB_10036b8c4:
    FUN_100266d4c(&local_a0);
    _swift_release(local_a8);
    FUN_10024dacc(lVar20,&DAT_100774878);
    FUN_100266d4c(&local_a0);
    _swift_release(local_a8);
  }
  return;
}

