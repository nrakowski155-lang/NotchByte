// rea decompile_all
// name: FUN_10047084c
// address: 0x10047084c
// body: available
// range: 0x10047084c-0x100470d1b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100470cd8 to 0x10045d68c FUN_10045d68c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10047084c(ulong param_1)

{
  ulong uVar1;
  char cVar2;
  long lVar3;
  code *pcVar4;
  undefined *puVar5;
  __ContiguousArrayStorageBase *p_Var6;
  undefined *puVar7;
  ulong uVar8;
  undefined *puVar9;
  ulong uVar10;
  ulong uVar11;
  ulong *unaff_x20;
  undefined *puVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  
  if (param_1 != 0) {
    uVar1 = param_1 & 0x3f;
    if (uVar1 != 0) {
      uVar15 = 0;
      lVar16 = 4;
      do {
        uVar14 = lVar16 - 4;
        uVar11 = *unaff_x20;
        uVar8 = unaff_x20[1];
        cVar2 = (char)unaff_x20[2];
        if (cVar2 == '\0') {
          if (uVar8 == 0) {
            if (uVar11 == 0 || lVar16 != 4) goto LAB_100470a98;
LAB_100470b3c:
            *unaff_x20 = uVar11 << uVar1 | uVar15;
            *(undefined1 *)(unaff_x20 + 2) = 0;
            uVar10 = uVar11;
          }
          else {
            if (1 < uVar14) {
LAB_100470a98:
              if (uVar15 == 0) break;
            }
            if (uVar14 == 0) goto LAB_100470b3c;
            if (uVar14 != 1) goto LAB_100470ac4;
            unaff_x20[1] = uVar8 << uVar1 | uVar15;
            *(undefined1 *)(unaff_x20 + 2) = 0;
            uVar10 = uVar8;
          }
        }
        else {
          puVar12 = (undefined *)unaff_x20[3];
          if (cVar2 == '\x01') {
            if (SBORROW8(uVar8,uVar11)) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1,0x100470ce8);
              (*pcVar4)();
            }
            if ((long)(uVar8 - uVar11) <= (long)uVar14 && uVar15 == 0) break;
LAB_100470964:
            lVar3 = uVar8 - uVar11;
            if (SBORROW8(uVar8,uVar11)) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1,0x100470ce4);
              (*pcVar4)();
            }
            if ((long)uVar14 < lVar3) {
              uVar10 = uVar11 + uVar14;
              if (SCARRY8(uVar11,uVar14)) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1,0x100470cf8);
                (*pcVar4)();
              }
              if ((long)uVar10 < 0) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1,0x100470cfc);
                (*pcVar4)();
              }
              if (*(ulong *)(puVar12 + 0x10) <= uVar10) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1,0x100470d00);
                (*pcVar4)();
              }
              uVar10 = *(ulong *)(puVar12 + uVar10 * 8 + 0x20);
              *unaff_x20 = 0;
              unaff_x20[1] = 0;
              *(undefined1 *)(unaff_x20 + 2) = 2;
              if ((long)uVar8 < (long)uVar11) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1,0x100470d04);
                (*pcVar4)();
              }
              if ((long)uVar11 < 0) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1,0x100470d08);
                (*pcVar4)();
              }
              if ((*(ulong *)(puVar12 + 0x10) < uVar11) ||
                 ((long)*(ulong *)(puVar12 + 0x10) < (long)uVar8)) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1,0x100470d0c);
                (*pcVar4)();
              }
              p_Var6 = Swift::__ContiguousArrayStorageBase::typeMetadataAccessor();
              puVar5 = puVar12;
              _swift_unknownObjectRetain();
              _swift_dynamicCastClass();
              if (puVar5 == (undefined *)0x0) {
                _swift_bridgeObjectRelease(puVar12);
                puVar5 = PTR___swiftEmptyArrayStorage_1007028e8;
              }
              lVar13 = *(long *)(puVar5 + 0x10);
              _swift_release();
              if (lVar13 == lVar3) {
                puVar7 = puVar12;
                _swift_dynamicCastClass(puVar12,p_Var6);
                puVar5 = PTR___swiftEmptyArrayStorage_1007028e8;
                if (puVar7 == (undefined *)0x0) goto LAB_100470a28;
              }
              else {
                puVar5 = PTR___swiftEmptyArrayStorage_1007028e8;
                if (uVar8 != uVar11) {
                  if (0 < lVar3) {
                    puVar5 = &DAT_100777698;
                    FUN_1001be828();
                    _swift_allocObject();
                    puVar9 = puVar5;
                    _malloc_size();
                    puVar7 = puVar9 + -0x19;
                    if (0x1f < (long)puVar9) {
                      puVar7 = puVar9 + -0x20;
                    }
                    *(long *)(puVar5 + 0x10) = lVar3;
                    *(long *)(puVar5 + 0x18) = ((long)puVar7 >> 3) << 1;
                  }
                  _memcpy(puVar5 + 0x20,puVar12 + uVar11 * 8 + 0x20,lVar3 * 8);
                }
LAB_100470a28:
                _swift_bridgeObjectRelease(puVar12);
                puVar7 = puVar5;
              }
              if (*(ulong *)(puVar7 + 0x10) <= uVar14) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1,0x100470d10);
                (*pcVar4)();
              }
              puVar12 = puVar7;
              _swift_isUniquelyReferenced_nonNull_native();
              if (((ulong)puVar12 & 1) == 0) {
                FUN_10046b8e8();
              }
              uVar11 = *(ulong *)(puVar7 + 0x10);
              if (uVar11 <= uVar14) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1,0x100470d14);
                (*pcVar4)();
              }
              uVar15 = uVar10 << uVar1 | uVar15;
              *(ulong *)(puVar7 + lVar16 * 8) = uVar15;
              unaff_x20[3] = (ulong)puVar7;
              if ((uVar15 == 0) && (uVar14 == uVar11 - 1)) {
                FUN_10045be0c();
              }
              goto LAB_1004708a4;
            }
          }
          else {
            if ((long)*(ulong *)(puVar12 + 0x10) <= (long)uVar14 && uVar15 == 0) break;
            if (cVar2 != '\x02') goto LAB_100470964;
            if (uVar14 < *(ulong *)(puVar12 + 0x10)) {
              uVar10 = *(ulong *)(puVar12 + lVar16 * 8);
              puVar5 = puVar12;
              _swift_isUniquelyReferenced_nonNull_native();
              if (((ulong)puVar5 & 1) == 0) {
                FUN_10046b8e8();
              }
              uVar11 = *(ulong *)(puVar12 + 0x10);
              if (uVar11 <= uVar14) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1,0x100470d18);
                (*pcVar4)();
              }
              uVar15 = uVar10 << uVar1 | uVar15;
              *(ulong *)(puVar12 + lVar16 * 8) = uVar15;
              unaff_x20[3] = (ulong)puVar12;
              if (uVar15 == 0 && uVar14 == uVar11 - 1) {
                FUN_10045be0c();
              }
              goto LAB_1004708a4;
            }
          }
LAB_100470ac4:
          if (uVar15 == 0) {
            uVar10 = 0;
          }
          else {
            if (SCARRY8(uVar14,1)) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1,0x100470cec);
              (*pcVar4)();
            }
            FUN_10045cef4(lVar16 + -3);
            if (uVar14 < *(ulong *)(unaff_x20[3] + 0x10)) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1,0x100470cf0);
              (*pcVar4)();
            }
            lVar3 = (lVar16 - *(ulong *)(unaff_x20[3] + 0x10)) + -4;
            if (lVar3 < 0) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1,0x100470cf4);
              (*pcVar4)();
            }
            FUN_100469e64(lVar3,0);
            uVar10 = unaff_x20[3];
            uVar11 = uVar10;
            _swift_isUniquelyReferenced_nonNull_native();
            uVar8 = uVar10;
            if ((uVar11 & 1) == 0) {
              uVar8 = 0;
              FUN_10046b678(0,*(long *)(uVar10 + 0x10) + 1,1,uVar10);
            }
            uVar11 = *(ulong *)(uVar8 + 0x10);
            uVar10 = uVar8;
            if (*(ulong *)(uVar8 + 0x18) >> 1 <= uVar11) {
              uVar10 = (ulong)(1 < *(ulong *)(uVar8 + 0x18));
              FUN_10046b678(uVar10,uVar11 + 1,1,uVar8);
            }
            *(ulong *)(uVar10 + 0x10) = uVar11 + 1;
            *(ulong *)(uVar10 + uVar11 * 8 + 0x20) = uVar15;
            unaff_x20[3] = uVar10;
            uVar10 = 0;
          }
        }
LAB_1004708a4:
        uVar15 = uVar10 >> ((ulong)(uint)-(int)param_1 & 0x3f);
        lVar16 = lVar16 + 1;
        if (SCARRY8(uVar14,1)) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x100470ce0);
          (*pcVar4)();
        }
      } while( true );
    }
    if (0x3f < param_1) {
      uVar1 = *unaff_x20;
      uVar15 = unaff_x20[1];
      if ((char)unaff_x20[2] == '\0') {
        if (uVar15 != 0 || uVar1 != 0) goto LAB_100470cb8;
      }
      else {
        if ((char)unaff_x20[2] == '\x01') {
          lVar16 = uVar15 - uVar1;
          if (SBORROW8(uVar15,uVar1)) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x100470d1c);
            (*pcVar4)();
          }
        }
        else {
          lVar16 = *(long *)(unaff_x20[3] + 0x10);
        }
        if (0 < lVar16) {
LAB_100470cb8:
          FUN_10045d68c(param_1 >> 6);
          return;
        }
      }
    }
  }
  return;
}

