// rea decompile_all
// name: FUN_100470d1c
// address: 0x100470d1c
// body: available
// range: 0x100470d1c-0x10047143f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_100470d1c(ulong param_1,ulong param_2,ulong param_3,ulong param_4,long param_5)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  code *pcVar4;
  bool bVar5;
  __ContiguousArrayStorageBase *p_Var6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  ulong *puVar20;
  ulong local_80;
  ulong local_78;
  char local_70;
  undefined *local_68;
  
  if (param_1 == 0) {
    _swift_bridgeObjectRetain(param_5);
    local_80 = param_2;
  }
  else {
    uVar11 = param_2;
    FUN_100476d80(param_2,param_3,param_4,param_5);
    local_80 = 0;
    if ((0 < (long)uVar11) && (param_1 < uVar11)) {
      uVar11 = param_1 >> 6;
      local_80 = 0;
      local_78 = 0;
      local_70 = '\0';
      local_68 = PTR___swiftEmptyArrayStorage_1007028e8;
      uVar2 = (uint)param_4 & 0xff;
      bVar5 = (param_4 & 0xff) == 0;
      if ((param_1 & 0x3f) == 0) {
        if (bVar5) {
          uVar18 = (ulong)(param_2 != 0);
          if (param_3 != 0) {
            uVar18 = 2;
          }
        }
        else if (uVar2 == 1) {
          uVar18 = param_3 - param_2;
          if (SBORROW8(param_3,param_2)) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x100470e18);
            (*pcVar4)();
          }
        }
        else {
          uVar18 = *(ulong *)(param_5 + 0x10);
        }
        if ((long)uVar18 < (long)uVar11) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x100471440);
          (*pcVar4)();
        }
        if (uVar18 != uVar11) {
          uVar17 = uVar18 - 1;
          puVar20 = (ulong *)(param_5 + uVar18 * 8 + 0x18);
          do {
            lVar14 = uVar17 + 1;
            if (lVar14 <= (long)uVar11) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1,0x1004713ec);
              (*pcVar4)();
            }
            if ((param_4 & 0xff) == 0) {
              uVar18 = param_2;
              if ((lVar14 != 1) && (uVar18 = param_3, lVar14 != 2)) goto LAB_100471360;
            }
            else if (((uint)param_4 & 0xff) == 1) {
              if (SBORROW8(param_3,param_2)) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1,0x100471404);
                (*pcVar4)();
              }
              if ((long)(param_3 - param_2) < lVar14) {
LAB_100471360:
                uVar18 = 0;
              }
              else {
                uVar18 = param_2 + uVar17;
                if (SCARRY8(param_2,uVar17)) {
                    /* WARNING: Does not return */
                  pcVar4 = (code *)SoftwareBreakpoint(1,0x100471430);
                  (*pcVar4)();
                }
                if ((long)uVar18 < 0) {
                    /* WARNING: Does not return */
                  pcVar4 = (code *)SoftwareBreakpoint(1,0x100471434);
                  (*pcVar4)();
                }
                if (*(ulong *)(param_5 + 0x10) <= uVar18) {
                    /* WARNING: Does not return */
                  pcVar4 = (code *)SoftwareBreakpoint(1,0x100471438);
                  (*pcVar4)();
                }
                uVar18 = *(ulong *)(param_5 + 0x20 + uVar18 * 8);
              }
            }
            else {
              if (*(ulong *)(param_5 + 0x10) <= uVar17) goto LAB_100471360;
              uVar18 = *puVar20;
            }
            uVar12 = -uVar11 + uVar17;
            if ((long)uVar12 < 0) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1,0x1004713f0);
              (*pcVar4)();
            }
            if (local_70 == '\0') {
              uVar13 = uVar18;
              uVar3 = local_78;
              if ((uVar17 != uVar11) && (uVar13 = local_80, uVar3 = uVar18, uVar12 != 1))
              goto LAB_1004712c4;
              local_78 = uVar3;
              local_80 = uVar13;
              local_70 = '\0';
            }
            else {
              if (local_70 == '\x01') {
                if (SBORROW8(local_78,local_80)) {
                    /* WARNING: Does not return */
                  pcVar4 = (code *)SoftwareBreakpoint(1,0x100471408);
                  (*pcVar4)();
                }
                if ((long)(local_78 - local_80) <= (long)uVar12) {
LAB_1004712c4:
                  FUN_10045d35c();
                  goto LAB_1004712cc;
                }
              }
              else if (*(ulong *)(local_68 + 0x10) <= uVar12) goto LAB_1004712c4;
              FUN_10045d2bc();
            }
LAB_1004712cc:
            uVar17 = uVar17 - 1;
            puVar20 = puVar20 + -1;
          } while (-uVar11 + uVar17 != -1);
        }
      }
      else {
        if (bVar5) {
          uVar18 = (ulong)(param_2 != 0);
          if (param_3 != 0) {
            uVar18 = 2;
          }
        }
        else if (uVar2 == 1) {
          uVar18 = param_3 - param_2;
          if (SBORROW8(param_3,param_2)) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x100470dc8);
            (*pcVar4)();
          }
        }
        else {
          uVar18 = *(ulong *)(param_5 + 0x10);
        }
        if ((long)uVar18 < (long)uVar11) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x10047143c);
          (*pcVar4)();
        }
        if (uVar18 != uVar11) {
          uVar12 = 0;
          lVar14 = uVar11 * -8 + 0x18;
          uVar17 = param_4;
          do {
            puVar9 = local_68;
            uVar3 = local_78;
            uVar13 = local_80;
            if ((long)uVar18 <= (long)uVar11) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1,0x1004713e4);
              (*pcVar4)();
            }
            uVar16 = uVar18 - 1;
            if ((uVar17 & 0xff) == 0) {
              uVar17 = param_3;
              if (uVar18 != 2) {
                uVar17 = 0;
              }
              uVar15 = param_2;
              if (uVar18 != 1) {
                uVar15 = uVar17;
              }
            }
            else if (((uint)uVar17 & 0xff) == 1) {
              if (SBORROW8(param_3,param_2)) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1,0x1004713f4);
                (*pcVar4)();
              }
              if ((long)(param_3 - param_2) < (long)uVar18) {
LAB_100470f50:
                uVar15 = 0;
              }
              else {
                uVar17 = param_2 + uVar16;
                if (SCARRY8(param_2,uVar16)) {
                    /* WARNING: Does not return */
                  pcVar4 = (code *)SoftwareBreakpoint(1,0x10047140c);
                  (*pcVar4)();
                }
                if ((long)uVar17 < 0) {
                    /* WARNING: Does not return */
                  pcVar4 = (code *)SoftwareBreakpoint(1,0x100471414);
                  (*pcVar4)();
                }
                if (*(ulong *)(param_5 + 0x10) <= uVar17) {
                    /* WARNING: Does not return */
                  pcVar4 = (code *)SoftwareBreakpoint(1,0x10047141c);
                  (*pcVar4)();
                }
                uVar15 = *(ulong *)(param_5 + 0x20 + uVar17 * 8);
              }
            }
            else {
              if (*(ulong *)(param_5 + 0x10) <= uVar16) goto LAB_100470f50;
              uVar15 = *(ulong *)(param_5 + 0x18 + uVar18 * 8);
            }
            lVar1 = -uVar11 + uVar18;
            uVar17 = lVar1 - 1;
            if ((long)uVar17 < 0) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1,0x1004713e8);
              (*pcVar4)();
            }
            uVar12 = uVar15 >> (param_1 & 0x3f) | uVar12;
            if (local_70 == '\0') {
              if (lVar1 == 1) {
                local_70 = '\0';
                local_80 = uVar12;
              }
              else {
                if (uVar17 != 1) goto LAB_100471110;
                local_70 = '\0';
                local_78 = uVar12;
              }
            }
            else if (local_70 == '\x01') {
              lVar1 = local_78 - local_80;
              if (SBORROW8(local_78,local_80)) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1,0x1004713f8);
                (*pcVar4)();
              }
              if ((long)uVar17 < lVar1) {
                local_80 = 0;
                local_78 = 0;
                local_70 = '\x02';
                if ((long)uVar3 < (long)uVar13) {
                    /* WARNING: Does not return */
                  pcVar4 = (code *)SoftwareBreakpoint(1,0x100471418);
                  (*pcVar4)();
                }
                if ((long)uVar13 < 0) {
                    /* WARNING: Does not return */
                  pcVar4 = (code *)SoftwareBreakpoint(1,0x100471420);
                  (*pcVar4)();
                }
                if ((*(ulong *)(local_68 + 0x10) < uVar13) ||
                   ((long)*(ulong *)(local_68 + 0x10) < (long)uVar3)) {
                    /* WARNING: Does not return */
                  pcVar4 = (code *)SoftwareBreakpoint(1,0x100471424);
                  (*pcVar4)();
                }
                p_Var6 = Swift::__ContiguousArrayStorageBase::typeMetadataAccessor();
                puVar7 = puVar9;
                _swift_unknownObjectRetain();
                _swift_dynamicCastClass();
                if (puVar7 == (undefined *)0x0) {
                  _swift_bridgeObjectRelease(puVar9);
                  puVar7 = PTR___swiftEmptyArrayStorage_1007028e8;
                }
                lVar19 = *(long *)(puVar7 + 0x10);
                _swift_release();
                if (lVar19 == lVar1) {
                  puVar8 = puVar9;
                  _swift_dynamicCastClass(puVar9,p_Var6);
                  puVar7 = PTR___swiftEmptyArrayStorage_1007028e8;
                  if (puVar8 == (undefined *)0x0) goto LAB_100471024;
                }
                else {
                  puVar7 = PTR___swiftEmptyArrayStorage_1007028e8;
                  if (uVar3 != uVar13) {
                    puVar7 = &DAT_100777698;
                    FUN_1001be828();
                    _swift_allocObject();
                    puVar10 = puVar7;
                    _malloc_size();
                    puVar8 = puVar10 + -0x19;
                    if (0x1f < (long)puVar10) {
                      puVar8 = puVar10 + -0x20;
                    }
                    *(long *)(puVar7 + 0x10) = lVar1;
                    *(long *)(puVar7 + 0x18) = ((long)puVar8 >> 3) << 1;
                    _memcpy(puVar7 + 0x20,puVar9 + uVar13 * 8 + 0x20,lVar1 * 8);
                  }
LAB_100471024:
                  _swift_bridgeObjectRelease(puVar9);
                  puVar8 = puVar7;
                }
                if (*(ulong *)(puVar8 + 0x10) <= uVar17) {
                    /* WARNING: Does not return */
                  pcVar4 = (code *)SoftwareBreakpoint(1,0x100471428);
                  (*pcVar4)();
                }
                puVar9 = puVar8;
                _swift_isUniquelyReferenced_nonNull_native();
                if (((ulong)puVar9 & 1) == 0) {
                  FUN_10046b8e8();
                }
                uVar13 = *(ulong *)(puVar8 + 0x10);
                if (uVar13 <= uVar17) {
                    /* WARNING: Does not return */
                  pcVar4 = (code *)SoftwareBreakpoint(1,0x10047142c);
                  (*pcVar4)();
                }
                *(ulong *)(puVar8 + uVar18 * 8 + lVar14) = uVar12;
                local_68 = puVar8;
                if ((uVar12 == 0) && (uVar17 == uVar13 - 1)) {
                  FUN_10045be0c();
                }
              }
              else {
LAB_100471110:
                if (uVar12 != 0) {
                  lVar1 = -uVar11 + uVar18;
                  FUN_10045cef4(lVar1);
                  if (uVar17 < *(ulong *)(local_68 + 0x10)) {
                    /* WARNING: Does not return */
                    pcVar4 = (code *)SoftwareBreakpoint(1,0x1004713fc);
                    (*pcVar4)();
                  }
                  lVar1 = ~*(ulong *)(local_68 + 0x10) + lVar1;
                  if (lVar1 < 0) {
                    /* WARNING: Does not return */
                    pcVar4 = (code *)SoftwareBreakpoint(1,0x100471400);
                    (*pcVar4)();
                  }
                  FUN_100469e64(&local_80,lVar1,0);
                  puVar9 = local_68;
                  puVar7 = local_68;
                  _swift_isUniquelyReferenced_nonNull_native();
                  puVar8 = puVar9;
                  if (((ulong)puVar7 & 1) == 0) {
                    puVar8 = (undefined *)0x0;
                    FUN_10046b678(0,*(long *)(puVar9 + 0x10) + 1,1,puVar9);
                  }
                  uVar18 = *(ulong *)(puVar8 + 0x10);
                  if (*(ulong *)(puVar8 + 0x18) >> 1 <= uVar18) {
                    puVar9 = (undefined *)(ulong)(1 < *(ulong *)(puVar8 + 0x18));
                    FUN_10046b678(puVar9,uVar18 + 1,1,puVar8);
                    puVar8 = puVar9;
                  }
                  *(ulong *)(puVar8 + 0x10) = uVar18 + 1;
                  *(ulong *)(puVar8 + uVar18 * 8 + 0x20) = uVar12;
                  local_68 = puVar8;
                }
              }
            }
            else {
              if (*(ulong *)(local_68 + 0x10) <= uVar17) goto LAB_100471110;
              puVar7 = local_68;
              _swift_isUniquelyReferenced_nonNull_native();
              if (((ulong)puVar7 & 1) == 0) {
                FUN_10046b8e8();
              }
              uVar13 = *(ulong *)(puVar9 + 0x10);
              if (uVar13 <= uVar17) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1,0x100471410);
                (*pcVar4)();
              }
              *(ulong *)(puVar9 + uVar18 * 8 + lVar14) = uVar12;
              local_68 = puVar9;
              if ((uVar12 == 0) && (uVar17 == uVar13 - 1)) {
                FUN_10045be0c();
              }
            }
            uVar12 = uVar15 << (-param_1 & 0x3f);
            uVar17 = param_4 & 0xffffffff;
            uVar18 = uVar16;
          } while (uVar16 != uVar11);
        }
      }
    }
  }
  return local_80;
}

