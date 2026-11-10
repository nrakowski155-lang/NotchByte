// rea decompile_all
// name: FUN_10044205c
// address: 0x10044205c
// body: available
// range: 0x10044205c-0x10044263f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long ****** FUN_10044205c(undefined8 *param_1,long ******param_2,char param_3)

{
  ulong uVar1;
  byte bVar2;
  long *****ppppplVar3;
  code *pcVar4;
  long ******pppppplVar5;
  long ******pppppplVar6;
  long lVar7;
  long ******pppppplVar8;
  ulong uVar9;
  long *plVar10;
  long ******pppppplVar11;
  long unaff_x21;
  long ******pppppplVar12;
  ulong uVar13;
  long ******pppppplVar14;
  long ******pppppplVar15;
  long lVar16;
  long ******pppppplVar17;
  long lVar18;
  long ******pppppplVar19;
  ulong uVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long *****local_230;
  ulong uStack_228;
  long *****local_220;
  ulong uStack_218;
  long *****local_210;
  ulong uStack_208;
  long local_200;
  byte local_1f8;
  undefined7 uStack_1f7;
  long local_1f0;
  long lStack_1e8;
  long lStack_1e0;
  long lStack_1d8;
  long *****local_1c8;
  long ****local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  long local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  long ****local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  long local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  long *****local_100;
  ulong uStack_f8;
  long *****ppppplStack_f0;
  ulong uStack_e8;
  long *****local_e0;
  ulong uStack_d8;
  long lStack_d0;
  ulong uStack_c8;
  long local_c0;
  long lStack_b8;
  long lStack_b0;
  long lStack_a8;
  long *****local_a0;
  ulong uStack_98;
  long *****local_90;
  ulong uStack_88;
  long *****local_80;
  
  pppppplVar5 = (long ******)*param_1;
  if ((pppppplVar5 == param_2) && (*(char *)(param_1 + 1) == param_3)) {
    uVar20 = param_1[3];
    pppppplVar17 = (long ******)param_1[2];
    pppppplVar6 = (long ******)param_1[4];
    uVar1 = param_1[5];
    if ((*(byte *)(param_1 + 7) & 1) == 0) {
      pppppplVar14 = (long ******)param_1[6];
      local_a0 = (long *****)pppppplVar17;
      uStack_98 = uVar20;
      local_90 = (long *****)pppppplVar6;
      uStack_88 = uVar1;
      local_80 = (long *****)pppppplVar14;
      _swift_unknownObjectRetain(pppppplVar17);
      lVar7 = 0;
      uVar9 = 0;
      FUN_100442640(0,0,&local_a0);
      if (lVar7 == 0) {
        _swift_unknownObjectRelease(pppppplVar17,uVar20,pppppplVar6,uVar1,pppppplVar14,0);
        FUN_100266cbc(param_1);
        pppppplVar5 = (long ******)PTR___swiftEmptyArrayStorage_1007028e8;
      }
      else {
        if (lVar7 == 1) {
          local_230 = (long *****)pppppplVar17;
          uStack_228 = uVar20;
          local_220 = (long *****)pppppplVar6;
          uStack_218 = uVar1;
          local_210 = (long *****)pppppplVar14;
          FUN_10042f644(&local_1c0);
          ppppplVar3 = local_230;
          if (local_180 != 0) {
            uStack_158 = uStack_1b8;
            local_160 = local_1c0;
            uStack_148 = uStack_1a8;
            uStack_150 = uStack_1b0;
            uStack_138 = uStack_198;
            local_140 = local_1a0;
            uStack_128 = uStack_188;
            uStack_130 = uStack_190;
            uStack_110 = uStack_170;
            local_118 = local_178;
            local_120 = local_180;
            local_108 = local_168;
            pppppplVar5 = (long ******)&local_160;
            FUN_10044205c(pppppplVar5,4,0);
            if (unaff_x21 != 0) {
              FUN_100266cbc(param_1);
              _swift_unknownObjectRelease(local_230);
              return &local_230;
            }
            FUN_100266cbc(param_1);
            _swift_unknownObjectRelease(local_230);
            return pppppplVar5;
          }
          _swift_unknownObjectRetain(pppppplVar17,uVar20,pppppplVar6,uVar1,pppppplVar14,0);
          _swift_unknownObjectRelease(ppppplVar3);
        }
        pppppplVar5 = (long ******)0x0;
        FUN_1004314d0(0,uVar9 & ((long)uVar9 >> 0x3f ^ 0xffffffffffffffffU),0,
                      PTR___swiftEmptyArrayStorage_1007028e8);
        pppppplVar12 = (long ******)(uVar1 >> 1);
        local_1c8 = (long *****)pppppplVar5;
        if (pppppplVar6 != pppppplVar12) {
          _swift_unknownObjectRetain(pppppplVar17,pppppplVar17);
          if ((long)pppppplVar6 < (long)pppppplVar12) {
            pppppplVar5 = pppppplVar6;
            do {
              if ((long)pppppplVar12 <= (long)pppppplVar5) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1,0x100442614);
                (*pcVar4)();
              }
              plVar10 = (long *)(uVar20 + (long)pppppplVar5 * 0x60);
              pppppplVar15 = (long ******)*plVar10;
              lVar7 = plVar10[1];
              bVar2 = *(byte *)(plVar10 + 3);
              lVar21 = plVar10[5];
              lVar18 = plVar10[4];
              lVar23 = plVar10[7];
              lVar22 = plVar10[6];
              pppppplVar8 = (long ******)((long)pppppplVar5 + 1);
              if (bVar2 == 0) {
                uVar9 = plVar10[9];
                pppppplVar19 = (long ******)plVar10[8];
                if (pppppplVar19 == (long ******)0x0) {
                    /* WARNING: Does not return */
                  pcVar4 = (code *)SoftwareBreakpoint(1,0x100442640);
                  (*pcVar4)();
                }
                pppppplVar11 = (long ******)plVar10[10];
                uVar13 = plVar10[0xb];
                _swift_unknownObjectRetain();
                lVar16 = 0;
                pppppplVar5 = pppppplVar8;
              }
              else {
                lVar16 = plVar10[2];
                pppppplVar19 = pppppplVar12;
                if (pppppplVar8 != pppppplVar12) {
                  plVar10 = (long *)(uVar20 + 0x70 + (long)pppppplVar5 * 0x60);
                  pppppplVar11 = pppppplVar8;
                  do {
                    if ((long)pppppplVar12 <= (long)pppppplVar11) {
                    /* WARNING: Does not return */
                      pcVar4 = (code *)SoftwareBreakpoint(1,0x100442610);
                      (*pcVar4)();
                    }
                    pppppplVar19 = pppppplVar11;
                    if (*plVar10 <= lVar16) break;
                    pppppplVar11 = (long ******)((long)pppppplVar11 + 1);
                    plVar10 = plVar10 + 0xc;
                    pppppplVar19 = pppppplVar12;
                  } while (pppppplVar12 != pppppplVar11);
                  if ((long)pppppplVar19 <= (long)pppppplVar5) {
                    /* WARNING: Does not return */
                    pcVar4 = (code *)SoftwareBreakpoint(1,0x100442618);
                    (*pcVar4)();
                  }
                  if ((long)pppppplVar19 < 0) {
                    /* WARNING: Does not return */
                    pcVar4 = (code *)SoftwareBreakpoint(1,0x10044261c);
                    (*pcVar4)();
                  }
                }
                uVar9 = (long)pppppplVar19 - (long)pppppplVar8;
                if (SBORROW8((long)pppppplVar19,(long)pppppplVar8)) {
                    /* WARNING: Does not return */
                  pcVar4 = (code *)SoftwareBreakpoint(1,0x100442620);
                  (*pcVar4)();
                }
                if ((long)uVar9 < 0) {
                    /* WARNING: Does not return */
                  pcVar4 = (code *)SoftwareBreakpoint(1,0x100442624);
                  (*pcVar4)();
                }
                if (SBORROW8((long)pppppplVar12,(long)pppppplVar8)) {
                    /* WARNING: Does not return */
                  pcVar4 = (code *)SoftwareBreakpoint(1,0x100442628);
                  (*pcVar4)();
                }
                pppppplVar11 = pppppplVar12;
                if (uVar9 <= (ulong)((long)pppppplVar12 - (long)pppppplVar8)) {
                  pppppplVar11 = (long ******)((long)pppppplVar8 + uVar9);
                  if (SCARRY8((long)pppppplVar8,uVar9)) {
                    /* WARNING: Does not return */
                    pcVar4 = (code *)SoftwareBreakpoint(1,0x100442634);
                    (*pcVar4)();
                  }
                  if ((long)pppppplVar12 < (long)pppppplVar11) {
                    /* WARNING: Does not return */
                    pcVar4 = (code *)SoftwareBreakpoint(1,0x100442630);
                    (*pcVar4)();
                  }
                }
                if ((long)pppppplVar11 <= (long)pppppplVar5) {
                    /* WARNING: Does not return */
                  pcVar4 = (code *)SoftwareBreakpoint(1,0x10044262c);
                  (*pcVar4)();
                }
                if (pppppplVar8 != pppppplVar19) {
                  if ((long)pppppplVar19 <= (long)pppppplVar8) {
                    /* WARNING: Does not return */
                    pcVar4 = (code *)SoftwareBreakpoint(1,0x100442638);
                    (*pcVar4)();
                  }
                  plVar10 = (long *)(uVar20 + 0x70 + (long)pppppplVar5 * 0x60);
                  do {
                    if (*plVar10 <= lVar16) {
                    /* WARNING: Does not return */
                      pcVar4 = (code *)SoftwareBreakpoint(1,0x10044260c);
                      (*pcVar4)();
                    }
                    uVar9 = uVar9 - 1;
                    plVar10 = plVar10 + 0xc;
                  } while (uVar9 != 0);
                  if (*(long *)(uVar20 + (long)pppppplVar8 * 0x60 + 0x10) != lVar16 + 1) {
                    /* WARNING: Does not return */
                    pcVar4 = (code *)SoftwareBreakpoint(1,0x10044263c);
                    (*pcVar4)();
                  }
                }
                uVar13 = uVar1 & 1 | (long)pppppplVar19 << 1;
                _swift_unknownObjectRetain(pppppplVar17,uVar20,pppppplVar6,uVar1,pppppplVar14,0);
                pppppplVar5 = pppppplVar11;
                pppppplVar11 = pppppplVar8;
                pppppplVar19 = pppppplVar17;
                uVar9 = uVar20;
              }
              uStack_228 = CONCAT71(uStack_228._1_7_,(char)lVar7);
              local_1f8 = bVar2 ^ 1;
              uStack_f8 = uStack_228;
              uStack_c8 = CONCAT71(uStack_1f7,bVar2) ^ 1;
              local_230 = (long *****)pppppplVar15;
              local_220 = (long *****)pppppplVar19;
              uStack_218 = uVar9;
              local_210 = (long *****)pppppplVar11;
              uStack_208 = uVar13;
              local_200 = lVar16;
              local_1f0 = lVar18;
              lStack_1e8 = lVar21;
              lStack_1e0 = lVar22;
              lStack_1d8 = lVar23;
              local_100 = (long *****)pppppplVar15;
              ppppplStack_f0 = (long *****)pppppplVar19;
              uStack_e8 = uVar9;
              local_e0 = (long *****)pppppplVar11;
              uStack_d8 = uVar13;
              lStack_d0 = lVar16;
              local_c0 = lVar18;
              lStack_b8 = lVar21;
              lStack_b0 = lVar22;
              lStack_a8 = lVar23;
              _swift_unknownObjectRetain(lVar18);
              FUN_100266380(&local_230);
              pppppplVar8 = &local_100;
              FUN_10044205c(pppppplVar8,4,0);
              if (unaff_x21 != 0) {
                _swift_unknownObjectRelease(pppppplVar17,uVar20,pppppplVar6,uVar1,pppppplVar14,0);
                FUN_100266cbc(&local_230);
                FUN_100266cbc(param_1);
                _swift_unknownObjectRelease(pppppplVar17,uVar20,pppppplVar6,uVar1,pppppplVar14,0);
                _swift_bridgeObjectRelease(local_1c8);
                return pppppplVar6;
              }
              _swift_unknownObjectRetain();
              FUN_10043980c();
              _swift_unknownObjectRelease(pppppplVar8);
              FUN_100266cbc(&local_230);
              _swift_unknownObjectRelease(pppppplVar8);
              if (pppppplVar5 == pppppplVar12) {
                _swift_unknownObjectRelease(pppppplVar17,uVar20,pppppplVar6,uVar1,pppppplVar14,0);
                goto LAB_10044258c;
              }
            } while ((long)pppppplVar5 < (long)pppppplVar12);
          }
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x100442510);
          (*pcVar4)();
        }
LAB_10044258c:
        pppppplVar5 = (long ******)local_1c8;
        _swift_bridgeObjectRetain(local_1c8);
        _swift_unknownObjectRelease(pppppplVar17,uVar20,pppppplVar6,uVar1,pppppplVar14,0);
        FUN_100266cbc(param_1);
        _swift_bridgeObjectRelease(pppppplVar5);
      }
    }
    else {
      _swift_unknownObjectRetain(pppppplVar17);
      FUN_100266cbc(param_1);
      pppppplVar5 = pppppplVar17;
    }
  }
  else {
    FUN_100457fcc(pppppplVar5,*(char *)(param_1 + 1),0xd00000000000001f,0x80000001005bf050,0x2a);
    pppppplVar6 = pppppplVar5;
    FUN_100431cf4();
    _swift_allocError(&DAT_10073b0e8,pppppplVar6,0,0);
    *pppppplVar6 = (long *****)pppppplVar5;
    _swift_willThrow();
    FUN_100266cbc(param_1);
  }
  return pppppplVar5;
}

