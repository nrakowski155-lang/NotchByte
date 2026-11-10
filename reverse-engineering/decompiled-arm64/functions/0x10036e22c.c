// rea decompile_all
// name: FUN_10036e22c
// address: 0x10036e22c
// body: available
// range: 0x10036e22c-0x10036e72f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_10036e22c(undefined8 *param_1,char param_2,undefined8 *param_3)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 uVar9;
  code *pcVar10;
  byte bVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined *puVar14;
  undefined8 uVar15;
  undefined8 *puVar16;
  ulong uVar17;
  ulong uVar18;
  long *plVar19;
  ulong uVar20;
  ulong uVar21;
  long unaff_x21;
  undefined8 uVar22;
  long lVar23;
  ulong uVar24;
  undefined1 local_180 [16];
  undefined8 local_170;
  undefined1 uStack_168;
  undefined7 uStack_167;
  undefined8 *local_160;
  long lStack_158;
  ulong local_150;
  ulong uStack_148;
  long local_140;
  undefined1 local_138;
  undefined7 uStack_137;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 *puStack_c0;
  long lStack_b8;
  ulong local_b0;
  ulong uStack_a8;
  long lStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  puVar13 = (undefined8 *)PTR___swiftEmptyArrayStorage_1007028e8;
  puVar12 = (undefined8 *)*param_3;
  if (((puVar12 == param_1) && (*(char *)(param_3 + 1) == param_2)) &&
     ((*(byte *)(param_3 + 7) & 1) == 0)) {
    puVar12 = (undefined8 *)param_3[2];
    lVar5 = param_3[3];
    uVar2 = param_3[4];
    uVar6 = param_3[5];
    uVar15 = param_3[6];
    _swift_unknownObjectRetain(puVar12);
    FUN_10037a298(0,0,0);
    uVar24 = uVar6 >> 1;
    _swift_unknownObjectRetain(puVar12);
    if (uVar2 != uVar24) {
      uVar20 = uVar2;
      do {
        if ((long)uVar24 <= (long)uVar20) {
                    /* WARNING: Does not return */
          pcVar10 = (code *)SoftwareBreakpoint(1,0x10036e708);
          (*pcVar10)();
        }
        puVar16 = (undefined8 *)(lVar5 + uVar20 * 0x60);
        uVar22 = *puVar16;
        uVar9 = *(undefined1 *)(puVar16 + 1);
        uVar3 = puVar16[4];
        uVar7 = puVar16[5];
        uVar4 = puVar16[6];
        uVar8 = puVar16[7];
        uVar1 = uVar20 + 1;
        if (*(char *)(puVar16 + 3) == '\x01') {
          lVar23 = puVar16[2];
          uVar18 = uVar24;
          if (uVar1 != uVar24) {
            plVar19 = (long *)(lVar5 + 0x70 + uVar20 * 0x60);
            uVar17 = uVar1;
            do {
              if ((long)uVar24 <= (long)uVar17) {
                    /* WARNING: Does not return */
                pcVar10 = (code *)SoftwareBreakpoint(1,0x10036e704);
                (*pcVar10)();
              }
              uVar18 = uVar17;
              if (*plVar19 <= lVar23) break;
              uVar17 = uVar17 + 1;
              plVar19 = plVar19 + 0xc;
              uVar18 = uVar24;
            } while (uVar24 != uVar17);
            if ((long)uVar18 <= (long)uVar20) {
                    /* WARNING: Does not return */
              pcVar10 = (code *)SoftwareBreakpoint(1,0x10036e70c);
              (*pcVar10)();
            }
            if ((long)uVar18 < 0) {
                    /* WARNING: Does not return */
              pcVar10 = (code *)SoftwareBreakpoint(1,0x10036e710);
              (*pcVar10)();
            }
          }
          uVar17 = uVar18 - uVar1;
          if (SBORROW8(uVar18,uVar1)) {
                    /* WARNING: Does not return */
            pcVar10 = (code *)SoftwareBreakpoint(1,0x10036e714);
            (*pcVar10)();
          }
          if ((long)uVar17 < 0) {
                    /* WARNING: Does not return */
            pcVar10 = (code *)SoftwareBreakpoint(1,0x10036e718);
            (*pcVar10)();
          }
          if (SBORROW8(uVar24,uVar1)) {
                    /* WARNING: Does not return */
            pcVar10 = (code *)SoftwareBreakpoint(1,0x10036e71c);
            (*pcVar10)();
          }
          if ((uVar17 == 0) || (uVar21 = uVar24, uVar17 <= uVar24 - uVar1)) {
            uVar21 = uVar1 + uVar17;
            if (SCARRY8(uVar1,uVar17)) {
                    /* WARNING: Does not return */
              pcVar10 = (code *)SoftwareBreakpoint(1,0x10036e728);
              (*pcVar10)();
            }
            if ((long)uVar24 < (long)uVar21) {
                    /* WARNING: Does not return */
              pcVar10 = (code *)SoftwareBreakpoint(1,0x10036e724);
              (*pcVar10)();
            }
          }
          if ((long)uVar21 <= (long)uVar20) {
                    /* WARNING: Does not return */
            pcVar10 = (code *)SoftwareBreakpoint(1,0x10036e720);
            (*pcVar10)();
          }
          if (uVar1 != uVar18) {
            plVar19 = (long *)(lVar5 + 0x70 + uVar20 * 0x60);
            uVar20 = uVar1;
            do {
              if ((long)uVar18 <= (long)uVar20) {
                    /* WARNING: Does not return */
                pcVar10 = (code *)SoftwareBreakpoint(1,0x10036e6fc);
                (*pcVar10)();
              }
              if (*plVar19 <= lVar23) {
                    /* WARNING: Does not return */
                pcVar10 = (code *)SoftwareBreakpoint(1,0x10036e700);
                (*pcVar10)();
              }
              uVar20 = uVar20 + 1;
              plVar19 = plVar19 + 0xc;
            } while (uVar18 != uVar20);
            if (*(long *)(lVar5 + uVar1 * 0x60 + 0x10) != lVar23 + 1) {
                    /* WARNING: Does not return */
              pcVar10 = (code *)SoftwareBreakpoint(1,0x10036e72c);
              (*pcVar10)();
            }
          }
          _swift_unknownObjectRetain(puVar12,lVar5,uVar2,uVar6,uVar15,0);
          local_138 = 0;
          uVar20 = uVar21;
          local_170 = uVar22;
          uStack_168 = uVar9;
          local_160 = puVar12;
          lStack_158 = lVar5;
          local_150 = uVar1;
          uStack_148 = uVar6 & 1 | uVar18 << 1;
          local_140 = lVar23;
          local_130 = uVar3;
          uStack_128 = uVar7;
          local_120 = uVar4;
          uStack_118 = uVar8;
        }
        else {
          if ((undefined8 *)puVar16[8] == (undefined8 *)0x0) {
                    /* WARNING: Does not return */
            pcVar10 = (code *)SoftwareBreakpoint(1,0x10036e730);
            (*pcVar10)();
          }
          uStack_148 = puVar16[0xb];
          local_150 = puVar16[10];
          local_140 = 0;
          local_138 = 1;
          local_170 = uVar22;
          uStack_168 = uVar9;
          local_160 = (undefined8 *)puVar16[8];
          lStack_158 = puVar16[9];
          local_130 = uVar3;
          uStack_128 = uVar7;
          local_120 = uVar4;
          uStack_118 = uVar8;
          _swift_unknownObjectRetain();
          uVar20 = uVar1;
        }
        uStack_98 = CONCAT71(uStack_137,local_138);
        uStack_a8 = uStack_148;
        local_b0 = local_150;
        lStack_a0 = local_140;
        uStack_88 = uStack_128;
        local_90 = local_130;
        uStack_78 = uStack_118;
        uStack_80 = local_120;
        uStack_c8 = CONCAT71(uStack_167,uStack_168);
        local_d0 = local_170;
        lStack_b8 = lStack_158;
        puStack_c0 = local_160;
        _swift_unknownObjectRetain(uVar3);
        puVar16 = &local_170;
        FUN_10019abfc(puVar16,FUN_100370998);
        FUN_10043af40();
        FUN_10041e2c4(&local_110,&local_d0,*puVar16,*(undefined1 *)(puVar16 + 1));
        if (unaff_x21 != 0) {
          FUN_10019abfc(&local_170,FUN_100266f44);
          bVar11 = Swift::_stdlib_isOSVersionAtLeastOrVariantVersionAtLeast(0xf,0,0,0x12,0,0);
          if ((bVar11 & 1) != 0) {
            puVar14 = &DAT_100774520;
            FUN_1001be828(&DAT_100774520);
            _swift_willThrowTypedImpl
                      (local_180,puVar14,
                       PTR___protocol_self_conformance_witness_table_for_Swift_Error_1007025c0);
          }
          _swift_unknownObjectRelease(puVar12,lVar5,uVar2,uVar6,uVar15,0);
          _swift_release(puVar13);
          _swift_unknownObjectRelease(puVar12,lVar5,uVar2,uVar6,uVar15,0);
          return puVar12;
        }
        FUN_10019abfc(&local_170,FUN_100266f44);
        uVar1 = *(ulong *)((long)puVar13 + 0x10);
        if (*(ulong *)((long)puVar13 + 0x18) >> 1 <= uVar1) {
          FUN_10037a298(1 < *(ulong *)((long)puVar13 + 0x18),uVar1 + 1,1);
        }
        *(ulong *)((long)puVar13 + 0x10) = uVar1 + 1;
        *(undefined8 *)((long)puVar13 + uVar1 * 0x40 + 0x48) = uStack_e8;
        *(undefined8 *)((long)puVar13 + uVar1 * 0x40 + 0x40) = local_f0;
        *(undefined8 *)((long)puVar13 + uVar1 * 0x40 + 0x58) = uStack_d8;
        *(undefined8 *)((long)puVar13 + uVar1 * 0x40 + 0x50) = uStack_e0;
        *(undefined8 *)((long)puVar13 + uVar1 * 0x40 + 0x28) = uStack_108;
        *(undefined8 *)((long)puVar13 + uVar1 * 0x40 + 0x20) = local_110;
        *(undefined8 *)((long)puVar13 + uVar1 * 0x40 + 0x38) = uStack_f8;
        *(undefined8 *)((long)puVar13 + uVar1 * 0x40 + 0x30) = uStack_100;
      } while (uVar20 != uVar24);
    }
    _swift_unknownObjectRelease(puVar12,lVar5,uVar2,uVar6,uVar15,0);
    _swift_unknownObjectRelease(puVar12,lVar5,uVar2,uVar6,uVar15,0);
  }
  else {
    thunk_FUN_100457fcc(puVar12,*(char *)(param_3 + 1),0xd000000000000013,0x80000001005beaf0,0xd0);
    puVar13 = puVar12;
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,puVar13,0,0);
    *puVar13 = puVar12;
    _swift_willThrow();
    puVar13 = puVar12;
  }
  return puVar13;
}

