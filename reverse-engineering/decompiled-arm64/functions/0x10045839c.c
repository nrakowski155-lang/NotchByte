// rea decompile_all
// name: FUN_10045839c
// address: 0x10045839c
// body: available
// range: 0x10045839c-0x10045872b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10045839c(ulong param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  code *pcVar4;
  bool bVar5;
  __ContiguousArrayStorageBase *p_Var6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  ulong uVar10;
  ulong uVar11;
  ulong *unaff_x20;
  undefined *puVar12;
  ulong uVar13;
  long lVar14;
  
  if (param_2 < 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x1004586e0);
    (*pcVar4)();
  }
  if (param_1 != 0) {
    param_2 = param_2 + 4;
    do {
      uVar13 = param_2 - 4;
      uVar11 = *unaff_x20;
      uVar10 = unaff_x20[1];
      if ((char)unaff_x20[2] == '\0') {
        if (uVar13 == 0) {
          *unaff_x20 = uVar11 + param_1;
        }
        else {
          if (uVar13 != 1) goto LAB_100458624;
          unaff_x20[1] = uVar10 + param_1;
          uVar11 = uVar10;
        }
        bVar5 = CARRY8(uVar11,param_1);
        *(undefined1 *)(unaff_x20 + 2) = 0;
      }
      else {
        puVar12 = (undefined *)unaff_x20[3];
        if ((char)unaff_x20[2] == '\x01') {
          lVar3 = uVar10 - uVar11;
          if (SBORROW8(uVar10,uVar11)) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x1004586b8);
            (*pcVar4)();
          }
          if (lVar3 <= (long)uVar13) {
LAB_100458624:
            if (SCARRY8(uVar13,1)) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1,0x1004586e4);
              (*pcVar4)();
            }
            FUN_10045cef4(param_2 + -3);
            if (*(ulong *)(unaff_x20[3] + 0x10) <= uVar13) {
              lVar3 = (param_2 - *(ulong *)(unaff_x20[3] + 0x10)) + -4;
              if (-1 < lVar3) {
                FUN_100469e64(lVar3,0);
                uVar13 = unaff_x20[3];
                uVar11 = uVar13;
                _swift_isUniquelyReferenced_nonNull_native();
                uVar10 = uVar13;
                if ((uVar11 & 1) == 0) {
                  uVar10 = 0;
                  FUN_10046b678(0,*(long *)(uVar13 + 0x10) + 1,1,uVar13);
                }
                uVar11 = *(ulong *)(uVar10 + 0x10);
                uVar13 = uVar10;
                if (*(ulong *)(uVar10 + 0x18) >> 1 <= uVar11) {
                  uVar13 = (ulong)(1 < *(ulong *)(uVar10 + 0x18));
                  FUN_10046b678(uVar13,uVar11 + 1,1,uVar10);
                }
                *(ulong *)(uVar13 + 0x10) = uVar11 + 1;
                *(ulong *)(uVar13 + uVar11 * 8 + 0x20) = param_1;
                unaff_x20[3] = uVar13;
                return;
              }
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1,0x1004586ec);
              (*pcVar4)();
            }
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x1004586e8);
            (*pcVar4)();
          }
          uVar1 = uVar11 + uVar13;
          if (SCARRY8(uVar11,uVar13)) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x1004586c0);
            (*pcVar4)();
          }
          if ((long)uVar1 < 0) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x1004586c4);
            (*pcVar4)();
          }
          if (*(ulong *)(puVar12 + 0x10) <= uVar1) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x1004586c8);
            (*pcVar4)();
          }
          bVar5 = CARRY8(*(ulong *)(puVar12 + uVar1 * 8 + 0x20),param_1);
          lVar2 = *(ulong *)(puVar12 + uVar1 * 8 + 0x20) + param_1;
          *unaff_x20 = 0;
          unaff_x20[1] = 0;
          *(undefined1 *)(unaff_x20 + 2) = 2;
          if ((long)uVar10 < (long)uVar11) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x1004586cc);
            (*pcVar4)();
          }
          if ((long)uVar11 < 0) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x1004586d0);
            (*pcVar4)();
          }
          if ((*(ulong *)(puVar12 + 0x10) < uVar11) ||
             ((long)*(ulong *)(puVar12 + 0x10) < (long)uVar10)) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x1004586d4);
            (*pcVar4)();
          }
          p_Var6 = Swift::__ContiguousArrayStorageBase::typeMetadataAccessor();
          puVar8 = puVar12;
          _swift_unknownObjectRetain();
          _swift_dynamicCastClass();
          if (puVar8 == (undefined *)0x0) {
            _swift_bridgeObjectRelease(puVar12);
            puVar8 = PTR___swiftEmptyArrayStorage_1007028e8;
          }
          lVar14 = *(long *)(puVar8 + 0x10);
          _swift_release();
          if (lVar14 == lVar3) {
            puVar7 = puVar12;
            _swift_dynamicCastClass(puVar12,p_Var6);
            puVar8 = PTR___swiftEmptyArrayStorage_1007028e8;
            if (puVar7 == (undefined *)0x0) goto LAB_1004584d0;
          }
          else {
            puVar8 = PTR___swiftEmptyArrayStorage_1007028e8;
            if (uVar10 != uVar11) {
              if (0 < lVar3) {
                puVar8 = &DAT_100777698;
                FUN_1001be828();
                _swift_allocObject();
                puVar9 = puVar8;
                _malloc_size();
                puVar7 = puVar9 + -0x19;
                if (0x1f < (long)puVar9) {
                  puVar7 = puVar9 + -0x20;
                }
                *(long *)(puVar8 + 0x10) = lVar3;
                *(long *)(puVar8 + 0x18) = ((long)puVar7 >> 3) << 1;
              }
              _memcpy(puVar8 + 0x20,puVar12 + uVar11 * 8 + 0x20,lVar3 * 8);
            }
LAB_1004584d0:
            _swift_bridgeObjectRelease(puVar12);
            puVar7 = puVar8;
          }
          if (*(ulong *)(puVar7 + 0x10) <= uVar13) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x1004586d8);
            (*pcVar4)();
          }
          puVar12 = puVar7;
          _swift_isUniquelyReferenced_nonNull_native();
          if (((ulong)puVar12 & 1) == 0) {
            FUN_10046b8e8();
          }
          uVar11 = *(ulong *)(puVar7 + 0x10);
          if (uVar11 <= uVar13) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x1004586dc);
            (*pcVar4)();
          }
          *(long *)(puVar7 + param_2 * 8) = lVar2;
          unaff_x20[3] = (ulong)puVar7;
          if ((lVar2 != 0) || (uVar13 != uVar11 - 1)) goto LAB_1004583e0;
        }
        else {
          if (*(ulong *)(puVar12 + 0x10) <= uVar13) goto LAB_100458624;
          bVar5 = CARRY8(*(ulong *)(puVar12 + param_2 * 8),param_1);
          lVar3 = *(ulong *)(puVar12 + param_2 * 8) + param_1;
          puVar8 = puVar12;
          _swift_isUniquelyReferenced_nonNull_native();
          if (((ulong)puVar8 & 1) == 0) {
            FUN_10046b8e8();
          }
          uVar11 = *(ulong *)(puVar12 + 0x10);
          if (uVar11 <= uVar13) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x1004586bc);
            (*pcVar4)();
          }
          *(long *)(puVar12 + param_2 * 8) = lVar3;
          unaff_x20[3] = (ulong)puVar12;
          if (lVar3 != 0 || uVar13 != uVar11 - 1) goto LAB_1004583e0;
        }
        FUN_10045be0c();
      }
LAB_1004583e0:
      param_2 = param_2 + 1;
      param_1 = 1;
    } while (bVar5);
  }
  return;
}

