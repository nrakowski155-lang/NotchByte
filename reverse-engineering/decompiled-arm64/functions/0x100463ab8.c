// rea decompile_all
// name: FUN_100463ab8
// address: 0x100463ab8
// body: available
// range: 0x100463ab8-0x10046426b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100463cf8 to 0x10045d1e4 FUN_10045d1e4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10046417c to 0x100471440 FUN_100471440 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1004641a8 to 0x100467434 FUN_100467434 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1004641c8 to 0x10045d140 FUN_10045d140 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100463ab8(ulong param_1,long param_2,ulong param_3,undefined *param_4,ulong param_5)

{
  char cVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  long lVar5;
  code *pcVar6;
  bool bVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined *puVar11;
  undefined *puVar12;
  long lVar13;
  ulong uVar14;
  uint uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  undefined8 uVar23;
  ulong *unaff_x20;
  ulong uVar24;
  ulong *puVar25;
  byte bVar26;
  undefined *local_98;
  ulong local_88;
  ulong local_80;
  long lStack_78;
  byte local_70;
  undefined *local_68;
  
  uVar15 = (uint)param_3;
  if ((param_3 & 0xff) == 0) {
    if (param_1 == 0 && param_2 == 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1,0x10046423c);
      (*pcVar6)();
    }
    if ((param_1 == 0) || (param_2 != 0)) goto LAB_100463b34;
LAB_100463bd8:
    if (0xffffffffffffff7e < param_5 - 0x41) {
      if ((long)param_5 < 0) {
        if (0xffffffffffffffc0 < param_5) {
LAB_100464258:
          uVar8 = param_1 << (-param_5 & 0x3f);
          goto LAB_100463cc8;
        }
      }
      else if (param_5 < 0x40) {
LAB_100463cc4:
        uVar8 = param_1 >> (param_5 & 0x3f);
        goto LAB_100463cc8;
      }
    }
  }
  else {
    if ((uVar15 & 0xff) != 1) {
      if (*(long *)(param_4 + 0x10) != 1) {
        if (*(long *)(param_4 + 0x10) == 0) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x100464218);
          (*pcVar6)();
        }
        goto LAB_100463b34;
      }
      if ((uVar15 & 0xff) != 2) goto LAB_100463bac;
LAB_100463bd4:
      param_1 = *(ulong *)(param_4 + 0x20);
      goto LAB_100463bd8;
    }
    if (SBORROW8(param_2,param_1)) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1,0x10046421c);
      (*pcVar6)();
    }
    if (param_2 - param_1 != 1) {
LAB_100463b34:
      FUN_100467434();
      uVar8 = *unaff_x20;
      uVar20 = unaff_x20[1];
      cVar1 = (char)unaff_x20[2];
      uVar24 = unaff_x20[3];
      uVar17 = uVar8;
      FUN_100461618(uVar8,uVar20,cVar1,uVar24,param_1,param_2,param_3,param_4);
      if (uVar17 != 0xffffffffffffffff) {
        if ((param_3 & 0xff) == 0) {
          uVar17 = (ulong)(param_1 != 0);
          if (param_2 != 0) {
            uVar17 = 2;
          }
        }
        else if ((uVar15 & 0xff) == 1) {
          uVar17 = param_2 - param_1;
          if (SBORROW8(param_2,param_1)) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x100463b94);
            (*pcVar6)();
          }
        }
        else {
          uVar17 = *(ulong *)(param_4 + 0x10);
        }
        uVar9 = uVar17 - 1;
        if (SBORROW8(uVar17,1)) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x100464220);
          (*pcVar6)();
        }
        FUN_10045a5ec(uVar9,param_1,param_2,param_3,param_4);
        uVar10 = uVar17 - 2;
        if (SBORROW8(uVar17,2)) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x100464224);
          (*pcVar6)();
        }
        FUN_10045a5ec(uVar10,param_1,param_2,param_3,param_4);
        local_80 = 0;
        lStack_78 = 0;
        local_70 = 0;
        local_68 = PTR___swiftEmptyArrayStorage_1007028e8;
        if (cVar1 == '\0') {
          if (uVar20 == 0) {
            uVar24 = (ulong)(uVar8 != 0);
          }
          else {
            uVar24 = 2;
          }
        }
        else if (cVar1 == '\x01') {
          uVar24 = uVar20 - uVar8;
          if (SBORROW8(uVar20,uVar8)) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x100463c9c);
            (*pcVar6)();
          }
        }
        else {
          uVar24 = *(ulong *)(uVar24 + 0x10);
        }
        if ((long)uVar24 < (long)uVar17) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x100464228);
          (*pcVar6)();
        }
        bVar26 = 0;
        local_98 = PTR___swiftEmptyArrayStorage_1007028e8;
        bVar7 = true;
        uVar8 = 0;
        do {
          uVar20 = uVar24;
          if (!bVar7) {
            if ((long)uVar8 <= (long)uVar17) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x1004641d0);
              (*pcVar6)();
            }
            uVar20 = uVar8 - 1;
          }
          if ((long)uVar20 < 0) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x100464128);
            (*pcVar6)();
          }
          uVar8 = *unaff_x20;
          uVar16 = unaff_x20[1];
          cVar1 = (char)unaff_x20[2];
          uVar21 = unaff_x20[3];
          if (cVar1 == '\0') {
            if ((long)uVar20 < 3) {
              if (uVar20 != 2) {
                if (uVar20 == 0) goto LAB_100464268;
                if (uVar20 == 1) goto LAB_100464264;
LAB_100463f04:
                uVar14 = 0;
                uVar18 = 0;
                goto LAB_100463f0c;
              }
              uVar14 = 0;
              uVar18 = uVar16;
              uVar19 = uVar8;
            }
            else {
              if (uVar20 != 3) goto LAB_100463f04;
              uVar14 = 0;
              uVar18 = 0;
              uVar19 = uVar16;
            }
          }
          else {
            if (cVar1 == '\x01') {
              if (SBORROW8(uVar16,uVar8)) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1,0x1004641d8);
                (*pcVar6)();
              }
              if ((long)(uVar16 - uVar8) <= (long)uVar20) goto LAB_100463e2c;
              uVar18 = uVar8 + uVar20;
              if (SCARRY8(uVar8,uVar20)) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1,0x1004641e4);
                (*pcVar6)();
              }
              if ((long)uVar18 < 0) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1,0x1004641e8);
                (*pcVar6)();
              }
              if (*(ulong *)(uVar21 + 0x10) <= uVar18) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1,0x1004641f0);
                (*pcVar6)();
              }
LAB_100463e20:
              uVar14 = *(ulong *)(uVar21 + uVar18 * 8 + 0x20);
            }
            else {
              uVar18 = uVar20;
              if (uVar20 < *(ulong *)(uVar21 + 0x10)) goto LAB_100463e20;
LAB_100463e2c:
              uVar14 = 0;
            }
            if (uVar20 == 0) {
LAB_100464268:
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x10046426c);
              (*pcVar6)();
            }
            uVar18 = uVar20 - 1;
            if (cVar1 == '\x02') {
              if (*(ulong *)(uVar21 + 0x10) < uVar20) goto LAB_100463e60;
LAB_100463e98:
              uVar18 = *(ulong *)(uVar21 + uVar18 * 8 + 0x20);
            }
            else {
              if (SBORROW8(uVar16,uVar8)) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1,0x1004641dc);
                (*pcVar6)();
              }
              if ((long)uVar20 <= (long)(uVar16 - uVar8)) {
                bVar7 = SCARRY8(uVar8,uVar18);
                uVar18 = uVar8 + uVar18;
                if (bVar7) {
                    /* WARNING: Does not return */
                  pcVar6 = (code *)SoftwareBreakpoint(1,0x1004641ec);
                  (*pcVar6)();
                }
                if ((long)uVar18 < 0) {
                    /* WARNING: Does not return */
                  pcVar6 = (code *)SoftwareBreakpoint(1,0x1004641f4);
                  (*pcVar6)();
                }
                if (*(ulong *)(uVar21 + 0x10) <= uVar18) {
                    /* WARNING: Does not return */
                  pcVar6 = (code *)SoftwareBreakpoint(1,0x1004641fc);
                  (*pcVar6)();
                }
                goto LAB_100463e98;
              }
LAB_100463e60:
              uVar18 = 0;
            }
            if (uVar20 == 1) {
LAB_100464264:
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x100464268);
              (*pcVar6)();
            }
            uVar19 = uVar20 - 2;
            if (cVar1 == '\x02') {
              if (uVar19 < *(ulong *)(uVar21 + 0x10)) {
LAB_100463eec:
                uVar19 = *(ulong *)(uVar21 + uVar19 * 8 + 0x20);
                goto LAB_100463f10;
              }
            }
            else {
              if (SBORROW8(uVar16,uVar8)) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1,0x1004641e0);
                (*pcVar6)();
              }
              if ((long)uVar19 < (long)(uVar16 - uVar8)) {
                bVar7 = SCARRY8(uVar8,uVar19);
                uVar19 = uVar8 + uVar19;
                if (bVar7) {
                    /* WARNING: Does not return */
                  pcVar6 = (code *)SoftwareBreakpoint(1,0x1004641f8);
                  (*pcVar6)();
                }
                if ((long)uVar19 < 0) {
                    /* WARNING: Does not return */
                  pcVar6 = (code *)SoftwareBreakpoint(1,0x100464200);
                  (*pcVar6)();
                }
                if (*(ulong *)(uVar21 + 0x10) <= uVar19) {
                    /* WARNING: Does not return */
                  pcVar6 = (code *)SoftwareBreakpoint(1,0x100464204);
                  (*pcVar6)();
                }
                goto LAB_100463eec;
              }
            }
LAB_100463f0c:
            uVar19 = 0;
          }
LAB_100463f10:
          if (uVar14 == uVar9) {
            puVar25 = (ulong *)0xffffffffffffffff;
            uVar14 = uVar9 + uVar18;
            if (!CARRY8(uVar9,uVar18)) goto LAB_100463f40;
          }
          else {
            puVar25 = &local_88;
            FUN_1004636ac();
            uVar14 = local_88;
LAB_100463f40:
            auVar3._8_8_ = 0;
            auVar3._0_8_ = puVar25;
            auVar4._8_8_ = 0;
            auVar4._0_8_ = uVar10;
            uVar18 = SUB168(auVar3 * auVar4,8);
            if ((uVar14 <= uVar18) &&
               (uVar22 = (long)puVar25 * uVar10, uVar14 != uVar18 || uVar19 < uVar22)) {
              if (CARRY8(uVar14,uVar9)) {
                bVar7 = puVar25 == (ulong *)0x0;
                puVar25 = (ulong *)((long)puVar25 + -1);
                if (bVar7) {
                    /* WARNING: Does not return */
                  pcVar6 = (code *)SoftwareBreakpoint(1,0x100464208);
                  (*pcVar6)();
                }
              }
              else {
                if ((uVar22 < uVar10) && (bVar7 = uVar18 == 0, uVar18 = uVar18 - 1, bVar7)) {
                    /* WARNING: Does not return */
                  pcVar6 = (code *)SoftwareBreakpoint(1,0x100464210);
                  (*pcVar6)();
                }
                if ((uVar18 < uVar14 + uVar9) ||
                   ((uVar18 == uVar14 + uVar9 && (uVar22 - uVar10 <= uVar19)))) {
                  bVar7 = puVar25 == (ulong *)0x0;
                  puVar25 = (ulong *)((long)puVar25 + -1);
                  if (bVar7) {
                    /* WARNING: Does not return */
                    pcVar6 = (code *)SoftwareBreakpoint(1,0x10046420c);
                    (*pcVar6)();
                  }
                }
                else {
                  bVar7 = puVar25 < (ulong *)0x2;
                  puVar25 = (ulong *)((long)puVar25 + -2);
                  if (bVar7) {
                    /* WARNING: Does not return */
                    pcVar6 = (code *)SoftwareBreakpoint(1,0x100464214);
                    (*pcVar6)();
                  }
                }
              }
            }
          }
          if (bVar26 < 2) {
            _swift_bridgeObjectRelease(local_98);
            local_70 = (byte)param_3;
            local_80 = param_1;
            lStack_78 = param_2;
            local_68 = param_4;
            _swift_bridgeObjectRetain(param_4);
          }
          else {
            puVar12 = local_98;
            _swift_isUniquelyReferenced_nonNull_native();
            if (((ulong)puVar12 & 1) == 0) {
              puVar12 = (undefined *)0x0;
              FUN_10046b870(0,*(ulong *)(local_98 + 0x18) >> 1);
              _swift_bridgeObjectRelease(local_98);
            }
            else {
              uVar23 = *(undefined8 *)(local_98 + 0x10);
              puVar11 = local_98;
              _swift_isUniquelyReferenced_nonNull_native();
              puVar12 = local_98;
              if (((ulong)puVar11 & 1) == 0) {
                puVar12 = (undefined *)0x0;
                FUN_10046b678(0,uVar23,1,local_98);
                local_68 = puVar12;
              }
              FUN_1004671f8(&local_80,0,uVar23,0);
            }
            local_68 = puVar12;
            _swift_bridgeObjectRetain(param_4);
            FUN_10046a0b4(param_1,param_2,uVar15,param_4);
          }
          FUN_10046a690(puVar25);
          local_98 = local_68;
          bVar26 = local_70;
          lVar5 = lStack_78;
          uVar18 = local_80;
          lVar2 = uVar20 - uVar17;
          if (SBORROW8(uVar20,uVar17)) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x10046412c);
            (*pcVar6)();
          }
          if (SCARRY8(uVar20,1)) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x100464130);
            (*pcVar6)();
          }
          if ((long)(uVar20 + 1) < lVar2) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x100464134);
            (*pcVar6)();
          }
          lVar13 = lVar2;
          FUN_10045d434(lVar2,uVar20 + 1,uVar8,uVar16,cVar1,uVar21);
          FUN_100461618();
          _swift_bridgeObjectRelease(uVar16);
          if (lVar13 == -1) {
            FUN_10045872c(param_1,param_2,uVar15,param_4,lVar2);
            FUN_10047610c(uVar18,lVar5,bVar26,local_98,lVar2);
            if ((uVar18 & 1) != 0) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x1004641d4);
              (*pcVar6)();
            }
          }
          else {
            FUN_10047610c(uVar18,lVar5,bVar26,local_98,lVar2);
            if ((uVar18 & 1) != 0) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x100464124);
              (*pcVar6)();
            }
          }
          bVar7 = false;
          uVar8 = uVar20;
        } while (uVar20 != uVar17);
        _swift_bridgeObjectRelease(local_98);
      }
      if ((long)param_5 < 0) {
        if (SBORROW8(0,param_5)) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x100464248);
          (*pcVar6)();
        }
        FUN_100467434(unaff_x20,-param_5);
        return;
      }
      uVar8 = *unaff_x20;
      FUN_100476d80(uVar8,unaff_x20[1],(char)unaff_x20[2],unaff_x20[3]);
      if ((long)uVar8 <= (long)param_5) {
        FUN_10045d140();
        return;
      }
      FUN_100471440(param_5);
      return;
    }
LAB_100463bac:
    if (SBORROW8(param_2,param_1)) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1,0x10046422c);
      (*pcVar6)();
    }
    if (0 < (long)(param_2 - param_1)) {
      if ((long)param_1 < 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x100464240);
        (*pcVar6)();
      }
      if (*(ulong *)(param_4 + 0x10) <= param_1) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x100464244);
        (*pcVar6)();
      }
      param_4 = param_4 + param_1 * 8;
      goto LAB_100463bd4;
    }
    if (0xffffffffffffff7e < param_5 - 0x41) {
      if ((long)param_5 < 0) {
        param_1 = 0;
        uVar8 = 0;
        if (param_5 < 0xffffffffffffffc1) goto LAB_100463cc8;
        goto LAB_100464258;
      }
      uVar8 = 0;
      param_1 = 0;
      if (0x3f < param_5) goto LAB_100463cc8;
      goto LAB_100463cc4;
    }
  }
  uVar8 = 0;
LAB_100463cc8:
  FUN_1004637fc(uVar8);
  FUN_10045d1e4();
  return;
}

