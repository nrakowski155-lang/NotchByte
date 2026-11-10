// rea decompile_all
// name: FUN_10047610c
// address: 0x10047610c
// body: available
// range: 0x10047610c-0x1004769ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_10047610c(ulong param_1,ulong param_2,char param_3,long param_4,long param_5)

{
  char cVar1;
  long lVar2;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  undefined *puVar6;
  __ContiguousArrayStorageBase *p_Var7;
  undefined *puVar8;
  ulong uVar9;
  undefined *puVar10;
  bool bVar11;
  ulong uVar12;
  ulong uVar13;
  ulong *unaff_x20;
  undefined *puVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  ulong local_88;
  ulong local_68;
  
  if (param_5 < 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x1004769f0);
    (*pcVar3)();
  }
  if (param_3 == '\0') {
    local_68 = (ulong)(param_1 != 0);
    if (param_2 != 0) {
      local_68 = 2;
    }
  }
  else if (param_3 == '\x01') {
    local_68 = param_2 - param_1;
    if (SBORROW8(param_2,param_1)) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x100476170);
      (*pcVar3)();
    }
  }
  else {
    local_68 = *(ulong *)(param_4 + 0x10);
  }
  uVar16 = *unaff_x20;
  uVar9 = unaff_x20[1];
  if ((char)unaff_x20[2] == '\0') {
    if (uVar9 == 0) {
      local_88 = (ulong)(uVar16 != 0);
    }
    else {
      local_88 = 2;
    }
  }
  else if ((char)unaff_x20[2] == '\x01') {
    local_88 = uVar9 - uVar16;
    if (SBORROW8(uVar9,uVar16)) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1004761c0);
      (*pcVar3)();
    }
  }
  else {
    local_88 = *(ulong *)(unaff_x20[3] + 0x10);
  }
  uVar16 = 0;
  bVar11 = false;
  do {
    uVar9 = param_5 + uVar16;
    if ((long)uVar16 < (long)local_68) {
      if (SCARRY8(param_5,uVar16)) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x100476970);
        (*pcVar3)();
      }
    }
    else {
      if (SCARRY8(param_5,uVar16)) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x10047697c);
        (*pcVar3)();
      }
      if (!(bool)((long)uVar9 < (long)local_88 & bVar11)) {
        return bVar11;
      }
    }
    if ((long)uVar9 < 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x100476974);
      (*pcVar3)();
    }
    uVar12 = *unaff_x20;
    uVar15 = unaff_x20[1];
    cVar1 = (char)unaff_x20[2];
    puVar14 = (undefined *)unaff_x20[3];
    if (cVar1 == '\0') {
      uVar17 = uVar12;
      if ((uVar9 != 0) && (uVar17 = uVar15, uVar9 != 1)) goto LAB_100476344;
joined_r0x0001004762d8:
      if (param_3 != '\0') goto LAB_1004762dc;
LAB_100476350:
      uVar13 = param_1;
      if ((uVar16 == 0) || (uVar13 = param_2, uVar16 == 1)) goto LAB_100476380;
LAB_1004764b4:
      bVar4 = false;
      bVar5 = bVar11 == false;
      bVar11 = false;
      if (bVar5) goto LAB_1004764bc;
LAB_10047638c:
      uVar13 = uVar17 - 1;
      if (cVar1 == '\0') {
        if (uVar9 == 0) {
          *unaff_x20 = uVar13;
        }
        else {
          if (uVar9 != 1) goto LAB_100476650;
          unaff_x20[1] = uVar13;
        }
        *(undefined1 *)(unaff_x20 + 2) = 0;
      }
      else if (cVar1 == '\x01') {
        lVar2 = uVar15 - uVar12;
        if (SBORROW8(uVar15,uVar12)) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x10047698c);
          (*pcVar3)();
        }
        if (lVar2 <= (long)uVar9) goto LAB_100476650;
        *unaff_x20 = 0;
        unaff_x20[1] = 0;
        *(undefined1 *)(unaff_x20 + 2) = 2;
        if ((long)uVar15 < (long)uVar12) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x1004769c8);
          (*pcVar3)();
        }
        if ((long)uVar12 < 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x1004769d4);
          (*pcVar3)();
        }
        if ((*(ulong *)(puVar14 + 0x10) < uVar12) ||
           ((long)*(ulong *)(puVar14 + 0x10) < (long)uVar15)) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x1004769dc);
          (*pcVar3)();
        }
        p_Var7 = Swift::__ContiguousArrayStorageBase::typeMetadataAccessor();
        puVar8 = puVar14;
        _swift_bridgeObjectRetain();
        _swift_unknownObjectRetain();
        _swift_dynamicCastClass();
        if (puVar8 == (undefined *)0x0) {
          _swift_bridgeObjectRelease(puVar14);
          puVar8 = PTR___swiftEmptyArrayStorage_1007028e8;
        }
        lVar18 = *(long *)(puVar8 + 0x10);
        _swift_release();
        if (lVar18 == lVar2) {
          puVar6 = puVar14;
          _swift_dynamicCastClass(puVar14,p_Var7);
          _swift_bridgeObjectRelease(puVar14);
          puVar8 = PTR___swiftEmptyArrayStorage_1007028e8;
          if (puVar6 == (undefined *)0x0) goto LAB_100476450;
        }
        else {
          puVar8 = PTR___swiftEmptyArrayStorage_1007028e8;
          if (uVar15 != uVar12) {
            puVar8 = &DAT_100777698;
            FUN_1001be828();
            _swift_allocObject();
            puVar10 = puVar8;
            _malloc_size();
            puVar6 = puVar10 + -0x19;
            if (0x1f < (long)puVar10) {
              puVar6 = puVar10 + -0x20;
            }
            *(long *)(puVar8 + 0x10) = lVar2;
            *(long *)(puVar8 + 0x18) = ((long)puVar6 >> 3) << 1;
            _memcpy(puVar8 + 0x20,puVar14 + uVar12 * 8 + 0x20,lVar2 * 8);
          }
          _swift_bridgeObjectRelease(puVar14);
LAB_100476450:
          _swift_bridgeObjectRelease(puVar14);
          puVar6 = puVar8;
        }
        if (*(ulong *)(puVar6 + 0x10) <= uVar9) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x1004769e0);
          (*pcVar3)();
        }
        puVar14 = puVar6;
        _swift_isUniquelyReferenced_nonNull_native();
        if (((ulong)puVar14 & 1) == 0) {
          FUN_10046b8e8();
        }
        uVar12 = *(ulong *)(puVar6 + 0x10);
        if (uVar12 <= uVar9) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x1004769e8);
          (*pcVar3)();
        }
        *(ulong *)(puVar6 + uVar9 * 8 + 0x20) = uVar13;
        unaff_x20[3] = (ulong)puVar6;
        if ((uVar13 == 0) && (uVar9 == uVar12 - 1)) {
          FUN_10045be0c();
        }
      }
      else if (uVar9 < *(ulong *)(puVar14 + 0x10)) {
        puVar8 = puVar14;
        _swift_isUniquelyReferenced_nonNull_native();
        if (((ulong)puVar8 & 1) == 0) {
          FUN_10046b8e8();
        }
        uVar12 = *(ulong *)(puVar14 + 0x10);
        if (uVar12 <= uVar9) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x1004769c0);
          (*pcVar3)();
        }
        *(ulong *)(puVar14 + uVar9 * 8 + 0x20) = uVar13;
        unaff_x20[3] = (ulong)puVar14;
        if ((uVar13 == 0) && (uVar9 == uVar12 - 1)) {
          FUN_10045be0c();
          bVar11 = (bool)(bVar4 | uVar17 == 0);
          goto LAB_100476224;
        }
      }
      else {
LAB_100476650:
        if (uVar13 != 0) {
          if (SCARRY8(uVar9,1)) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x1004769ac);
            (*pcVar3)();
          }
          FUN_10045cef4(uVar9 + 1);
          lVar2 = uVar9 - *(ulong *)(unaff_x20[3] + 0x10);
          if (uVar9 < *(ulong *)(unaff_x20[3] + 0x10)) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x1004769b0);
            (*pcVar3)();
          }
          if (lVar2 < 0) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x1004769bc);
            (*pcVar3)();
          }
          FUN_100469e64(lVar2,0);
          uVar15 = unaff_x20[3];
          uVar9 = uVar15;
          _swift_isUniquelyReferenced_nonNull_native();
          uVar12 = uVar15;
          if ((uVar9 & 1) == 0) {
            uVar12 = 0;
            FUN_10046b678(0,*(long *)(uVar15 + 0x10) + 1,1,uVar15);
          }
          uVar9 = *(ulong *)(uVar12 + 0x10);
          if (*(ulong *)(uVar12 + 0x18) >> 1 <= uVar9) {
            uVar15 = (ulong)(1 < *(ulong *)(uVar12 + 0x18));
            FUN_10046b678(uVar15,uVar9 + 1,1,uVar12);
            uVar12 = uVar15;
          }
          *(ulong *)(uVar12 + 0x10) = uVar9 + 1;
          *(ulong *)(uVar12 + uVar9 * 8 + 0x20) = uVar13;
          unaff_x20[3] = uVar12;
        }
      }
      bVar11 = (bool)(bVar4 | uVar17 == 0);
    }
    else {
      if (cVar1 == '\x01') {
        if (SBORROW8(uVar15,uVar12)) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x100476980);
          (*pcVar3)();
        }
        if ((long)(uVar15 - uVar12) <= (long)uVar9) goto LAB_100476344;
        uVar17 = uVar12 + uVar9;
        if (SCARRY8(uVar12,uVar9)) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x100476988);
          (*pcVar3)();
        }
        if ((long)uVar17 < 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x100476998);
          (*pcVar3)();
        }
        if (*(ulong *)(puVar14 + 0x10) <= uVar17) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x1004769a0);
          (*pcVar3)();
        }
        uVar17 = *(ulong *)(puVar14 + uVar17 * 8 + 0x20);
      }
      else {
        if (uVar9 < *(ulong *)(puVar14 + 0x10)) {
          uVar17 = *(ulong *)(puVar14 + uVar9 * 8 + 0x20);
          goto joined_r0x0001004762d8;
        }
LAB_100476344:
        uVar17 = 0;
      }
      if (param_3 == '\0') goto LAB_100476350;
LAB_1004762dc:
      if (param_3 != '\x01') {
        if (uVar16 < *(ulong *)(param_4 + 0x10)) {
          uVar13 = *(ulong *)(param_4 + 0x20 + uVar16 * 8);
          goto LAB_100476380;
        }
        goto LAB_1004764b4;
      }
      if (SBORROW8(param_2,param_1)) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x100476984);
        (*pcVar3)();
      }
      if ((long)(param_2 - param_1) <= (long)uVar16) goto LAB_1004764b4;
      uVar13 = param_1 + uVar16;
      if (SCARRY8(param_1,uVar16)) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x100476994);
        (*pcVar3)();
      }
      if ((long)uVar13 < 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x10047699c);
        (*pcVar3)();
      }
      if (*(ulong *)(param_4 + 0x10) <= uVar13) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1004769a4);
        (*pcVar3)();
      }
      uVar13 = *(ulong *)(param_4 + 0x20 + uVar13 * 8);
LAB_100476380:
      bVar4 = uVar17 < uVar13;
      uVar17 = uVar17 - uVar13;
      bVar5 = bVar11 != false;
      bVar11 = bVar4;
      if (bVar5) goto LAB_10047638c;
LAB_1004764bc:
      if (cVar1 == '\0') {
        if (uVar9 == 0) {
          *unaff_x20 = uVar17;
          *(undefined1 *)(unaff_x20 + 2) = 0;
        }
        else {
          if (uVar9 != 1) goto LAB_10047671c;
          unaff_x20[1] = uVar17;
          *(undefined1 *)(unaff_x20 + 2) = 0;
        }
      }
      else {
        if (cVar1 == '\x01') {
          lVar2 = uVar15 - uVar12;
          if (SBORROW8(uVar15,uVar12)) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x100476990);
            (*pcVar3)();
          }
          if (lVar2 <= (long)uVar9) {
LAB_10047671c:
            if (uVar17 != 0) {
              if (SCARRY8(uVar9,1)) {
                    /* WARNING: Does not return */
                pcVar3 = (code *)SoftwareBreakpoint(1,0x1004769a8);
                (*pcVar3)();
              }
              FUN_10045cef4(uVar9 + 1);
              lVar2 = uVar9 - *(ulong *)(unaff_x20[3] + 0x10);
              if (uVar9 < *(ulong *)(unaff_x20[3] + 0x10)) {
                    /* WARNING: Does not return */
                pcVar3 = (code *)SoftwareBreakpoint(1,0x1004769b4);
                (*pcVar3)();
              }
              if (lVar2 < 0) {
                    /* WARNING: Does not return */
                pcVar3 = (code *)SoftwareBreakpoint(1,0x1004769b8);
                (*pcVar3)();
              }
              FUN_100469e64(lVar2,0);
              uVar15 = unaff_x20[3];
              uVar9 = uVar15;
              _swift_isUniquelyReferenced_nonNull_native();
              uVar12 = uVar15;
              if ((uVar9 & 1) == 0) {
                uVar12 = 0;
                FUN_10046b678(0,*(long *)(uVar15 + 0x10) + 1,1,uVar15);
              }
              uVar9 = *(ulong *)(uVar12 + 0x10);
              uVar15 = uVar12;
              if (*(ulong *)(uVar12 + 0x18) >> 1 <= uVar9) {
                uVar15 = (ulong)(1 < *(ulong *)(uVar12 + 0x18));
                FUN_10046b678(uVar15,uVar9 + 1,1,uVar12);
              }
              *(ulong *)(uVar15 + 0x10) = uVar9 + 1;
              *(ulong *)(uVar15 + uVar9 * 8 + 0x20) = uVar17;
              unaff_x20[3] = uVar15;
            }
            goto LAB_100476224;
          }
          *unaff_x20 = 0;
          unaff_x20[1] = 0;
          *(undefined1 *)(unaff_x20 + 2) = 2;
          if ((long)uVar15 < (long)uVar12) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x1004769cc);
            (*pcVar3)();
          }
          if ((long)uVar12 < 0) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x1004769d0);
            (*pcVar3)();
          }
          if ((*(ulong *)(puVar14 + 0x10) < uVar12) ||
             ((long)*(ulong *)(puVar14 + 0x10) < (long)uVar15)) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x1004769d8);
            (*pcVar3)();
          }
          p_Var7 = Swift::__ContiguousArrayStorageBase::typeMetadataAccessor();
          puVar8 = puVar14;
          _swift_bridgeObjectRetain();
          _swift_unknownObjectRetain();
          _swift_dynamicCastClass();
          if (puVar8 == (undefined *)0x0) {
            _swift_bridgeObjectRelease(puVar14);
            puVar8 = PTR___swiftEmptyArrayStorage_1007028e8;
          }
          lVar18 = *(long *)(puVar8 + 0x10);
          _swift_release();
          if (lVar18 == lVar2) {
            puVar6 = puVar14;
            _swift_dynamicCastClass(puVar14,p_Var7);
            _swift_bridgeObjectRelease(puVar14);
            puVar8 = PTR___swiftEmptyArrayStorage_1007028e8;
            if (puVar6 == (undefined *)0x0) goto LAB_100476574;
          }
          else {
            puVar8 = PTR___swiftEmptyArrayStorage_1007028e8;
            if (uVar15 != uVar12) {
              puVar8 = &DAT_100777698;
              FUN_1001be828();
              _swift_allocObject();
              puVar10 = puVar8;
              _malloc_size();
              puVar6 = puVar10 + -0x19;
              if (0x1f < (long)puVar10) {
                puVar6 = puVar10 + -0x20;
              }
              *(long *)(puVar8 + 0x10) = lVar2;
              *(long *)(puVar8 + 0x18) = ((long)puVar6 >> 3) << 1;
              _memcpy(puVar8 + 0x20,puVar14 + uVar12 * 8 + 0x20,lVar2 * 8);
            }
            _swift_bridgeObjectRelease(puVar14);
LAB_100476574:
            _swift_bridgeObjectRelease(puVar14);
            puVar6 = puVar8;
          }
          if (*(ulong *)(puVar6 + 0x10) <= uVar9) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x1004769e4);
            (*pcVar3)();
          }
          puVar14 = puVar6;
          _swift_isUniquelyReferenced_nonNull_native();
          if (((ulong)puVar14 & 1) == 0) {
            FUN_10046b8e8();
          }
          uVar12 = *(ulong *)(puVar6 + 0x10);
          if (uVar12 <= uVar9) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x1004769ec);
            (*pcVar3)();
          }
          *(ulong *)(puVar6 + uVar9 * 8 + 0x20) = uVar17;
          unaff_x20[3] = (ulong)puVar6;
        }
        else {
          if (*(ulong *)(puVar14 + 0x10) <= uVar9) goto LAB_10047671c;
          puVar8 = puVar14;
          _swift_isUniquelyReferenced_nonNull_native();
          if (((ulong)puVar8 & 1) == 0) {
            FUN_10046b8e8();
          }
          uVar12 = *(ulong *)(puVar14 + 0x10);
          if (uVar12 <= uVar9) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x1004769c4);
            (*pcVar3)();
          }
          *(ulong *)(puVar14 + uVar9 * 8 + 0x20) = uVar17;
          unaff_x20[3] = (ulong)puVar14;
        }
        if ((uVar17 == 0) && (uVar9 == uVar12 - 1)) {
          FUN_10045be0c();
        }
      }
    }
LAB_100476224:
    bVar5 = SCARRY8(uVar16,1);
    uVar16 = uVar16 + 1;
    if (bVar5) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x100476978);
      (*pcVar3)();
    }
  } while( true );
}

