// rea decompile_all
// name: FUN_10046cbdc
// address: 0x10046cbdc
// body: available
// range: 0x10046cbdc-0x10046cfeb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_10046cbdc(ulong param_1)

{
  ulong uVar1;
  ulong uVar2;
  code *pcVar3;
  __ContiguousArrayStorageBase *p_Var4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  ulong local_88;
  ulong local_80;
  ulong local_78;
  char local_70;
  undefined *local_68;
  
  local_80 = 0;
  local_78 = 0;
  local_70 = '\0';
  local_68 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (SCARRY8(param_1,0x40)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x10046cfec);
    (*pcVar3)();
  }
  if (0xc0 < (long)(param_1 + 0x40)) {
    FUN_10045cef4(param_1 + 0x3f >> 6);
  }
  if ((long)param_1 < 0x40) {
    if ((long)param_1 < 1) {
      return local_80;
    }
    uVar11 = 0;
  }
  else {
    uVar11 = 0;
    do {
      uVar12 = param_1;
      local_88 = 0;
      _swift_stdlib_random(&local_88,8);
      puVar7 = local_68;
      uVar1 = local_78;
      uVar10 = local_80;
      uVar2 = local_88;
      if (local_70 == '\0') {
        if (uVar11 == 0) {
          local_80 = local_88;
          uVar2 = local_78;
        }
        else if (uVar11 != 1) goto LAB_10046ce2c;
        local_78 = uVar2;
        local_70 = '\0';
      }
      else if (local_70 == '\x01') {
        lVar9 = local_78 - local_80;
        if (SBORROW8(local_78,local_80)) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x10046cfc8);
          (*pcVar3)();
        }
        if ((long)uVar11 < lVar9) {
          local_80 = 0;
          local_78 = 0;
          local_70 = '\x02';
          if ((long)uVar1 < (long)uVar10) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x10046cfd8);
            (*pcVar3)();
          }
          if ((long)uVar10 < 0) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x10046cfdc);
            (*pcVar3)();
          }
          if (*(ulong *)(local_68 + 0x10) < uVar10 ||
              (long)*(ulong *)(local_68 + 0x10) < (long)uVar1) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x10046cfe0);
            (*pcVar3)();
          }
          p_Var4 = Swift::__ContiguousArrayStorageBase::typeMetadataAccessor();
          puVar5 = puVar7;
          _swift_unknownObjectRetain();
          _swift_dynamicCastClass();
          if (puVar5 == (undefined *)0x0) {
            _swift_bridgeObjectRelease(puVar7);
            puVar5 = PTR___swiftEmptyArrayStorage_1007028e8;
          }
          lVar13 = *(long *)(puVar5 + 0x10);
          _swift_release();
          if (lVar13 == lVar9) {
            puVar6 = puVar7;
            _swift_dynamicCastClass(puVar7,p_Var4);
            puVar5 = PTR___swiftEmptyArrayStorage_1007028e8;
            if (puVar6 == (undefined *)0x0) goto LAB_10046cd34;
          }
          else {
            puVar5 = PTR___swiftEmptyArrayStorage_1007028e8;
            if (uVar1 != uVar10) {
              if (0 < lVar9) {
                puVar5 = &DAT_100777698;
                FUN_1001be828();
                _swift_allocObject();
                puVar8 = puVar5;
                _malloc_size();
                puVar6 = puVar8 + -0x19;
                if (0x1f < (long)puVar8) {
                  puVar6 = puVar8 + -0x20;
                }
                *(long *)(puVar5 + 0x10) = lVar9;
                *(long *)(puVar5 + 0x18) = ((long)puVar6 >> 3) << 1;
              }
              _memcpy(puVar5 + 0x20,puVar7 + uVar10 * 8 + 0x20,lVar9 * 8);
            }
LAB_10046cd34:
            _swift_bridgeObjectRelease(puVar7);
            puVar6 = puVar5;
          }
          if (*(ulong *)(puVar6 + 0x10) <= uVar11) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x10046cfe4);
            (*pcVar3)();
          }
          puVar7 = puVar6;
          _swift_isUniquelyReferenced_nonNull_native();
          if (((ulong)puVar7 & 1) == 0) {
            FUN_10046b8e8();
          }
          uVar10 = *(ulong *)(puVar6 + 0x10);
          if (uVar10 <= uVar11) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x10046cfe8);
            (*pcVar3)();
          }
          *(ulong *)(puVar6 + uVar11 * 8 + 0x20) = uVar2;
          local_68 = puVar6;
          if (((uVar2 == 0) && (uVar11 == uVar10 - 1)) &&
             (*(long *)(puVar6 + uVar11 * 8 + 0x20) == 0)) {
            lVar9 = *(long *)(puVar6 + 0x10) + 2;
            do {
              if (lVar9 == 2) {
                    /* WARNING: Does not return */
                pcVar3 = (code *)SoftwareBreakpoint(1,0x10046cfc4);
                (*pcVar3)();
              }
              *(long *)(puVar6 + 0x10) = lVar9 + -3;
            } while ((lVar9 + -3 != 0) &&
                    (lVar13 = lVar9 * 8, lVar9 = lVar9 + -1, *(long *)(puVar6 + lVar13) == 0));
          }
        }
        else {
LAB_10046ce2c:
          if (local_88 != 0) {
            FUN_10045cef4(uVar11 + 1);
            lVar9 = uVar11 - *(ulong *)(local_68 + 0x10);
            if (uVar11 < *(ulong *)(local_68 + 0x10)) {
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1,0x10046cfcc);
              (*pcVar3)();
            }
            if (lVar9 < 0) {
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1,0x10046cfd0);
              (*pcVar3)();
            }
            FUN_100469e64(lVar9,0);
            puVar7 = local_68;
            puVar5 = local_68;
            _swift_isUniquelyReferenced_nonNull_native();
            puVar6 = puVar7;
            if (((ulong)puVar5 & 1) == 0) {
              puVar6 = (undefined *)0x0;
              FUN_10046b678(0,*(long *)(puVar7 + 0x10) + 1,1,puVar7);
            }
            uVar10 = *(ulong *)(puVar6 + 0x10);
            puVar7 = puVar6;
            if (*(ulong *)(puVar6 + 0x18) >> 1 <= uVar10) {
              puVar7 = (undefined *)(ulong)(1 < *(ulong *)(puVar6 + 0x18));
              FUN_10046b678(puVar7,uVar10 + 1,1,puVar6);
            }
            *(ulong *)(puVar7 + 0x10) = uVar10 + 1;
            *(ulong *)(puVar7 + uVar10 * 8 + 0x20) = uVar2;
            local_68 = puVar7;
          }
        }
      }
      else {
        if (*(ulong *)(local_68 + 0x10) <= uVar11) goto LAB_10046ce2c;
        puVar5 = local_68;
        _swift_isUniquelyReferenced_nonNull_native();
        if (((ulong)puVar5 & 1) == 0) {
          FUN_10046b8e8();
        }
        uVar10 = *(ulong *)(puVar7 + 0x10);
        if (uVar10 <= uVar11) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x10046cfd4);
          (*pcVar3)();
        }
        *(ulong *)(puVar7 + uVar11 * 8 + 0x20) = uVar2;
        local_68 = puVar7;
        if ((uVar2 == 0) && (uVar11 == uVar10 - 1)) {
          lVar9 = uVar10 + 2;
          do {
            *(long *)(puVar7 + 0x10) = lVar9 + -3;
            if (lVar9 + -3 == 0) break;
            lVar13 = lVar9 * 8;
            lVar9 = lVar9 + -1;
          } while (*(long *)(puVar7 + lVar13) == 0);
        }
      }
      param_1 = uVar12 - 0x40;
      uVar11 = uVar11 + 1;
    } while (0x7f < (long)uVar12);
    if ((long)uVar12 < 0x41) {
      return local_80;
    }
  }
  local_88 = 0;
  _swift_stdlib_random(&local_88,8);
  FUN_10045a680(local_88 & (-1L << (param_1 & 0x3f) ^ 0xffffffffffffffffU),uVar11);
  return local_80;
}

