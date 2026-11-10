// rea decompile_all
// name: FUN_100461938
// address: 0x100461938
// body: available
// range: 0x100461938-0x100461d17 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100461938(ulong *param_1,byte *param_2,byte *param_3,long *param_4,long param_5,
                  ulong *param_6,ulong *param_7)

{
  code *pcVar1;
  __ContiguousArrayStorageBase *p_Var2;
  undefined *puVar3;
  undefined *puVar4;
  ulong uVar5;
  undefined *puVar6;
  long lVar7;
  undefined *puVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  
  if ((param_2 != (byte *)0x0) && (param_3 != param_2)) {
    lVar7 = *param_4;
    if (!SCARRY8(lVar7,1)) {
      uVar11 = (ulong)*param_2;
      param_3 = param_3 + ~(ulong)param_2;
      do {
        lVar7 = lVar7 + 1;
        param_2 = param_2 + 1;
        *param_4 = lVar7;
        if (lVar7 == param_5) {
          uVar12 = *param_7;
          if ((long)uVar12 < 0) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x100461cec);
            (*pcVar1)();
          }
          if ((char)param_6[2] == '\0') {
            if (uVar12 == 0) {
              *param_6 = uVar11;
            }
            else {
              if (uVar12 != 1) goto LAB_100461b6c;
              param_6[1] = uVar11;
            }
            *(undefined1 *)(param_6 + 2) = 0;
          }
          else {
            if ((char)param_6[2] == '\x01') {
              uVar5 = *param_6;
              uVar10 = param_6[1];
              lVar7 = uVar10 - uVar5;
              if (SBORROW8(uVar10,uVar5)) {
                    /* WARNING: Does not return */
                pcVar1 = (code *)SoftwareBreakpoint(1,0x100461cf4);
                (*pcVar1)();
              }
              if (lVar7 <= (long)uVar12) {
LAB_100461b6c:
                if (uVar11 != 0) {
                  if (SCARRY8(uVar12,1)) {
                    /* WARNING: Does not return */
                    pcVar1 = (code *)SoftwareBreakpoint(1,0x100461cf8);
                    (*pcVar1)();
                  }
                  FUN_10045cef4(uVar12 + 1);
                  lVar7 = uVar12 - *(ulong *)(param_6[3] + 0x10);
                  if (uVar12 < *(ulong *)(param_6[3] + 0x10)) {
                    /* WARNING: Does not return */
                    pcVar1 = (code *)SoftwareBreakpoint(1,0x100461cfc);
                    (*pcVar1)();
                  }
                  if (lVar7 < 0) {
                    /* WARNING: Does not return */
                    pcVar1 = (code *)SoftwareBreakpoint(1,0x100461d00);
                    (*pcVar1)();
                  }
                  FUN_100469e64(lVar7,0);
                  uVar10 = param_6[3];
                  uVar12 = uVar10;
                  _swift_isUniquelyReferenced_nonNull_native();
                  param_6[3] = uVar10;
                  uVar5 = uVar10;
                  if ((uVar12 & 1) == 0) {
                    uVar5 = 0;
                    FUN_10046b678(0,*(long *)(uVar10 + 0x10) + 1,1,uVar10);
                    param_6[3] = uVar5;
                  }
                  uVar12 = *(ulong *)(uVar5 + 0x10);
                  uVar10 = uVar5;
                  if (*(ulong *)(uVar5 + 0x18) >> 1 <= uVar12) {
                    uVar10 = (ulong)(1 < *(ulong *)(uVar5 + 0x18));
                    FUN_10046b678(uVar10,uVar12 + 1,1,uVar5);
                    param_6[3] = uVar10;
                  }
                  *(ulong *)(uVar10 + 0x10) = uVar12 + 1;
                  *(ulong *)(uVar10 + uVar12 * 8 + 0x20) = uVar11;
                }
                goto LAB_100461be4;
              }
              *param_6 = 0;
              param_6[1] = 0;
              *(undefined1 *)(param_6 + 2) = 2;
              if ((long)uVar10 < (long)uVar5) {
                    /* WARNING: Does not return */
                pcVar1 = (code *)SoftwareBreakpoint(1,0x100461d08);
                (*pcVar1)();
              }
              if ((long)uVar5 < 0) {
                    /* WARNING: Does not return */
                pcVar1 = (code *)SoftwareBreakpoint(1,0x100461d0c);
                (*pcVar1)();
              }
              puVar8 = (undefined *)param_6[3];
              if ((*(ulong *)(puVar8 + 0x10) < uVar5) ||
                 ((long)*(ulong *)(puVar8 + 0x10) < (long)uVar10)) {
                    /* WARNING: Does not return */
                pcVar1 = (code *)SoftwareBreakpoint(1,0x100461d10);
                (*pcVar1)();
              }
              p_Var2 = Swift::__ContiguousArrayStorageBase::typeMetadataAccessor();
              puVar3 = puVar8;
              _swift_unknownObjectRetain();
              _swift_dynamicCastClass();
              if (puVar3 == (undefined *)0x0) {
                _swift_bridgeObjectRelease(puVar8);
                puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
              }
              lVar9 = *(long *)(puVar3 + 0x10);
              _swift_release();
              if (lVar9 == lVar7) {
                puVar4 = puVar8;
                _swift_dynamicCastClass(puVar8,p_Var2);
                puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
                if (puVar4 == (undefined *)0x0) goto LAB_100461aa4;
              }
              else {
                puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
                if (uVar10 != uVar5) {
                  puVar3 = &DAT_100777698;
                  FUN_1001be828();
                  _swift_allocObject();
                  puVar6 = puVar3;
                  _malloc_size();
                  puVar4 = puVar6 + -0x19;
                  if (0x1f < (long)puVar6) {
                    puVar4 = puVar6 + -0x20;
                  }
                  *(long *)(puVar3 + 0x10) = lVar7;
                  *(long *)(puVar3 + 0x18) = ((long)puVar4 >> 3) << 1;
                  _memcpy(puVar3 + 0x20,puVar8 + uVar5 * 8 + 0x20,lVar7 * 8);
                }
LAB_100461aa4:
                _swift_bridgeObjectRelease(puVar8);
                puVar4 = puVar3;
              }
              param_6[3] = (ulong)puVar4;
              if (*(ulong *)(puVar4 + 0x10) <= uVar12) {
                    /* WARNING: Does not return */
                pcVar1 = (code *)SoftwareBreakpoint(1,0x100461d14);
                (*pcVar1)();
              }
              puVar8 = puVar4;
              _swift_isUniquelyReferenced_nonNull_native();
              param_6[3] = (ulong)puVar4;
              if (((ulong)puVar8 & 1) == 0) {
                FUN_10046b8e8();
                param_6[3] = (ulong)puVar4;
              }
              if (*(ulong *)(puVar4 + 0x10) <= uVar12) {
                    /* WARNING: Does not return */
                pcVar1 = (code *)SoftwareBreakpoint(1,0x100461d18);
                (*pcVar1)();
              }
              *(ulong *)(puVar4 + uVar12 * 8 + 0x20) = uVar11;
            }
            else {
              uVar5 = param_6[3];
              if (*(ulong *)(uVar5 + 0x10) <= uVar12) goto LAB_100461b6c;
              uVar10 = uVar5;
              _swift_isUniquelyReferenced_nonNull_native();
              param_6[3] = uVar5;
              if ((uVar10 & 1) == 0) {
                FUN_10046b8e8();
                param_6[3] = uVar5;
              }
              if (*(ulong *)(uVar5 + 0x10) <= uVar12) {
                    /* WARNING: Does not return */
                pcVar1 = (code *)SoftwareBreakpoint(1,0x100461d04);
                (*pcVar1)();
              }
              *(ulong *)(uVar5 + uVar12 * 8 + 0x20) = uVar11;
            }
            if ((uVar11 == 0) && (uVar12 == *(long *)(param_6[3] + 0x10) - 1U)) {
              FUN_10045be0c();
            }
          }
LAB_100461be4:
          if (SBORROW8(*param_7,1)) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x100461cf0);
            (*pcVar1)();
          }
          uVar11 = 0;
          lVar7 = 0;
          *param_7 = *param_7 - 1;
          *param_4 = 0;
        }
        if (param_3 == (byte *)0x0) goto LAB_100461970;
        uVar11 = (ulong)*param_2 | uVar11 << 8;
        param_3 = param_3 + -1;
      } while (!SCARRY8(lVar7,1));
    }
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100461ce8);
    (*pcVar1)();
  }
  uVar11 = 0;
LAB_100461970:
  *param_1 = uVar11;
  return;
}

