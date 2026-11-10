// rea decompile_all
// name: FUN_10046abd0
// address: 0x10046abd0
// body: available
// range: 0x10046abd0-0x10046b5e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10046ac90 to 0x10045872c FUN_10045872c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10046abd0(ulong param_1,ulong param_2,ulong param_3,long param_4,ulong param_5,long param_6
                  )

{
  ulong uVar1;
  char cVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  bool bVar5;
  code *pcVar6;
  bool bVar7;
  bool bVar8;
  __ContiguousArrayStorageBase *p_Var9;
  undefined *puVar10;
  undefined *puVar11;
  ulong uVar12;
  undefined *puVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong *unaff_x20;
  undefined *puVar19;
  long lVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong local_68;
  
  if (param_6 < 0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(1,0x10046b57c);
    (*pcVar6)();
  }
  if (param_5 != 0) {
    if ((param_3 & 0xff) == 0) {
      if (param_2 == 0 && param_1 == 0) {
        return;
      }
    }
    else {
      if (((uint)param_3 & 0xff) == 1) {
        lVar14 = param_2 - param_1;
        if (SBORROW8(param_2,param_1)) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x10046b5e8);
          (*pcVar6)();
        }
      }
      else {
        lVar14 = *(long *)(param_4 + 0x10);
      }
      if (lVar14 < 1) {
        return;
      }
    }
    if (param_5 == 1) {
      FUN_10045872c(param_1,param_2,param_3,param_4,param_6);
      return;
    }
    if ((param_3 & 0xff) == 0) {
      if (param_2 == 0) {
        local_68 = (ulong)(param_1 != 0);
      }
      else {
        local_68 = 2;
      }
    }
    else if (((uint)param_3 & 0xff) == 1) {
      local_68 = param_2 - param_1;
      if (SBORROW8(param_2,param_1)) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x10046acbc);
        (*pcVar6)();
      }
    }
    else {
      local_68 = *(ulong *)(param_4 + 0x10);
    }
    uVar22 = 0;
    bVar8 = false;
    uVar12 = 0;
    uVar23 = param_3;
    while ((((long)uVar22 < (long)local_68 || (bVar8)) || (uVar12 != 0))) {
      if ((uVar23 & 0xff) == 0) {
        uVar15 = param_1;
        if ((uVar22 != 0) && (uVar15 = param_2, uVar22 != 1)) goto LAB_10046add4;
      }
      else if (((uint)uVar23 & 0xff) == 1) {
        if (SBORROW8(param_2,param_1)) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x10046b574);
          (*pcVar6)();
        }
        if ((long)uVar22 < (long)(param_2 - param_1)) {
          uVar15 = param_1 + uVar22;
          if (SCARRY8(param_1,uVar22)) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x10046b588);
            (*pcVar6)();
          }
          if ((long)uVar15 < 0) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x10046b58c);
            (*pcVar6)();
          }
          if (*(ulong *)(param_4 + 0x10) <= uVar15) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x10046b590);
            (*pcVar6)();
          }
          uVar15 = *(ulong *)(param_4 + 0x20 + uVar15 * 8);
        }
        else {
LAB_10046add4:
          uVar15 = 0;
        }
      }
      else {
        if (*(ulong *)(param_4 + 0x10) <= uVar22) goto LAB_10046add4;
        uVar15 = *(ulong *)(param_4 + 0x20 + uVar22 * 8);
      }
      auVar3._8_8_ = 0;
      auVar3._0_8_ = uVar15;
      auVar4._8_8_ = 0;
      auVar4._0_8_ = param_5;
      uVar17 = SUB168(auVar3 * auVar4,8);
      uVar21 = uVar15 * param_5 + uVar12;
      if (CARRY8(uVar15 * param_5,uVar12)) {
        uVar17 = uVar17 + 1;
      }
      uVar12 = param_6 + uVar22;
      if (SCARRY8(param_6,uVar22)) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x10046b568);
        (*pcVar6)();
      }
      if ((long)uVar12 < 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x10046b56c);
        (*pcVar6)();
      }
      uVar15 = *unaff_x20;
      uVar1 = unaff_x20[1];
      cVar2 = (char)unaff_x20[2];
      puVar19 = (undefined *)unaff_x20[3];
      if (cVar2 == '\0') {
        uVar16 = uVar15;
        if ((uVar12 == 0) || (uVar16 = uVar1, uVar12 == 1)) goto LAB_10046ae80;
        if (bVar8) {
          uVar16 = uVar21 + 1;
          if (uVar21 == 0xffffffffffffffff) {
            bVar8 = true;
            goto LAB_10046ad2c;
          }
          bVar7 = false;
          bVar8 = false;
joined_r0x00010046b37c:
          if (SCARRY8(uVar12,1)) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x10046b5ac);
            (*pcVar6)();
          }
          FUN_10045cef4(uVar12 + 1);
          lVar14 = uVar12 - *(ulong *)(unaff_x20[3] + 0x10);
          if (uVar12 < *(ulong *)(unaff_x20[3] + 0x10)) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x10046b5b0);
            (*pcVar6)();
          }
          if (lVar14 < 0) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x10046b5b4);
            (*pcVar6)();
          }
          FUN_100469e64(lVar14,0);
          uVar15 = unaff_x20[3];
          uVar12 = uVar15;
          _swift_isUniquelyReferenced_nonNull_native();
          uVar23 = uVar15;
          if ((uVar12 & 1) == 0) {
            uVar23 = 0;
            FUN_10046b678(0,*(long *)(uVar15 + 0x10) + 1,1,uVar15);
          }
          uVar12 = *(ulong *)(uVar23 + 0x10);
          if (*(ulong *)(uVar23 + 0x18) >> 1 <= uVar12) {
            uVar15 = (ulong)(1 < *(ulong *)(uVar23 + 0x18));
            FUN_10046b678(uVar15,uVar12 + 1,1,uVar23);
            uVar23 = uVar15;
          }
          *(ulong *)(uVar23 + 0x10) = uVar12 + 1;
          *(ulong *)(uVar23 + uVar12 * 8 + 0x20) = uVar16;
          unaff_x20[3] = uVar23;
          uVar23 = param_3 & 0xffffffff;
          goto LAB_10046ad28;
        }
        bVar8 = false;
        if (uVar21 == 0) goto LAB_10046ad2c;
LAB_10046b2d4:
        if (SCARRY8(uVar12,1)) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x10046b5a0);
          (*pcVar6)();
        }
        FUN_10045cef4(uVar12 + 1);
        lVar14 = uVar12 - *(ulong *)(unaff_x20[3] + 0x10);
        if (uVar12 < *(ulong *)(unaff_x20[3] + 0x10)) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x10046b5a4);
          (*pcVar6)();
        }
        if (lVar14 < 0) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x10046b5a8);
          (*pcVar6)();
        }
        FUN_100469e64(lVar14,0);
        uVar15 = unaff_x20[3];
        uVar12 = uVar15;
        _swift_isUniquelyReferenced_nonNull_native();
        uVar23 = uVar15;
        if ((uVar12 & 1) == 0) {
          uVar23 = 0;
          FUN_10046b678(0,*(long *)(uVar15 + 0x10) + 1,1,uVar15);
        }
        uVar12 = *(ulong *)(uVar23 + 0x10);
        if (*(ulong *)(uVar23 + 0x18) >> 1 <= uVar12) {
          uVar15 = (ulong)(1 < *(ulong *)(uVar23 + 0x18));
          FUN_10046b678(uVar15,uVar12 + 1,1,uVar23);
          uVar23 = uVar15;
        }
        *(ulong *)(uVar23 + 0x10) = uVar12 + 1;
        *(ulong *)(uVar23 + uVar12 * 8 + 0x20) = uVar21;
        unaff_x20[3] = uVar23;
        uVar23 = param_3 & 0xffffffff;
      }
      else if (cVar2 == '\x01') {
        lVar14 = uVar1 - uVar15;
        if (SBORROW8(uVar1,uVar15)) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x10046b578);
          (*pcVar6)();
        }
        if ((long)uVar12 < lVar14) {
          uVar16 = uVar15 + uVar12;
          if (SCARRY8(uVar15,uVar12)) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x10046b594);
            (*pcVar6)();
          }
          if ((long)uVar16 < 0) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x10046b598);
            (*pcVar6)();
          }
          if (*(ulong *)(puVar19 + 0x10) <= uVar16) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x10046b59c);
            (*pcVar6)();
          }
          uVar16 = *(ulong *)(puVar19 + uVar16 * 8 + 0x20);
LAB_10046ae80:
          bVar7 = CARRY8(uVar16,uVar21);
          uVar21 = uVar16 + uVar21;
          if (!bVar8) {
            bVar8 = bVar7;
            if (cVar2 == '\0') {
              if (uVar12 == 0) {
                *unaff_x20 = uVar21;
                *(undefined1 *)(unaff_x20 + 2) = 0;
              }
              else {
                if (uVar12 != 1) goto LAB_10046b2c4;
                unaff_x20[1] = uVar21;
                *(undefined1 *)(unaff_x20 + 2) = 0;
              }
              goto LAB_10046ad2c;
            }
            if (cVar2 != '\x01') {
              uVar18 = *(ulong *)(puVar19 + 0x10);
              bVar5 = bVar7;
              goto LAB_10046b258;
            }
            lVar14 = uVar1 - uVar15;
            if (SBORROW8(uVar1,uVar15)) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x10046b584);
              (*pcVar6)();
            }
LAB_10046b018:
            if (lVar14 <= (long)uVar12) {
LAB_10046b2c4:
              if (uVar21 != 0) goto LAB_10046b2d4;
              goto LAB_10046ad2c;
            }
            *unaff_x20 = 0;
            unaff_x20[1] = 0;
            *(undefined1 *)(unaff_x20 + 2) = 2;
            if ((long)uVar1 < (long)uVar15) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x10046b5c4);
              (*pcVar6)();
            }
            if ((long)uVar15 < 0) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x10046b5cc);
              (*pcVar6)();
            }
            if ((*(ulong *)(puVar19 + 0x10) < uVar15) ||
               ((long)*(ulong *)(puVar19 + 0x10) < (long)uVar1)) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x10046b5d4);
              (*pcVar6)();
            }
            p_Var9 = Swift::__ContiguousArrayStorageBase::typeMetadataAccessor();
            puVar11 = puVar19;
            _swift_unknownObjectRetain();
            _swift_dynamicCastClass();
            if (puVar11 == (undefined *)0x0) {
              _swift_bridgeObjectRelease(puVar19);
              puVar11 = PTR___swiftEmptyArrayStorage_1007028e8;
            }
            lVar20 = *(long *)(puVar11 + 0x10);
            _swift_release();
            if (lVar20 == lVar14) {
              puVar10 = puVar19;
              _swift_dynamicCastClass(puVar19,p_Var9);
              puVar11 = PTR___swiftEmptyArrayStorage_1007028e8;
              if (puVar10 == (undefined *)0x0) goto LAB_10046b0b8;
            }
            else {
              puVar11 = PTR___swiftEmptyArrayStorage_1007028e8;
              if (uVar1 != uVar15) {
                puVar11 = &DAT_100777698;
                FUN_1001be828();
                _swift_allocObject();
                puVar13 = puVar11;
                _malloc_size();
                puVar10 = puVar13 + -0x19;
                if (0x1f < (long)puVar13) {
                  puVar10 = puVar13 + -0x20;
                }
                *(long *)(puVar11 + 0x10) = lVar14;
                *(long *)(puVar11 + 0x18) = ((long)puVar10 >> 3) << 1;
                _memcpy(puVar11 + 0x20,puVar19 + uVar15 * 8 + 0x20,lVar14 * 8);
              }
LAB_10046b0b8:
              _swift_bridgeObjectRelease(puVar19);
              puVar10 = puVar11;
            }
            if (*(ulong *)(puVar10 + 0x10) <= uVar12) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x10046b5dc);
              (*pcVar6)();
            }
            puVar19 = puVar10;
            _swift_isUniquelyReferenced_nonNull_native();
            if (((ulong)puVar19 & 1) == 0) {
              FUN_10046b8e8();
            }
            uVar15 = *(ulong *)(puVar10 + 0x10);
            if (uVar15 <= uVar12) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x10046b5e4);
              (*pcVar6)();
            }
            *(ulong *)(puVar10 + uVar12 * 8 + 0x20) = uVar21;
            unaff_x20[3] = (ulong)puVar10;
            if (uVar21 == 0) {
              uVar23 = param_3 & 0xffffffff;
              if (uVar12 == uVar15 - 1) {
                FUN_10045be0c();
              }
            }
            else {
              uVar23 = param_3 & 0xffffffff;
            }
            goto LAB_10046ad2c;
          }
          bVar8 = 0xfffffffffffffffe < uVar21;
          uVar16 = uVar21 + 1;
          bVar5 = bVar7;
          if (cVar2 == '\0') {
            if (uVar12 == 0) {
              *unaff_x20 = uVar16;
            }
            else {
              if (uVar12 != 1) goto LAB_10046b1c4;
              unaff_x20[1] = uVar16;
            }
            *(undefined1 *)(unaff_x20 + 2) = 0;
          }
          else {
            if (cVar2 == '\x01') {
              lVar14 = uVar1 - uVar15;
              if (SBORROW8(uVar1,uVar15)) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1,0x10046b580);
                (*pcVar6)();
              }
              goto joined_r0x00010046b00c;
            }
            if (uVar12 < *(ulong *)(puVar19 + 0x10)) goto LAB_10046b160;
LAB_10046b1c4:
            bVar7 = bVar5;
            if (uVar16 != 0) goto joined_r0x00010046b37c;
          }
        }
        else {
          bVar7 = false;
          bVar5 = !bVar8;
          bVar8 = false;
          if (bVar5) goto LAB_10046b018;
          bVar8 = 0xfffffffffffffffe < uVar21;
          uVar16 = uVar21 + 1;
joined_r0x00010046b00c:
          bVar5 = bVar7;
          if (lVar14 <= (long)uVar12) goto LAB_10046b1c4;
          *unaff_x20 = 0;
          unaff_x20[1] = 0;
          *(undefined1 *)(unaff_x20 + 2) = 2;
          if ((long)uVar1 < (long)uVar15) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x10046b5c0);
            (*pcVar6)();
          }
          if ((long)uVar15 < 0) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x10046b5c8);
            (*pcVar6)();
          }
          if ((*(ulong *)(puVar19 + 0x10) < uVar15) ||
             ((long)*(ulong *)(puVar19 + 0x10) < (long)uVar1)) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x10046b5d0);
            (*pcVar6)();
          }
          p_Var9 = Swift::__ContiguousArrayStorageBase::typeMetadataAccessor();
          puVar11 = puVar19;
          _swift_unknownObjectRetain();
          _swift_dynamicCastClass();
          if (puVar11 == (undefined *)0x0) {
            _swift_bridgeObjectRelease(puVar19);
            puVar11 = PTR___swiftEmptyArrayStorage_1007028e8;
          }
          lVar20 = *(long *)(puVar11 + 0x10);
          _swift_release();
          if (lVar20 == lVar14) {
            puVar10 = puVar19;
            _swift_dynamicCastClass(puVar19,p_Var9);
            puVar11 = PTR___swiftEmptyArrayStorage_1007028e8;
            if (puVar10 == (undefined *)0x0) goto LAB_10046af50;
          }
          else {
            puVar11 = PTR___swiftEmptyArrayStorage_1007028e8;
            if (uVar1 != uVar15) {
              puVar11 = &DAT_100777698;
              FUN_1001be828();
              _swift_allocObject();
              puVar13 = puVar11;
              _malloc_size();
              puVar10 = puVar13 + -0x19;
              if (0x1f < (long)puVar13) {
                puVar10 = puVar13 + -0x20;
              }
              *(long *)(puVar11 + 0x10) = lVar14;
              *(long *)(puVar11 + 0x18) = ((long)puVar10 >> 3) << 1;
              _memcpy(puVar11 + 0x20,puVar19 + uVar15 * 8 + 0x20,lVar14 * 8);
            }
LAB_10046af50:
            _swift_bridgeObjectRelease(puVar19);
            puVar10 = puVar11;
          }
          if (*(ulong *)(puVar10 + 0x10) <= uVar12) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x10046b5d8);
            (*pcVar6)();
          }
          puVar19 = puVar10;
          _swift_isUniquelyReferenced_nonNull_native();
          if (((ulong)puVar19 & 1) == 0) {
            FUN_10046b8e8();
          }
          uVar15 = *(ulong *)(puVar10 + 0x10);
          if (uVar15 <= uVar12) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x10046b5e0);
            (*pcVar6)();
          }
          *(ulong *)(puVar10 + uVar12 * 8 + 0x20) = uVar16;
          unaff_x20[3] = (ulong)puVar10;
          if (uVar16 == 0) {
            uVar23 = param_3 & 0xffffffff;
            if (uVar12 == uVar15 - 1) {
              FUN_10045be0c();
            }
          }
          else {
            uVar23 = param_3 & 0xffffffff;
          }
        }
LAB_10046ad28:
        bVar8 = (bool)(bVar7 | bVar8);
      }
      else {
        uVar18 = *(ulong *)(puVar19 + 0x10);
        if (uVar12 < uVar18) {
          uVar16 = *(ulong *)(puVar19 + uVar12 * 8 + 0x20);
          goto LAB_10046ae80;
        }
        bVar7 = false;
        bVar5 = false;
        if (bVar8) {
          bVar8 = 0xfffffffffffffffe < uVar21;
          uVar16 = uVar21 + 1;
          bVar5 = false;
          if (uVar18 <= uVar12) goto LAB_10046b1c4;
LAB_10046b160:
          puVar11 = puVar19;
          _swift_isUniquelyReferenced_nonNull_native();
          if (((ulong)puVar11 & 1) == 0) {
            FUN_10046b8e8();
          }
          uVar15 = *(ulong *)(puVar19 + 0x10);
          if (uVar15 <= uVar12) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x10046b5b8);
            (*pcVar6)();
          }
          *(ulong *)(puVar19 + uVar12 * 8 + 0x20) = uVar16;
          unaff_x20[3] = (ulong)puVar19;
          if ((uVar16 == 0) && (uVar12 == uVar15 - 1)) {
            FUN_10045be0c();
          }
          goto LAB_10046ad28;
        }
LAB_10046b258:
        bVar8 = bVar5;
        if (uVar18 <= uVar12) goto LAB_10046b2c4;
        puVar11 = puVar19;
        _swift_isUniquelyReferenced_nonNull_native();
        if (((ulong)puVar11 & 1) == 0) {
          FUN_10046b8e8();
        }
        uVar15 = *(ulong *)(puVar19 + 0x10);
        if (uVar15 <= uVar12) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x10046b5bc);
          (*pcVar6)();
        }
        *(ulong *)(puVar19 + uVar12 * 8 + 0x20) = uVar21;
        unaff_x20[3] = (ulong)puVar19;
        if ((uVar21 == 0) && (uVar12 == uVar15 - 1)) {
          FUN_10045be0c();
        }
      }
LAB_10046ad2c:
      bVar7 = SCARRY8(uVar22,1);
      uVar22 = uVar22 + 1;
      uVar12 = uVar17;
      if (bVar7) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x10046b570);
        (*pcVar6)();
      }
    }
  }
  return;
}

