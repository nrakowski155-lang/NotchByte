// rea decompile_all
// name: FUN_100462b40
// address: 0x100462b40
// body: available
// range: 0x100462b40-0x100462f93 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_100462b40(byte *param_1,byte *param_2)

{
  undefined *puVar1;
  ulong uVar2;
  code *pcVar3;
  __ContiguousArrayStorageBase *p_Var4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  ulong uVar9;
  long lVar10;
  byte *pbVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  ulong local_80;
  ulong local_78;
  char local_70;
  undefined *local_68;
  
  puVar1 = PTR___swiftEmptyArrayStorage_1007028e8;
  local_80 = 0;
  local_78 = 0;
  local_70 = '\0';
  local_68 = PTR___swiftEmptyArrayStorage_1007028e8;
  if ((param_1 != (byte *)0x0) && (uVar9 = (long)param_2 - (long)param_1, 0 < (long)uVar9)) {
    uVar12 = uVar9 >> 3;
    puVar7 = PTR___swiftEmptyArrayStorage_1007028e8;
    if ((uVar9 & 7) == 0) {
      if (param_2 == param_1) {
        return 0;
      }
      lVar10 = 0;
      uVar12 = uVar12 - 1;
    }
    else {
      if (param_2 == param_1) {
        return 0;
      }
      lVar10 = 8 - (uVar9 & 7);
    }
    do {
      uVar2 = local_78;
      uVar9 = local_80;
      uVar13 = 0;
      lVar10 = lVar10 + -7;
      while( true ) {
        pbVar11 = param_1 + 1;
        uVar13 = (ulong)*param_1 | uVar13 << 8;
        if (lVar10 == 0) break;
        lVar10 = lVar10 + 1;
        param_1 = pbVar11;
        if (pbVar11 == param_2) {
          return local_80;
        }
      }
      if ((long)uVar12 < 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x100462f68);
        (*pcVar3)();
      }
      if (local_70 == '\0') {
        uVar9 = uVar13;
        if ((uVar12 != 0) && (uVar9 = local_80, uVar2 = uVar13, uVar12 != 1)) goto LAB_100462e00;
        local_78 = uVar2;
        local_80 = uVar9;
        local_70 = '\0';
      }
      else {
        if (local_70 == '\x01') {
          lVar10 = local_78 - local_80;
          if (SBORROW8(local_78,local_80)) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x100462f74);
            (*pcVar3)();
          }
          if ((long)uVar12 < lVar10) {
            local_80 = 0;
            local_78 = 0;
            local_70 = '\x02';
            if ((long)uVar2 < (long)uVar9) {
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1,0x100462f84);
              (*pcVar3)();
            }
            if ((long)uVar9 < 0) {
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1,0x100462f88);
              (*pcVar3)();
            }
            if ((*(ulong *)(puVar7 + 0x10) < uVar9) ||
               ((long)*(ulong *)(puVar7 + 0x10) < (long)uVar2)) {
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1,0x100462f8c);
              (*pcVar3)();
            }
            p_Var4 = Swift::__ContiguousArrayStorageBase::typeMetadataAccessor();
            puVar6 = puVar7;
            _swift_unknownObjectRetain();
            _swift_dynamicCastClass();
            if (puVar6 == (undefined *)0x0) {
              _swift_bridgeObjectRelease(puVar7);
              puVar6 = puVar1;
            }
            lVar14 = *(long *)(puVar6 + 0x10);
            _swift_release();
            puVar6 = puVar1;
            if (lVar14 == lVar10) {
              puVar5 = puVar7;
              _swift_dynamicCastClass(puVar7,p_Var4);
              if (puVar5 == (undefined *)0x0) goto LAB_100462cd0;
            }
            else {
              if (uVar2 != uVar9) {
                puVar6 = &DAT_100777698;
                FUN_1001be828();
                _swift_allocObject();
                puVar8 = puVar6;
                _malloc_size();
                puVar5 = puVar8 + -0x19;
                if (0x1f < (long)puVar8) {
                  puVar5 = puVar8 + -0x20;
                }
                *(long *)(puVar6 + 0x10) = lVar10;
                *(long *)(puVar6 + 0x18) = ((long)puVar5 >> 3) << 1;
                _memcpy(puVar6 + 0x20,puVar7 + uVar9 * 8 + 0x20,lVar10 * 8);
              }
LAB_100462cd0:
              _swift_bridgeObjectRelease(puVar7);
              puVar5 = puVar6;
            }
            puVar7 = puVar5;
            if (*(ulong *)(puVar7 + 0x10) <= uVar12) {
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1,0x100462f90);
              (*pcVar3)();
            }
            puVar6 = puVar7;
            _swift_isUniquelyReferenced_nonNull_native();
            if (((ulong)puVar6 & 1) == 0) {
              FUN_10046b8e8();
            }
            uVar9 = *(ulong *)(puVar7 + 0x10);
            if (uVar9 <= uVar12) {
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1,0x100462f94);
              (*pcVar3)();
            }
            *(ulong *)(puVar7 + uVar12 * 8 + 0x20) = uVar13;
            local_68 = puVar7;
            if (((uVar13 == 0) && (uVar12 == uVar9 - 1)) &&
               (*(long *)(puVar7 + uVar12 * 8 + 0x20) == 0)) {
              lVar10 = *(long *)(puVar7 + 0x10) + 2;
              do {
                if (lVar10 == 2) {
                    /* WARNING: Does not return */
                  pcVar3 = (code *)SoftwareBreakpoint(1,0x100462f70);
                  (*pcVar3)();
                }
                *(long *)(puVar7 + 0x10) = lVar10 + -3;
              } while ((lVar10 + -3 != 0) &&
                      (lVar14 = lVar10 * 8, lVar10 = lVar10 + -1, *(long *)(puVar7 + lVar14) == 0));
            }
            goto LAB_100462e80;
          }
        }
        else if (uVar12 < *(ulong *)(puVar7 + 0x10)) {
          puVar6 = puVar7;
          _swift_isUniquelyReferenced_nonNull_native();
          if (((ulong)puVar6 & 1) == 0) {
            FUN_10046b8e8();
          }
          uVar9 = *(ulong *)(puVar7 + 0x10);
          if (uVar9 <= uVar12) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x100462f80);
            (*pcVar3)();
          }
          *(ulong *)(puVar7 + uVar12 * 8 + 0x20) = uVar13;
          local_68 = puVar7;
          if (((uVar13 == 0) && (uVar12 == uVar9 - 1)) &&
             (*(long *)(puVar7 + uVar12 * 8 + 0x20) == 0)) {
            lVar10 = *(long *)(puVar7 + 0x10) + 2;
            do {
              if (lVar10 == 2) {
                    /* WARNING: Does not return */
                pcVar3 = (code *)SoftwareBreakpoint(1,0x100462f6c);
                (*pcVar3)();
              }
              *(long *)(puVar7 + 0x10) = lVar10 + -3;
            } while ((lVar10 + -3 != 0) &&
                    (lVar14 = lVar10 * 8, lVar10 = lVar10 + -1, *(long *)(puVar7 + lVar14) == 0));
          }
          goto LAB_100462e80;
        }
LAB_100462e00:
        if (uVar13 != 0) {
          FUN_10045cef4(uVar12 + 1);
          lVar10 = uVar12 - *(ulong *)(local_68 + 0x10);
          if (uVar12 < *(ulong *)(local_68 + 0x10)) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x100462f78);
            (*pcVar3)();
          }
          if (lVar10 < 0) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x100462f7c);
            (*pcVar3)();
          }
          FUN_100469e64(lVar10,0);
          puVar6 = local_68;
          _swift_isUniquelyReferenced_nonNull_native();
          puVar7 = local_68;
          if (((ulong)puVar6 & 1) == 0) {
            puVar7 = (undefined *)0x0;
            FUN_10046b678(0,*(long *)(local_68 + 0x10) + 1,1,local_68);
          }
          uVar9 = *(ulong *)(puVar7 + 0x10);
          if (*(ulong *)(puVar7 + 0x18) >> 1 <= uVar9) {
            puVar7 = (undefined *)(ulong)(1 < *(ulong *)(puVar7 + 0x18));
            FUN_10046b678(puVar7,uVar9 + 1,1);
          }
          *(ulong *)(puVar7 + 0x10) = uVar9 + 1;
          *(ulong *)(puVar7 + uVar9 * 8 + 0x20) = uVar13;
          local_68 = puVar7;
        }
      }
LAB_100462e80:
      lVar10 = 0;
      param_1 = param_1 + 1;
      uVar12 = uVar12 - 1;
    } while (param_1 != param_2);
  }
  return local_80;
}

