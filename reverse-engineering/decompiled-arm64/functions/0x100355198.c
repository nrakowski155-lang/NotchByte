// rea decompile_all
// name: FUN_100355198
// address: 0x100355198
// body: available
// range: 0x100355198-0x10035561b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100355338) */

void FUN_100355198(undefined8 *param_1,undefined8 *param_2,long *param_3,char param_4,ulong param_5)

{
  bool bVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 uVar6;
  char cVar7;
  code *pcVar8;
  long *plVar9;
  undefined8 *puVar10;
  long *plVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  ulong uVar14;
  long unaff_x21;
  undefined8 uVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  undefined8 uVar19;
  long local_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  long local_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  long local_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined1 auStack_190 [64];
  long local_150;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  long local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  long local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  
  plVar9 = (long *)*param_2;
  if (((plVar9 == param_3) && (*(char *)(param_2 + 1) == param_4)) &&
     ((*(byte *)(param_2 + 7) & 1) == 0)) {
    puVar2 = (undefined8 *)param_2[2];
    uVar4 = param_2[3];
    uVar3 = param_2[4];
    uVar5 = param_2[5];
    uVar19 = param_2[6];
    puVar10 = puVar2;
    _swift_unknownObjectRetain_n(puVar2,2);
    FUN_10043af40();
    uVar15 = *puVar10;
    uVar6 = *(undefined1 *)(puVar10 + 1);
    FUN_10042f644(&local_250);
    if (local_210 == 0) {
      puVar10 = (undefined8 *)0xd00000000000003c;
      FUN_100457cbc(0xd00000000000003c,0x80000001005be730,0xd000000000000013,0x80000001005aa230,
                    0x407);
      puVar12 = puVar10;
      FUN_1003333f4();
      _swift_allocError(&DAT_10073b0e8,puVar12,0,0);
      *puVar12 = puVar10;
      _swift_willThrow();
    }
    else {
      uStack_c8 = uStack_248;
      local_d0 = local_250;
      uStack_b8 = uStack_238;
      uStack_c0 = uStack_240;
      uStack_a8 = uStack_228;
      local_b0 = local_230;
      uStack_98 = uStack_218;
      uStack_a0 = uStack_220;
      uStack_80 = uStack_200;
      local_88 = local_208;
      local_90 = local_210;
      local_78 = local_1f8;
      plVar9 = &local_d0;
      FUN_100374f38(plVar9,uVar15,uVar6);
      if (unaff_x21 == 0) {
        plVar11 = plVar9;
        FUN_10043af28();
        lVar16 = *plVar11;
        uVar18 = (ulong)*(byte *)(plVar11 + 1);
        FUN_10042f644(&local_1f0);
        if (local_1b0 != 0) {
          uStack_128 = uStack_1e8;
          local_130 = local_1f0;
          uStack_118 = uStack_1d8;
          uStack_120 = uStack_1e0;
          uStack_108 = uStack_1c8;
          local_110 = local_1d0;
          uStack_f8 = uStack_1b8;
          uStack_100 = uStack_1c0;
          uStack_e0 = uStack_1a0;
          local_e8 = local_1a8;
          local_f0 = local_1b0;
          local_d8 = local_198;
          puVar10 = &local_130;
          FUN_1004253f0();
          _swift_unknownObjectRetain();
          FUN_100266ef4(&local_1f0);
          uVar17 = param_5 >> 1;
          uVar14 = uVar18;
          if (uVar18 != uVar17) {
            if ((long)uVar17 <= (long)uVar18) {
                    /* WARNING: Does not return */
              pcVar8 = (code *)SoftwareBreakpoint(1,0x10035561c);
              (*pcVar8)();
            }
            cVar7 = *(char *)(lVar16 + uVar18);
            while (cVar7 == '\0') {
              uVar14 = uVar14 + 1;
              if (uVar14 == uVar17) goto LAB_1003554d4;
              if ((long)uVar17 <= (long)uVar14) {
                    /* WARNING: Does not return */
                pcVar8 = (code *)SoftwareBreakpoint(1,0x100355610);
                (*pcVar8)();
              }
              cVar7 = *(char *)(lVar16 + uVar14);
            }
          }
          bVar1 = (long)uVar17 < (long)uVar14;
          uVar17 = uVar14;
          if (bVar1) {
                    /* WARNING: Does not return */
            pcVar8 = (code *)SoftwareBreakpoint(1,0x100355614);
            (*pcVar8)();
          }
LAB_1003554d4:
          if ((long)uVar17 < (long)uVar18) {
                    /* WARNING: Does not return */
            pcVar8 = (code *)SoftwareBreakpoint(1,0x100355618);
            (*pcVar8)();
          }
          FUN_10042f644(auStack_190);
          FUN_100266ef4(auStack_190);
          if (local_150 == 0) {
            _swift_unknownObjectRelease(puVar2);
            _swift_unknownObjectRelease(puVar2,uVar4,uVar3,uVar5,uVar19,0);
            FUN_100266cbc(param_2);
            *param_1 = plVar9;
            param_1[1] = puVar10;
            param_1[2] = lVar16;
            param_1[3] = uVar17;
            param_1[4] = param_5;
            return;
          }
          puVar12 = (undefined8 *)0xd000000000000019;
          FUN_100457cbc(0xd000000000000019,0x80000001005aa250,0xd000000000000013,0x80000001005aa230,
                        0x32);
          puVar13 = puVar12;
          FUN_1003333f4();
          _swift_allocError(&DAT_10073b0e8,puVar13,0,0);
          *puVar13 = puVar12;
          _swift_willThrow();
          _swift_unknownObjectRelease(puVar2,uVar4,uVar3,uVar5,uVar19,0);
          _swift_unknownObjectRelease(puVar10);
          _swift_bridgeObjectRelease(plVar9);
          _swift_unknownObjectRelease(puVar2);
          goto LAB_100355450;
        }
        puVar10 = (undefined8 *)0xd00000000000003c;
        FUN_100457cbc(0xd00000000000003c,0x80000001005aa2d0,0xd000000000000013,0x80000001005aa230,
                      0x407);
        puVar12 = puVar10;
        FUN_1003333f4();
        _swift_allocError(&DAT_10073b0e8,puVar12,0,0);
        *puVar12 = puVar10;
        _swift_willThrow();
        _swift_bridgeObjectRelease(plVar9);
      }
    }
    _swift_unknownObjectRelease(puVar2);
    _swift_unknownObjectRelease(puVar2,uVar4,uVar3,uVar5,uVar19,0);
  }
  else {
    thunk_FUN_100457fcc(plVar9,*(char *)(param_2 + 1),0xd000000000000013,0x80000001005aa230,0x2a);
    plVar11 = plVar9;
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,plVar11,0,0);
    *plVar11 = (long)plVar9;
    _swift_willThrow();
  }
LAB_100355450:
  FUN_100266cbc(param_2);
  return;
}

