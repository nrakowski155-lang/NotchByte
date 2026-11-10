// rea decompile_all
// name: FUN_10045ec64
// address: 0x10045ec64
// body: available
// range: 0x10045ec64-0x10045f14f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10045ec64(ulong *param_1,ulong param_2,ulong param_3,char param_4,long param_5)

{
  long lVar1;
  code *pcVar2;
  __ContiguousArrayStorageBase *p_Var3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  ulong uVar7;
  ulong uVar8;
  undefined *puVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  
  if (param_4 == '\0') {
    if (param_3 != 0) {
      uVar12 = 2;
      FUN_10045cef4(2);
      goto LAB_10045ecfc;
    }
    uVar12 = (ulong)(param_2 != 0);
    FUN_10045cef4(uVar12);
  }
  else if (param_4 == '\x01') {
    uVar12 = param_3 - param_2;
    if (SBORROW8(param_3,param_2)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10045f150);
      (*pcVar2)();
    }
    FUN_10045cef4(uVar12);
    if ((long)uVar12 < 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10045ecc8);
      (*pcVar2)();
    }
  }
  else {
    FUN_10045cef4(*(undefined8 *)(param_5 + 0x10));
    uVar12 = *(ulong *)(param_5 + 0x10);
  }
  if (uVar12 == 0) {
    return;
  }
LAB_10045ecfc:
  lVar14 = 4;
  do {
    uVar11 = lVar14 - 4;
    if (param_4 == '\0') {
      uVar7 = param_3;
      if (uVar11 != 1) {
        uVar7 = 0;
      }
      uVar15 = param_2;
      if (uVar11 != 0) {
        uVar15 = uVar7;
      }
    }
    else if (param_4 == '\x01') {
      if (SBORROW8(param_3,param_2)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10045f108);
        (*pcVar2)();
      }
      if ((long)uVar11 < (long)(param_3 - param_2)) {
        uVar7 = param_2 + uVar11;
        if (SCARRY8(param_2,uVar11)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10045f120);
          (*pcVar2)();
        }
        if ((long)uVar7 < 0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10045f12c);
          (*pcVar2)();
        }
        if (*(ulong *)(param_5 + 0x10) <= uVar7) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10045f134);
          (*pcVar2)();
        }
        uVar15 = *(ulong *)(param_5 + 0x20 + uVar7 * 8);
      }
      else {
LAB_10045edd8:
        uVar15 = 0;
      }
    }
    else {
      if (*(long *)(param_5 + 0x10) <= (long)uVar11) goto LAB_10045edd8;
      if ((long)uVar11 < 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10045f118);
        (*pcVar2)();
      }
      uVar15 = *(ulong *)(param_5 + lVar14 * 8);
    }
    uVar7 = *param_1;
    uVar10 = param_1[1];
    if ((char)param_1[2] == '\0') {
      if (uVar11 == 0) {
        *param_1 = uVar7 | uVar15;
      }
      else {
        if (uVar11 != 1) goto LAB_10045ef7c;
        param_1[1] = uVar10 | uVar15;
      }
      *(undefined1 *)(param_1 + 2) = 0;
    }
    else {
      puVar9 = (undefined *)param_1[3];
      if ((char)param_1[2] == '\x01') {
        lVar1 = uVar10 - uVar7;
        if (SBORROW8(uVar10,uVar7)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10045f10c);
          (*pcVar2)();
        }
        if (lVar1 <= (long)uVar11) {
LAB_10045ef7c:
          if (uVar15 != 0) {
            FUN_10045cef4(lVar14 + -3);
            if ((long)uVar11 < *(long *)(param_1[3] + 0x10)) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(1,0x10045f110);
              (*pcVar2)();
            }
            lVar1 = (lVar14 - *(long *)(param_1[3] + 0x10)) + -4;
            if (lVar1 < 0) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(1,0x10045f114);
              (*pcVar2)();
            }
            FUN_100469e64(lVar1,0);
            uVar10 = param_1[3];
            uVar11 = uVar10;
            _swift_isUniquelyReferenced_nonNull_native();
            uVar7 = uVar10;
            if ((uVar11 & 1) == 0) {
              uVar7 = 0;
              FUN_10046b678(0,*(long *)(uVar10 + 0x10) + 1,1,uVar10);
            }
            uVar11 = *(ulong *)(uVar7 + 0x10);
            uVar10 = uVar7;
            if (*(ulong *)(uVar7 + 0x18) >> 1 <= uVar11) {
              uVar10 = (ulong)(1 < *(ulong *)(uVar7 + 0x18));
              FUN_10046b678(uVar10,uVar11 + 1,1,uVar7);
            }
            *(ulong *)(uVar10 + 0x10) = uVar11 + 1;
            *(ulong *)(uVar10 + uVar11 * 8 + 0x20) = uVar15;
            param_1[3] = uVar10;
          }
          goto LAB_10045ed38;
        }
        uVar8 = uVar7 + uVar11;
        if (SCARRY8(uVar7,uVar11)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10045f128);
          (*pcVar2)();
        }
        if ((long)uVar8 < 0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10045f130);
          (*pcVar2)();
        }
        if (*(ulong *)(puVar9 + 0x10) <= uVar8) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10045f138);
          (*pcVar2)();
        }
        uVar8 = *(ulong *)(puVar9 + uVar8 * 8 + 0x20);
        *param_1 = 0;
        param_1[1] = 0;
        *(undefined1 *)(param_1 + 2) = 2;
        if ((long)uVar10 < (long)uVar7) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10045f13c);
          (*pcVar2)();
        }
        if ((long)uVar7 < 0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10045f140);
          (*pcVar2)();
        }
        if ((*(ulong *)(puVar9 + 0x10) < uVar7) || ((long)*(ulong *)(puVar9 + 0x10) < (long)uVar10))
        {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10045f144);
          (*pcVar2)();
        }
        p_Var3 = Swift::__ContiguousArrayStorageBase::typeMetadataAccessor();
        puVar5 = puVar9;
        _swift_bridgeObjectRetain();
        _swift_unknownObjectRetain();
        _swift_dynamicCastClass();
        if (puVar5 == (undefined *)0x0) {
          _swift_bridgeObjectRelease(puVar9);
          puVar5 = PTR___swiftEmptyArrayStorage_1007028e8;
        }
        lVar13 = *(long *)(puVar5 + 0x10);
        _swift_release();
        if (lVar13 == lVar1) {
          puVar4 = puVar9;
          _swift_dynamicCastClass(puVar9,p_Var3);
          _swift_bridgeObjectRelease(puVar9);
          puVar5 = PTR___swiftEmptyArrayStorage_1007028e8;
          if (puVar4 == (undefined *)0x0) goto LAB_10045eec4;
        }
        else {
          puVar5 = PTR___swiftEmptyArrayStorage_1007028e8;
          if (uVar10 != uVar7) {
            if (0 < lVar1) {
              puVar5 = &DAT_100777698;
              FUN_1001be828();
              _swift_allocObject();
              puVar6 = puVar5;
              _malloc_size();
              puVar4 = puVar6 + -0x19;
              if (0x1f < (long)puVar6) {
                puVar4 = puVar6 + -0x20;
              }
              *(long *)(puVar5 + 0x10) = lVar1;
              *(long *)(puVar5 + 0x18) = ((long)puVar4 >> 3) << 1;
            }
            _memcpy(puVar5 + 0x20,puVar9 + uVar7 * 8 + 0x20,lVar1 * 8);
          }
          _swift_bridgeObjectRelease(puVar9);
LAB_10045eec4:
          _swift_bridgeObjectRelease(puVar9);
          puVar4 = puVar5;
        }
        if (*(long *)(puVar4 + 0x10) <= (long)uVar11) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10045f148);
          (*pcVar2)();
        }
        puVar9 = puVar4;
        _swift_isUniquelyReferenced_nonNull_native();
        if (((ulong)puVar9 & 1) == 0) {
          FUN_10046b8e8();
        }
        if ((long)uVar11 < 0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10045f0c8);
          (*pcVar2)();
        }
        uVar7 = *(ulong *)(puVar4 + 0x10);
        if (uVar7 <= uVar11) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10045f14c);
          (*pcVar2)();
        }
        uVar8 = uVar8 | uVar15;
        *(ulong *)(puVar4 + lVar14 * 8) = uVar8;
        param_1[3] = (ulong)puVar4;
      }
      else {
        if (*(long *)(puVar9 + 0x10) <= (long)uVar11) goto LAB_10045ef7c;
        if ((long)uVar11 < 0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10045f11c);
          (*pcVar2)();
        }
        uVar8 = *(ulong *)(puVar9 + lVar14 * 8);
        puVar5 = puVar9;
        _swift_isUniquelyReferenced_nonNull_native();
        if (((ulong)puVar5 & 1) == 0) {
          FUN_10046b8e8();
        }
        uVar7 = *(ulong *)(puVar9 + 0x10);
        if (uVar7 <= uVar11) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10045f124);
          (*pcVar2)();
        }
        uVar8 = uVar8 | uVar15;
        *(ulong *)(puVar9 + lVar14 * 8) = uVar8;
        param_1[3] = (ulong)puVar9;
      }
      if ((uVar8 == 0) && (uVar11 == uVar7 - 1)) {
        FUN_10045be0c();
      }
    }
LAB_10045ed38:
    lVar14 = lVar14 + 1;
    if (lVar14 - uVar12 == 4) {
      return;
    }
  } while( true );
}

