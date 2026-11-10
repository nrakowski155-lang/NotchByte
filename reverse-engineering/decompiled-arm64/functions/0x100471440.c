// rea decompile_all
// name: FUN_100471440
// address: 0x100471440
// body: available
// range: 0x100471440-0x10047192b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100471440(ulong param_1)

{
  code *pcVar1;
  ulong uVar2;
  __ContiguousArrayStorageBase *p_Var3;
  undefined *puVar4;
  undefined *puVar5;
  ulong uVar6;
  undefined *puVar7;
  ulong *puVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong *unaff_x20;
  ulong uVar12;
  undefined *puVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  
  if (param_1 != 0) {
    uVar2 = *unaff_x20;
    uVar10 = unaff_x20[2];
    puVar8 = unaff_x20 + 3;
    uVar12 = *puVar8;
    FUN_100476d80(uVar2,unaff_x20[1],(byte)uVar10,uVar12);
    if (((long)uVar2 >= 1 && param_1 <= uVar2) && ((long)uVar2 < 1 || uVar2 != param_1)) {
      uVar2 = param_1 & 0x3f;
      if (0x3f < param_1) {
        FUN_10045d5ac(param_1 >> 6);
      }
      if (uVar2 != 0) {
        uVar10 = *unaff_x20;
        uVar12 = unaff_x20[1];
        if ((char)unaff_x20[2] == '\0') {
          uVar6 = (ulong)(uVar10 != 0);
          if (uVar12 != 0) {
            uVar6 = 2;
          }
        }
        else if ((char)unaff_x20[2] == '\x01') {
          uVar6 = uVar12 - uVar10;
          if (SBORROW8(uVar12,uVar10)) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x100471504);
            (*pcVar1)();
          }
        }
        else {
          uVar6 = *(ulong *)(*puVar8 + 0x10);
        }
        if (SBORROW8(uVar6,1)) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x10047192c);
          (*pcVar1)();
        }
        if (-1 < (long)(uVar6 - 1)) {
          uVar10 = 0;
          lVar16 = uVar6 + 3;
          do {
            uVar14 = lVar16 - 4;
            uVar12 = *unaff_x20;
            uVar6 = unaff_x20[1];
            if ((char)unaff_x20[2] == '\0') {
              if (uVar14 != 1) {
                if (uVar14 == 0) {
                  *unaff_x20 = uVar12 >> uVar2 | uVar10;
                  *(undefined1 *)(unaff_x20 + 2) = 0;
                  return;
                }
                goto LAB_10047175c;
              }
              unaff_x20[1] = uVar6 >> uVar2 | uVar10;
              *(undefined1 *)(unaff_x20 + 2) = 0;
              uVar11 = uVar6;
            }
            else {
              puVar13 = (undefined *)unaff_x20[3];
              if ((char)unaff_x20[2] == '\x01') {
                lVar9 = uVar6 - uVar12;
                if (SBORROW8(uVar6,uVar12)) {
                    /* WARNING: Does not return */
                  pcVar1 = (code *)SoftwareBreakpoint(1,0x1004718f8);
                  (*pcVar1)();
                }
                if (lVar9 <= (long)uVar14) {
LAB_10047175c:
                  if (uVar10 == 0) {
                    uVar11 = 0;
                  }
                  else {
                    if (SCARRY8(uVar14,1)) {
                    /* WARNING: Does not return */
                      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004718fc);
                      (*pcVar1)();
                    }
                    FUN_10045cef4(lVar16 + -3);
                    if ((long)uVar14 < *(long *)(unaff_x20[3] + 0x10)) {
                    /* WARNING: Does not return */
                      pcVar1 = (code *)SoftwareBreakpoint(1,0x100471900);
                      (*pcVar1)();
                    }
                    lVar9 = (lVar16 - *(long *)(unaff_x20[3] + 0x10)) + -4;
                    if (lVar9 < 0) {
                    /* WARNING: Does not return */
                      pcVar1 = (code *)SoftwareBreakpoint(1,0x100471904);
                      (*pcVar1)();
                    }
                    FUN_100469e64(lVar9,0);
                    uVar11 = *puVar8;
                    uVar12 = uVar11;
                    _swift_isUniquelyReferenced_nonNull_native();
                    uVar6 = uVar11;
                    if ((uVar12 & 1) == 0) {
                      uVar6 = 0;
                      FUN_10046b678(0,*(long *)(uVar11 + 0x10) + 1,1,uVar11);
                    }
                    uVar12 = *(ulong *)(uVar6 + 0x10);
                    uVar11 = uVar6;
                    if (*(ulong *)(uVar6 + 0x18) >> 1 <= uVar12) {
                      uVar11 = (ulong)(1 < *(ulong *)(uVar6 + 0x18));
                      FUN_10046b678(uVar11,uVar12 + 1,1,uVar6);
                    }
                    *(ulong *)(uVar11 + 0x10) = uVar12 + 1;
                    *(ulong *)(uVar11 + uVar12 * 8 + 0x20) = uVar10;
                    *puVar8 = uVar11;
                    uVar11 = 0;
                  }
                  goto LAB_1004715ac;
                }
                uVar11 = uVar12 + uVar14;
                if (SCARRY8(uVar12,uVar14)) {
                    /* WARNING: Does not return */
                  pcVar1 = (code *)SoftwareBreakpoint(1,0x10047190c);
                  (*pcVar1)();
                }
                if ((long)uVar11 < 0) {
                    /* WARNING: Does not return */
                  pcVar1 = (code *)SoftwareBreakpoint(1,0x100471910);
                  (*pcVar1)();
                }
                if (*(ulong *)(puVar13 + 0x10) <= uVar11) {
                    /* WARNING: Does not return */
                  pcVar1 = (code *)SoftwareBreakpoint(1,0x100471914);
                  (*pcVar1)();
                }
                uVar11 = *(ulong *)(puVar13 + uVar11 * 8 + 0x20);
                *unaff_x20 = 0;
                unaff_x20[1] = 0;
                *(undefined1 *)(unaff_x20 + 2) = 2;
                if ((long)uVar6 < (long)uVar12) {
                    /* WARNING: Does not return */
                  pcVar1 = (code *)SoftwareBreakpoint(1,0x100471918);
                  (*pcVar1)();
                }
                if ((long)uVar12 < 0) {
                    /* WARNING: Does not return */
                  pcVar1 = (code *)SoftwareBreakpoint(1,0x10047191c);
                  (*pcVar1)();
                }
                if ((*(ulong *)(puVar13 + 0x10) < uVar12) ||
                   ((long)*(ulong *)(puVar13 + 0x10) < (long)uVar6)) {
                    /* WARNING: Does not return */
                  pcVar1 = (code *)SoftwareBreakpoint(1,0x100471920);
                  (*pcVar1)();
                }
                p_Var3 = Swift::__ContiguousArrayStorageBase::typeMetadataAccessor();
                puVar5 = puVar13;
                _swift_unknownObjectRetain();
                _swift_dynamicCastClass();
                if (puVar5 == (undefined *)0x0) {
                  _swift_bridgeObjectRelease(puVar13);
                  puVar5 = PTR___swiftEmptyArrayStorage_1007028e8;
                }
                lVar15 = *(long *)(puVar5 + 0x10);
                _swift_release();
                if (lVar15 == lVar9) {
                  puVar4 = puVar13;
                  _swift_dynamicCastClass(puVar13,p_Var3);
                  puVar5 = PTR___swiftEmptyArrayStorage_1007028e8;
                  if (puVar4 == (undefined *)0x0) goto LAB_10047169c;
                }
                else {
                  puVar5 = PTR___swiftEmptyArrayStorage_1007028e8;
                  if (uVar6 != uVar12) {
                    if (0 < lVar9) {
                      puVar5 = &DAT_100777698;
                      FUN_1001be828();
                      _swift_allocObject();
                      puVar7 = puVar5;
                      _malloc_size();
                      puVar4 = puVar7 + -0x19;
                      if (0x1f < (long)puVar7) {
                        puVar4 = puVar7 + -0x20;
                      }
                      *(long *)(puVar5 + 0x10) = lVar9;
                      *(long *)(puVar5 + 0x18) = ((long)puVar4 >> 3) << 1;
                    }
                    _memcpy(puVar5 + 0x20,puVar13 + uVar12 * 8 + 0x20,lVar9 * 8);
                  }
LAB_10047169c:
                  _swift_bridgeObjectRelease(puVar13);
                  puVar4 = puVar5;
                }
                if (*(long *)(puVar4 + 0x10) <= (long)uVar14) {
                    /* WARNING: Does not return */
                  pcVar1 = (code *)SoftwareBreakpoint(1,0x100471924);
                  (*pcVar1)();
                }
                puVar13 = puVar4;
                _swift_isUniquelyReferenced_nonNull_native();
                if (((ulong)puVar13 & 1) == 0) {
                  FUN_10046b8e8();
                }
                lVar9 = *(long *)(puVar4 + 0x10);
                if (lVar9 <= (long)uVar14) {
                    /* WARNING: Does not return */
                  pcVar1 = (code *)SoftwareBreakpoint(1,0x100471928);
                  (*pcVar1)();
                }
                uVar10 = uVar11 >> uVar2 | uVar10;
                *(ulong *)(puVar4 + lVar16 * 8) = uVar10;
                *puVar8 = (ulong)puVar4;
                if ((uVar10 != 0) || (uVar14 != lVar9 - 1U)) goto LAB_1004715ac;
              }
              else {
                if (*(ulong *)(puVar13 + 0x10) <= uVar14) goto LAB_10047175c;
                uVar11 = *(ulong *)(puVar13 + lVar16 * 8);
                puVar5 = puVar13;
                _swift_isUniquelyReferenced_nonNull_native();
                if (((ulong)puVar5 & 1) == 0) {
                  FUN_10046b8e8();
                }
                uVar12 = *(ulong *)(puVar13 + 0x10);
                if (uVar12 <= uVar14) {
                    /* WARNING: Does not return */
                  pcVar1 = (code *)SoftwareBreakpoint(1,0x100471908);
                  (*pcVar1)();
                }
                uVar10 = uVar11 >> uVar2 | uVar10;
                *(ulong *)(puVar13 + lVar16 * 8) = uVar10;
                *puVar8 = (ulong)puVar13;
                if (uVar10 != 0 || uVar14 != uVar12 - 1) goto LAB_1004715ac;
              }
              FUN_10045be0c();
            }
LAB_1004715ac:
            uVar10 = uVar11 << (-param_1 & 0x3f);
            lVar16 = lVar16 + -1;
          } while (0 < (long)uVar14);
        }
      }
    }
    else if ((byte)uVar10 < 2) {
      _swift_bridgeObjectRelease(uVar12);
      *unaff_x20 = 0;
      unaff_x20[1] = 0;
      *(undefined1 *)(unaff_x20 + 2) = 0;
      unaff_x20[3] = (ulong)PTR___swiftEmptyArrayStorage_1007028e8;
    }
    else {
      uVar2 = *puVar8;
      _swift_isUniquelyReferenced_nonNull_native();
      uVar10 = *puVar8;
      if ((uVar2 & 1) == 0) {
        uVar2 = 0;
        FUN_10046b870(0,*(ulong *)(uVar10 + 0x18) >> 1);
        _swift_bridgeObjectRelease(uVar10);
        *puVar8 = uVar2;
      }
      else {
        FUN_10046729c(0,*(undefined8 *)(uVar10 + 0x10));
      }
      FUN_10046a0b4(0,0,0,PTR___swiftEmptyArrayStorage_1007028e8);
    }
  }
  return;
}

