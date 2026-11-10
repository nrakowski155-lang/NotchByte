// rea decompile_all
// name: FUN_10046a690
// address: 0x10046a690
// body: available
// range: 0x10046a690-0x10046ab7f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10046ab40 to 0x10045a680 FUN_10045a680 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10046a690(ulong param_1)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  code *pcVar12;
  bool bVar13;
  __ContiguousArrayStorageBase *p_Var14;
  undefined *puVar15;
  undefined *puVar16;
  ulong uVar17;
  ulong uVar18;
  undefined *puVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong *unaff_x20;
  undefined *puVar23;
  long lVar24;
  ulong uVar25;
  ulong uVar26;
  
  if (param_1 == 0) {
    _swift_bridgeObjectRelease(unaff_x20[3]);
    *unaff_x20 = 0;
    unaff_x20[1] = 0;
    *(undefined1 *)(unaff_x20 + 2) = 0;
    unaff_x20[3] = (ulong)PTR___swiftEmptyArrayStorage_1007028e8;
    return;
  }
  if (param_1 == 1) {
    return;
  }
  uVar25 = *unaff_x20;
  uVar21 = unaff_x20[1];
  if ((char)unaff_x20[2] == '\0') {
    if (uVar21 == 0) {
      uVar26 = (ulong)(uVar25 != 0);
      goto joined_r0x00010046ab14;
    }
    uVar26 = 2;
  }
  else {
    if ((char)unaff_x20[2] == '\x01') {
      uVar26 = uVar21 - uVar25;
      if (SBORROW8(uVar21,uVar25)) {
                    /* WARNING: Does not return */
        pcVar12 = (code *)SoftwareBreakpoint(1,0x10046ab80);
        (*pcVar12)();
      }
      if ((long)uVar26 < 0) {
                    /* WARNING: Does not return */
        pcVar12 = (code *)SoftwareBreakpoint(1,0x10046a6e8);
        (*pcVar12)();
      }
    }
    else {
      uVar26 = *(ulong *)(unaff_x20[3] + 0x10);
    }
joined_r0x00010046ab14:
    if (uVar26 == 0) {
      uVar25 = 0;
      goto LAB_10046ab1c;
    }
  }
  uVar21 = 0;
  uVar17 = 0;
  do {
    uVar1 = uVar17 + 1;
    uVar25 = *unaff_x20;
    uVar18 = unaff_x20[1];
    if ((char)unaff_x20[2] == '\0') {
      if (uVar17 == 1) {
        *(undefined1 *)(unaff_x20 + 2) = 0;
        bVar13 = CARRY8(uVar18 * param_1,uVar21);
        unaff_x20[1] = uVar18 * param_1 + uVar21;
        auVar7._8_8_ = 0;
        auVar7._0_8_ = uVar18;
        auVar11._8_8_ = 0;
        auVar11._0_8_ = param_1;
        uVar25 = SUB168(auVar7 * auVar11,8);
joined_r0x00010046a9f4:
        if (bVar13) goto LAB_10046a74c;
      }
      else if (uVar17 == 0) {
        *(undefined1 *)(unaff_x20 + 2) = 0;
        bVar13 = CARRY8(uVar25 * param_1,uVar21);
        *unaff_x20 = uVar25 * param_1 + uVar21;
        auVar5._8_8_ = 0;
        auVar5._0_8_ = uVar25;
        auVar9._8_8_ = 0;
        auVar9._0_8_ = param_1;
        uVar25 = SUB168(auVar5 * auVar9,8);
joined_r0x00010046a8e0:
        if (bVar13) goto LAB_10046a74c;
      }
      else {
        bVar13 = false;
        uVar25 = 0;
        if (uVar21 == 0) goto LAB_10046aa0c;
LAB_10046a978:
        FUN_10045cef4(uVar1);
        lVar3 = uVar17 - *(long *)(unaff_x20[3] + 0x10);
        if ((long)uVar17 < *(long *)(unaff_x20[3] + 0x10)) {
                    /* WARNING: Does not return */
          pcVar12 = (code *)SoftwareBreakpoint(1,0x10046ab4c);
          (*pcVar12)();
        }
        if (lVar3 < 0) {
                    /* WARNING: Does not return */
          pcVar12 = (code *)SoftwareBreakpoint(1,0x10046ab50);
          (*pcVar12)();
        }
        FUN_100469e64(lVar3,0);
        uVar20 = unaff_x20[3];
        uVar17 = uVar20;
        _swift_isUniquelyReferenced_nonNull_native();
        uVar18 = uVar20;
        if ((uVar17 & 1) == 0) {
          uVar18 = 0;
          FUN_10046b678(0,*(long *)(uVar20 + 0x10) + 1,1,uVar20);
        }
        uVar17 = *(ulong *)(uVar18 + 0x10);
        uVar20 = uVar18;
        if (*(ulong *)(uVar18 + 0x18) >> 1 <= uVar17) {
          uVar20 = (ulong)(1 < *(ulong *)(uVar18 + 0x18));
          FUN_10046b678(uVar20,uVar17 + 1,1,uVar18);
        }
        *(ulong *)(uVar20 + 0x10) = uVar17 + 1;
        *(ulong *)(uVar20 + uVar17 * 8 + 0x20) = uVar21;
        unaff_x20[3] = uVar20;
        if (bVar13) goto LAB_10046a74c;
      }
    }
    else {
      puVar23 = (undefined *)unaff_x20[3];
      if ((char)unaff_x20[2] == '\x01') {
        lVar3 = uVar18 - uVar25;
        if (SBORROW8(uVar18,uVar25)) {
                    /* WARNING: Does not return */
          pcVar12 = (code *)SoftwareBreakpoint(1,0x10046ab48);
          (*pcVar12)();
        }
        if ((long)uVar17 < lVar3) {
          uVar20 = uVar25 + uVar17;
          if (SCARRY8(uVar25,uVar17)) {
                    /* WARNING: Does not return */
            pcVar12 = (code *)SoftwareBreakpoint(1,0x10046ab5c);
            (*pcVar12)();
          }
          if ((long)uVar20 < 0) {
                    /* WARNING: Does not return */
            pcVar12 = (code *)SoftwareBreakpoint(1,0x10046ab60);
            (*pcVar12)();
          }
          if (*(ulong *)(puVar23 + 0x10) <= uVar20) {
                    /* WARNING: Does not return */
            pcVar12 = (code *)SoftwareBreakpoint(1,0x10046ab64);
            (*pcVar12)();
          }
          uVar22 = *(ulong *)(puVar23 + uVar20 * 8 + 0x20);
          uVar20 = uVar22 * param_1;
          bVar13 = CARRY8(uVar20,uVar21);
          lVar2 = uVar20 + uVar21;
          *unaff_x20 = 0;
          unaff_x20[1] = 0;
          *(undefined1 *)(unaff_x20 + 2) = 2;
          if ((long)uVar18 < (long)uVar25) {
                    /* WARNING: Does not return */
            pcVar12 = (code *)SoftwareBreakpoint(1,0x10046ab68);
            (*pcVar12)();
          }
          if ((long)uVar25 < 0) {
                    /* WARNING: Does not return */
            pcVar12 = (code *)SoftwareBreakpoint(1,0x10046ab6c);
            (*pcVar12)();
          }
          if ((*(ulong *)(puVar23 + 0x10) < uVar25) ||
             ((long)*(ulong *)(puVar23 + 0x10) < (long)uVar18)) {
                    /* WARNING: Does not return */
            pcVar12 = (code *)SoftwareBreakpoint(1,0x10046ab70);
            (*pcVar12)();
          }
          p_Var14 = Swift::__ContiguousArrayStorageBase::typeMetadataAccessor();
          puVar16 = puVar23;
          _swift_unknownObjectRetain();
          _swift_dynamicCastClass();
          if (puVar16 == (undefined *)0x0) {
            _swift_bridgeObjectRelease(puVar23);
            puVar16 = PTR___swiftEmptyArrayStorage_1007028e8;
          }
          lVar24 = *(long *)(puVar16 + 0x10);
          _swift_release();
          if (lVar24 == lVar3) {
            puVar15 = puVar23;
            _swift_dynamicCastClass(puVar23,p_Var14);
            puVar16 = PTR___swiftEmptyArrayStorage_1007028e8;
            if (puVar15 == (undefined *)0x0) goto LAB_10046a854;
          }
          else {
            puVar16 = PTR___swiftEmptyArrayStorage_1007028e8;
            if (uVar18 != uVar25) {
              if (0 < lVar3) {
                puVar16 = &DAT_100777698;
                FUN_1001be828();
                _swift_allocObject();
                puVar19 = puVar16;
                _malloc_size();
                puVar15 = puVar19 + -0x19;
                if (0x1f < (long)puVar19) {
                  puVar15 = puVar19 + -0x20;
                }
                *(long *)(puVar16 + 0x10) = lVar3;
                *(long *)(puVar16 + 0x18) = ((long)puVar15 >> 3) << 1;
              }
              _memcpy(puVar16 + 0x20,puVar23 + uVar25 * 8 + 0x20,lVar3 * 8);
            }
LAB_10046a854:
            _swift_bridgeObjectRelease(puVar23);
            puVar15 = puVar16;
          }
          if (*(long *)(puVar15 + 0x10) <= (long)uVar17) {
                    /* WARNING: Does not return */
            pcVar12 = (code *)SoftwareBreakpoint(1,0x10046ab74);
            (*pcVar12)();
          }
          puVar23 = puVar15;
          _swift_isUniquelyReferenced_nonNull_native();
          if (((ulong)puVar23 & 1) == 0) {
            FUN_10046b8e8();
          }
          if ((long)uVar17 < 0) {
                    /* WARNING: Does not return */
            pcVar12 = (code *)SoftwareBreakpoint(1,0x10046ab78);
            (*pcVar12)();
          }
          uVar21 = *(ulong *)(puVar15 + 0x10);
          if (uVar21 <= uVar17) {
                    /* WARNING: Does not return */
            pcVar12 = (code *)SoftwareBreakpoint(1,0x10046ab7c);
            (*pcVar12)();
          }
          auVar4._8_8_ = 0;
          auVar4._0_8_ = uVar22;
          auVar8._8_8_ = 0;
          auVar8._0_8_ = param_1;
          uVar25 = SUB168(auVar4 * auVar8,8);
          *(long *)(puVar15 + uVar17 * 8 + 0x20) = lVar2;
          unaff_x20[3] = (ulong)puVar15;
          if (lVar2 != 0) {
            if (bVar13) goto LAB_10046a74c;
            goto LAB_10046a750;
          }
          if (uVar17 == uVar21 - 1) {
            FUN_10045be0c();
            goto joined_r0x00010046a9f4;
          }
        }
        else {
          bVar13 = false;
          uVar25 = 0;
LAB_10046a974:
          if (uVar21 != 0) goto LAB_10046a978;
        }
      }
      else {
        if ((long)uVar17 < (long)*(ulong *)(puVar23 + 0x10)) {
          if ((long)uVar17 < 0) {
                    /* WARNING: Does not return */
            pcVar12 = (code *)SoftwareBreakpoint(1,0x10046ab54);
            (*pcVar12)();
          }
          uVar25 = *(ulong *)(puVar23 + uVar17 * 8 + 0x20);
        }
        else {
          uVar25 = 0;
        }
        bVar13 = CARRY8(uVar25 * param_1,uVar21);
        uVar21 = uVar25 * param_1 + uVar21;
        auVar6._8_8_ = 0;
        auVar6._0_8_ = uVar25;
        auVar10._8_8_ = 0;
        auVar10._0_8_ = param_1;
        uVar25 = SUB168(auVar6 * auVar10,8);
        if (*(ulong *)(puVar23 + 0x10) <= uVar17) goto LAB_10046a974;
        puVar16 = puVar23;
        _swift_isUniquelyReferenced_nonNull_native();
        if (((ulong)puVar16 & 1) == 0) {
          FUN_10046b8e8();
        }
        uVar18 = *(ulong *)(puVar23 + 0x10);
        if (uVar18 <= uVar17) {
                    /* WARNING: Does not return */
          pcVar12 = (code *)SoftwareBreakpoint(1,0x10046ab58);
          (*pcVar12)();
        }
        *(ulong *)(puVar23 + uVar17 * 8 + 0x20) = uVar21;
        unaff_x20[3] = (ulong)puVar23;
        if ((uVar21 == 0) && (uVar17 == uVar18 - 1)) {
          FUN_10045be0c();
          goto joined_r0x00010046a8e0;
        }
      }
LAB_10046aa0c:
      if (bVar13) {
LAB_10046a74c:
        uVar25 = uVar25 + 1;
      }
    }
LAB_10046a750:
    uVar21 = uVar25;
    uVar17 = uVar1;
  } while (uVar26 != uVar1);
LAB_10046ab1c:
  FUN_10045a680(uVar25,uVar26);
  return;
}

