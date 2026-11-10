// rea decompile_all
// name: thunk_FUN_10045e818
// address: 0x10045db64
// body: available
// range: 0x10045db64-0x10045db67 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_10045e818(ulong *param_1,ulong param_2,ulong param_3,char param_4,long param_5)

{
  long lVar1;
  code *pcVar2;
  __ContiguousArrayStorageBase *p_Var3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  undefined *puVar13;
  ulong uVar14;
  long lVar15;
  
  uVar14 = *param_1;
  uVar8 = param_1[1];
  if ((char)param_1[2] == '\0') {
    uVar7 = (ulong)(uVar14 != 0);
    if (uVar8 != 0) {
      uVar7 = 2;
    }
LAB_10045e880:
    if (param_4 != '\0') goto LAB_10045e888;
LAB_10045e8b4:
    if (param_3 != 0) {
      if ((long)uVar7 < 3) {
        uVar7 = 2;
      }
      goto LAB_10045e8e0;
    }
    if (param_2 != 0) {
      if ((long)uVar7 < 2) {
        uVar7 = 1;
      }
      goto LAB_10045e8e0;
    }
    uVar7 = uVar7 & ((long)uVar7 >> 0x3f ^ 0xffffffffffffffffU);
  }
  else {
    if ((char)param_1[2] == '\x01') {
      uVar7 = uVar8 - uVar14;
      if (SBORROW8(uVar8,uVar14)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10045e86c);
        (*pcVar2)();
      }
      goto LAB_10045e880;
    }
    uVar7 = *(ulong *)(param_1[3] + 0x10);
    if (param_4 == '\0') goto LAB_10045e8b4;
LAB_10045e888:
    if (param_4 == '\x01') {
      uVar14 = param_3 - param_2;
      if (SBORROW8(param_3,param_2)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10045e8a4);
        (*pcVar2)();
      }
    }
    else {
      uVar14 = *(ulong *)(param_5 + 0x10);
    }
    if ((long)uVar14 <= (long)uVar7) {
      uVar14 = uVar7;
    }
    uVar7 = uVar14;
    if ((long)uVar14 < 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10045ec64);
      (*pcVar2)();
    }
  }
  if (uVar7 == 0) {
    return;
  }
LAB_10045e8e0:
  lVar11 = 4;
  do {
    uVar14 = lVar11 - 4;
    if (param_4 == '\0') {
      uVar8 = param_3;
      if (uVar14 != 1) {
        uVar8 = 0;
      }
      uVar12 = param_2;
      if (uVar14 != 0) {
        uVar12 = uVar8;
      }
    }
    else if (param_4 == '\x01') {
      if (SBORROW8(param_3,param_2)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10045ec2c);
        (*pcVar2)();
      }
      if ((long)uVar14 < (long)(param_3 - param_2)) {
        uVar8 = param_2 + uVar14;
        if (SCARRY8(param_2,uVar14)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10045ec38);
          (*pcVar2)();
        }
        if ((long)uVar8 < 0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10045ec40);
          (*pcVar2)();
        }
        if (*(ulong *)(param_5 + 0x10) <= uVar8) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10045ec48);
          (*pcVar2)();
        }
        uVar12 = *(ulong *)(param_5 + 0x20 + uVar8 * 8);
      }
      else {
LAB_10045e9b4:
        uVar12 = 0;
      }
    }
    else {
      if (*(ulong *)(param_5 + 0x10) <= uVar14) goto LAB_10045e9b4;
      uVar12 = *(ulong *)(param_5 + lVar11 * 8);
    }
    uVar8 = *param_1;
    uVar9 = param_1[1];
    if ((char)param_1[2] == '\0') {
      if (uVar14 == 0) {
        *param_1 = uVar8 & uVar12;
      }
      else {
        if (uVar14 != 1) goto LAB_10045e924;
        param_1[1] = uVar9 & uVar12;
      }
      *(undefined1 *)(param_1 + 2) = 0;
      goto LAB_10045e924;
    }
    puVar13 = (undefined *)param_1[3];
    if ((char)param_1[2] == '\x01') {
      lVar1 = uVar9 - uVar8;
      if (SBORROW8(uVar9,uVar8)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10045ec30);
        (*pcVar2)();
      }
      if (lVar1 <= (long)uVar14) goto LAB_10045e924;
      uVar10 = uVar8 + uVar14;
      if (SCARRY8(uVar8,uVar14)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10045ec3c);
        (*pcVar2)();
      }
      if ((long)uVar10 < 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10045ec44);
        (*pcVar2)();
      }
      if (*(ulong *)(puVar13 + 0x10) <= uVar10) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10045ec4c);
        (*pcVar2)();
      }
      uVar10 = *(ulong *)(puVar13 + uVar10 * 8 + 0x20);
      *param_1 = 0;
      param_1[1] = 0;
      *(undefined1 *)(param_1 + 2) = 2;
      if ((long)uVar9 < (long)uVar8) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10045ec50);
        (*pcVar2)();
      }
      if ((long)uVar8 < 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10045ec54);
        (*pcVar2)();
      }
      if ((*(ulong *)(puVar13 + 0x10) < uVar8) || ((long)*(ulong *)(puVar13 + 0x10) < (long)uVar9))
      {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10045ec58);
        (*pcVar2)();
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
      if (lVar15 == lVar1) {
        puVar4 = puVar13;
        _swift_dynamicCastClass(puVar13,p_Var3);
        puVar5 = PTR___swiftEmptyArrayStorage_1007028e8;
        if (puVar4 == (undefined *)0x0) goto LAB_10045ea94;
      }
      else {
        puVar5 = PTR___swiftEmptyArrayStorage_1007028e8;
        if (uVar9 != uVar8) {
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
          _memcpy(puVar5 + 0x20,puVar13 + uVar8 * 8 + 0x20,lVar1 * 8);
        }
LAB_10045ea94:
        _swift_bridgeObjectRelease(puVar13);
        puVar4 = puVar5;
      }
      if (*(ulong *)(puVar4 + 0x10) <= uVar14) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10045ec5c);
        (*pcVar2)();
      }
      puVar13 = puVar4;
      _swift_isUniquelyReferenced_nonNull_native();
      if (((ulong)puVar13 & 1) == 0) {
        FUN_10046b8e8();
      }
      uVar8 = *(ulong *)(puVar4 + 0x10);
      if (uVar8 <= uVar14) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10045ec60);
        (*pcVar2)();
      }
      *(ulong *)(puVar4 + lVar11 * 8) = uVar10 & uVar12;
      param_1[3] = (ulong)puVar4;
      if (((uVar10 & uVar12) == 0) && (uVar14 == uVar8 - 1)) {
LAB_10045eb4c:
        FUN_10045be0c();
      }
    }
    else if (uVar14 < *(ulong *)(puVar13 + 0x10)) {
      uVar8 = *(ulong *)(puVar13 + lVar11 * 8);
      puVar5 = puVar13;
      _swift_isUniquelyReferenced_nonNull_native();
      if (((ulong)puVar5 & 1) == 0) {
        FUN_10046b8e8();
      }
      uVar9 = *(ulong *)(puVar13 + 0x10);
      if (uVar9 <= uVar14) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10045ec34);
        (*pcVar2)();
      }
      *(ulong *)(puVar13 + lVar11 * 8) = uVar8 & uVar12;
      param_1[3] = (ulong)puVar13;
      if ((uVar8 & uVar12) == 0 && uVar14 == uVar9 - 1) goto LAB_10045eb4c;
    }
LAB_10045e924:
    lVar11 = lVar11 + 1;
    if (lVar11 - uVar7 == 4) {
      return;
    }
  } while( true );
}

