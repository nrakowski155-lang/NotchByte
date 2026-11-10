// rea decompile_all
// name: FUN_10045872c
// address: 0x10045872c
// body: available
// range: 0x10045872c-0x100458f87 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_10045872c(ulong param_1,ulong param_2,char param_3,long param_4,long param_5)

{
  char cVar1;
  long lVar2;
  bool bVar3;
  code *pcVar4;
  bool bVar5;
  bool bVar6;
  undefined *puVar7;
  __ContiguousArrayStorageBase *p_Var8;
  undefined *puVar9;
  ulong uVar10;
  undefined *puVar11;
  ulong uVar12;
  ulong uVar13;
  ulong *unaff_x20;
  undefined *puVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  ulong local_68;
  
  if (param_5 < 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x100458f88);
    (*pcVar4)();
  }
  if (param_3 == '\0') {
    if (param_2 == 0) {
      local_68 = (ulong)(param_1 != 0);
    }
    else {
      local_68 = 2;
    }
  }
  else if (param_3 == '\x01') {
    local_68 = param_2 - param_1;
    if (SBORROW8(param_2,param_1)) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x100458788);
      (*pcVar4)();
    }
  }
  else {
    local_68 = *(ulong *)(param_4 + 0x10);
  }
  uVar17 = 0;
  bVar5 = false;
  do {
    if (((long)local_68 <= (long)uVar17) && (!bVar5)) {
      return;
    }
    uVar10 = param_5 + uVar17;
    if (SCARRY8(param_5,uVar17)) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x100458f0c);
      (*pcVar4)();
    }
    if ((long)uVar10 < 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x100458f10);
      (*pcVar4)();
    }
    uVar12 = *unaff_x20;
    uVar15 = unaff_x20[1];
    cVar1 = (char)unaff_x20[2];
    puVar14 = (undefined *)unaff_x20[3];
    if (cVar1 == '\0') {
      uVar16 = uVar12;
      if ((uVar10 != 0) && (uVar16 = uVar15, uVar10 != 1)) goto LAB_1004588f0;
joined_r0x000100458884:
      if (param_3 != '\0') goto LAB_100458888;
LAB_1004588fc:
      uVar13 = param_1;
      if ((uVar17 != 0) && (uVar13 = param_2, uVar17 != 1)) goto LAB_100458a58;
LAB_10045892c:
      bVar6 = CARRY8(uVar16,uVar13);
      uVar16 = uVar16 + uVar13;
      bVar3 = bVar6;
      if (bVar5) goto LAB_100458938;
LAB_100458a60:
      bVar5 = bVar3;
      if (cVar1 == '\0') {
        if (uVar10 == 0) {
          *unaff_x20 = uVar16;
          *(undefined1 *)(unaff_x20 + 2) = 0;
        }
        else {
          if (uVar10 != 1) goto LAB_100458cbc;
          unaff_x20[1] = uVar16;
          *(undefined1 *)(unaff_x20 + 2) = 0;
        }
      }
      else {
        if (cVar1 == '\x01') {
          lVar2 = uVar15 - uVar12;
          if (SBORROW8(uVar15,uVar12)) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x100458f28);
            (*pcVar4)();
          }
          if (lVar2 <= (long)uVar10) {
LAB_100458cbc:
            if (uVar16 != 0) {
              if (SCARRY8(uVar10,1)) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1,0x100458f40);
                (*pcVar4)();
              }
              FUN_10045cef4(uVar10 + 1);
              lVar2 = uVar10 - *(ulong *)(unaff_x20[3] + 0x10);
              if (uVar10 < *(ulong *)(unaff_x20[3] + 0x10)) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1,0x100458f44);
                (*pcVar4)();
              }
              if (lVar2 < 0) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1,0x100458f48);
                (*pcVar4)();
              }
              FUN_100469e64(lVar2,0);
              uVar15 = unaff_x20[3];
              uVar10 = uVar15;
              _swift_isUniquelyReferenced_nonNull_native();
              uVar12 = uVar15;
              if ((uVar10 & 1) == 0) {
                uVar12 = 0;
                FUN_10046b678(0,*(long *)(uVar15 + 0x10) + 1,1,uVar15);
              }
              uVar10 = *(ulong *)(uVar12 + 0x10);
              uVar15 = uVar12;
              if (*(ulong *)(uVar12 + 0x18) >> 1 <= uVar10) {
                uVar15 = (ulong)(1 < *(ulong *)(uVar12 + 0x18));
                FUN_10046b678(uVar15,uVar10 + 1,1,uVar12);
              }
              *(ulong *)(uVar15 + 0x10) = uVar10 + 1;
              *(ulong *)(uVar15 + uVar10 * 8 + 0x20) = uVar16;
              unaff_x20[3] = uVar15;
            }
            goto LAB_1004587ec;
          }
          *unaff_x20 = 0;
          unaff_x20[1] = 0;
          *(undefined1 *)(unaff_x20 + 2) = 2;
          if ((long)uVar15 < (long)uVar12) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x100458f60);
            (*pcVar4)();
          }
          if ((long)uVar12 < 0) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x100458f6c);
            (*pcVar4)();
          }
          if ((*(ulong *)(puVar14 + 0x10) < uVar12) ||
             ((long)*(ulong *)(puVar14 + 0x10) < (long)uVar15)) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x100458f70);
            (*pcVar4)();
          }
          p_Var8 = Swift::__ContiguousArrayStorageBase::typeMetadataAccessor();
          puVar9 = puVar14;
          _swift_bridgeObjectRetain();
          _swift_unknownObjectRetain();
          _swift_dynamicCastClass();
          if (puVar9 == (undefined *)0x0) {
            _swift_bridgeObjectRelease(puVar14);
            puVar9 = PTR___swiftEmptyArrayStorage_1007028e8;
          }
          lVar18 = *(long *)(puVar9 + 0x10);
          _swift_release();
          if (lVar18 == lVar2) {
            puVar7 = puVar14;
            _swift_dynamicCastClass(puVar14,p_Var8);
            _swift_bridgeObjectRelease(puVar14);
            puVar9 = PTR___swiftEmptyArrayStorage_1007028e8;
            if (puVar7 == (undefined *)0x0) goto LAB_100458b14;
          }
          else {
            puVar9 = PTR___swiftEmptyArrayStorage_1007028e8;
            if (uVar15 != uVar12) {
              puVar9 = &DAT_100777698;
              FUN_1001be828();
              _swift_allocObject();
              puVar11 = puVar9;
              _malloc_size();
              puVar7 = puVar11 + -0x19;
              if (0x1f < (long)puVar11) {
                puVar7 = puVar11 + -0x20;
              }
              *(long *)(puVar9 + 0x10) = lVar2;
              *(long *)(puVar9 + 0x18) = ((long)puVar7 >> 3) << 1;
              _memcpy(puVar9 + 0x20,puVar14 + uVar12 * 8 + 0x20,lVar2 * 8);
            }
            _swift_bridgeObjectRelease(puVar14);
LAB_100458b14:
            _swift_bridgeObjectRelease(puVar14);
            puVar7 = puVar9;
          }
          if (*(ulong *)(puVar7 + 0x10) <= uVar10) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x100458f78);
            (*pcVar4)();
          }
          puVar14 = puVar7;
          _swift_isUniquelyReferenced_nonNull_native();
          if (((ulong)puVar14 & 1) == 0) {
            FUN_10046b8e8();
          }
          uVar12 = *(ulong *)(puVar7 + 0x10);
          if (uVar12 <= uVar10) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x100458f80);
            (*pcVar4)();
          }
          *(ulong *)(puVar7 + uVar10 * 8 + 0x20) = uVar16;
          unaff_x20[3] = (ulong)puVar7;
        }
        else {
          if (*(ulong *)(puVar14 + 0x10) <= uVar10) goto LAB_100458cbc;
          puVar9 = puVar14;
          _swift_isUniquelyReferenced_nonNull_native();
          if (((ulong)puVar9 & 1) == 0) {
            FUN_10046b8e8();
          }
          uVar12 = *(ulong *)(puVar14 + 0x10);
          if (uVar12 <= uVar10) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x100458f5c);
            (*pcVar4)();
          }
          *(ulong *)(puVar14 + uVar10 * 8 + 0x20) = uVar16;
          unaff_x20[3] = (ulong)puVar14;
        }
        if ((uVar16 == 0) && (uVar10 == uVar12 - 1)) {
          FUN_10045be0c();
        }
      }
    }
    else {
      if (cVar1 == '\x01') {
        if (SBORROW8(uVar15,uVar12)) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x100458f18);
          (*pcVar4)();
        }
        if ((long)(uVar15 - uVar12) <= (long)uVar10) goto LAB_1004588f0;
        uVar16 = uVar12 + uVar10;
        if (SCARRY8(uVar12,uVar10)) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x100458f20);
          (*pcVar4)();
        }
        if ((long)uVar16 < 0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x100458f30);
          (*pcVar4)();
        }
        if (*(ulong *)(puVar14 + 0x10) <= uVar16) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x100458f38);
          (*pcVar4)();
        }
        uVar16 = *(ulong *)(puVar14 + uVar16 * 8 + 0x20);
      }
      else {
        if (uVar10 < *(ulong *)(puVar14 + 0x10)) {
          uVar16 = *(ulong *)(puVar14 + uVar10 * 8 + 0x20);
          goto joined_r0x000100458884;
        }
LAB_1004588f0:
        uVar16 = 0;
      }
      if (param_3 == '\0') goto LAB_1004588fc;
LAB_100458888:
      if (param_3 != '\x01') {
        if (*(ulong *)(param_4 + 0x10) <= uVar17) goto LAB_100458a58;
        uVar13 = *(ulong *)(param_4 + 0x20 + uVar17 * 8);
        goto LAB_10045892c;
      }
      if (SBORROW8(param_2,param_1)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x100458f1c);
        (*pcVar4)();
      }
      if ((long)uVar17 < (long)(param_2 - param_1)) {
        uVar13 = param_1 + uVar17;
        if (SCARRY8(param_1,uVar17)) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x100458f2c);
          (*pcVar4)();
        }
        if ((long)uVar13 < 0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x100458f34);
          (*pcVar4)();
        }
        if (*(ulong *)(param_4 + 0x10) <= uVar13) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x100458f3c);
          (*pcVar4)();
        }
        uVar13 = *(ulong *)(param_4 + 0x20 + uVar13 * 8);
        goto LAB_10045892c;
      }
LAB_100458a58:
      bVar6 = false;
      bVar3 = false;
      if (!bVar5) goto LAB_100458a60;
LAB_100458938:
      bVar5 = 0xfffffffffffffffe < uVar16;
      uVar16 = uVar16 + 1;
      if (cVar1 == '\0') {
        if (uVar10 == 0) {
          *unaff_x20 = uVar16;
        }
        else {
          if (uVar10 != 1) goto LAB_100458bf0;
          unaff_x20[1] = uVar16;
        }
        *(undefined1 *)(unaff_x20 + 2) = 0;
      }
      else {
        if (cVar1 == '\x01') {
          lVar2 = uVar15 - uVar12;
          if (SBORROW8(uVar15,uVar12)) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x100458f24);
            (*pcVar4)();
          }
          if (lVar2 <= (long)uVar10) {
LAB_100458bf0:
            if (!bVar5) {
              if (SCARRY8(uVar10,1)) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1,0x100458f4c);
                (*pcVar4)();
              }
              FUN_10045cef4(uVar10 + 1);
              lVar2 = uVar10 - *(ulong *)(unaff_x20[3] + 0x10);
              if (uVar10 < *(ulong *)(unaff_x20[3] + 0x10)) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1,0x100458f50);
                (*pcVar4)();
              }
              if (lVar2 < 0) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1,0x100458f54);
                (*pcVar4)();
              }
              FUN_100469e64(lVar2,0);
              uVar15 = unaff_x20[3];
              uVar10 = uVar15;
              _swift_isUniquelyReferenced_nonNull_native();
              uVar12 = uVar15;
              if ((uVar10 & 1) == 0) {
                uVar12 = 0;
                FUN_10046b678(0,*(long *)(uVar15 + 0x10) + 1,1,uVar15);
              }
              uVar10 = *(ulong *)(uVar12 + 0x10);
              if (*(ulong *)(uVar12 + 0x18) >> 1 <= uVar10) {
                uVar15 = (ulong)(1 < *(ulong *)(uVar12 + 0x18));
                FUN_10046b678(uVar15,uVar10 + 1,1,uVar12);
                uVar12 = uVar15;
              }
              *(ulong *)(uVar12 + 0x10) = uVar10 + 1;
              *(ulong *)(uVar12 + uVar10 * 8 + 0x20) = uVar16;
              unaff_x20[3] = uVar12;
            }
            goto LAB_1004587e8;
          }
          *unaff_x20 = 0;
          unaff_x20[1] = 0;
          *(undefined1 *)(unaff_x20 + 2) = 2;
          if ((long)uVar15 < (long)uVar12) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x100458f64);
            (*pcVar4)();
          }
          if ((long)uVar12 < 0) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x100458f68);
            (*pcVar4)();
          }
          if ((*(ulong *)(puVar14 + 0x10) < uVar12) ||
             ((long)*(ulong *)(puVar14 + 0x10) < (long)uVar15)) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x100458f74);
            (*pcVar4)();
          }
          p_Var8 = Swift::__ContiguousArrayStorageBase::typeMetadataAccessor();
          puVar9 = puVar14;
          _swift_bridgeObjectRetain();
          _swift_unknownObjectRetain();
          _swift_dynamicCastClass();
          if (puVar9 == (undefined *)0x0) {
            _swift_bridgeObjectRelease(puVar14);
            puVar9 = PTR___swiftEmptyArrayStorage_1007028e8;
          }
          lVar18 = *(long *)(puVar9 + 0x10);
          _swift_release();
          if (lVar18 == lVar2) {
            puVar7 = puVar14;
            _swift_dynamicCastClass(puVar14,p_Var8);
            _swift_bridgeObjectRelease(puVar14);
            puVar9 = PTR___swiftEmptyArrayStorage_1007028e8;
            if (puVar7 == (undefined *)0x0) goto LAB_1004589fc;
          }
          else {
            puVar9 = PTR___swiftEmptyArrayStorage_1007028e8;
            if (uVar15 != uVar12) {
              puVar9 = &DAT_100777698;
              FUN_1001be828();
              _swift_allocObject();
              puVar11 = puVar9;
              _malloc_size();
              puVar7 = puVar11 + -0x19;
              if (0x1f < (long)puVar11) {
                puVar7 = puVar11 + -0x20;
              }
              *(long *)(puVar9 + 0x10) = lVar2;
              *(long *)(puVar9 + 0x18) = ((long)puVar7 >> 3) << 1;
              _memcpy(puVar9 + 0x20,puVar14 + uVar12 * 8 + 0x20,lVar2 * 8);
            }
            _swift_bridgeObjectRelease(puVar14);
LAB_1004589fc:
            _swift_bridgeObjectRelease(puVar14);
            puVar7 = puVar9;
          }
          if (*(ulong *)(puVar7 + 0x10) <= uVar10) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x100458f7c);
            (*pcVar4)();
          }
          puVar14 = puVar7;
          _swift_isUniquelyReferenced_nonNull_native();
          if (((ulong)puVar14 & 1) == 0) {
            FUN_10046b8e8();
          }
          uVar12 = *(ulong *)(puVar7 + 0x10);
          if (uVar12 <= uVar10) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x100458f84);
            (*pcVar4)();
          }
          *(ulong *)(puVar7 + uVar10 * 8 + 0x20) = uVar16;
          unaff_x20[3] = (ulong)puVar7;
          if (uVar10 != uVar12 - 1 || !bVar5) goto LAB_1004587e8;
        }
        else {
          if (*(ulong *)(puVar14 + 0x10) <= uVar10) goto LAB_100458bf0;
          puVar9 = puVar14;
          _swift_isUniquelyReferenced_nonNull_native();
          if (((ulong)puVar9 & 1) == 0) {
            FUN_10046b8e8();
          }
          uVar12 = *(ulong *)(puVar14 + 0x10);
          if (uVar12 <= uVar10) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x100458f58);
            (*pcVar4)();
          }
          *(ulong *)(puVar14 + uVar10 * 8 + 0x20) = uVar16;
          unaff_x20[3] = (ulong)puVar14;
          if (uVar10 != uVar12 - 1 || !bVar5) goto LAB_1004587e8;
        }
        FUN_10045be0c();
      }
LAB_1004587e8:
      bVar5 = (bool)(bVar6 | bVar5);
    }
LAB_1004587ec:
    bVar6 = SCARRY8(uVar17,1);
    uVar17 = uVar17 + 1;
    if (bVar6) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x100458f14);
      (*pcVar4)();
    }
  } while( true );
}

