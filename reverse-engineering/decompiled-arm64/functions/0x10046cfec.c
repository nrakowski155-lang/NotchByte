// rea decompile_all
// name: FUN_10046cfec
// address: 0x10046cfec
// body: available
// range: 0x10046cfec-0x10046d49f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_10046cfec(ulong param_1)

{
  ulong uVar1;
  code *pcVar2;
  __ContiguousArrayStorageBase *p_Var3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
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
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10046d4a0);
    (*pcVar2)();
  }
  if (0xc0 < (long)(param_1 + 0x40)) {
    FUN_10045cef4();
  }
  if ((long)param_1 < 0x40) {
    if ((long)param_1 < 1) {
      return local_80;
    }
    uVar10 = 0;
  }
  else {
    FUN_10046d834();
    FUN_10046d874();
    uVar10 = 0;
    do {
      (extension_Swift)::Swift::RandomNumberGenerator::_next();
      puVar6 = local_68;
      uVar1 = local_78;
      uVar9 = local_80;
      if (local_70 == '\0') {
        if (uVar10 == 0) {
          local_80 = local_88;
        }
        else {
          if (uVar10 != 1) goto LAB_10046d278;
          local_78 = local_88;
        }
        local_70 = '\0';
      }
      else if (local_70 == '\x01') {
        lVar8 = local_78 - local_80;
        if (SBORROW8(local_78,local_80)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10046d47c);
          (*pcVar2)();
        }
        if ((long)uVar10 < lVar8) {
          local_80 = 0;
          local_78 = 0;
          local_70 = '\x02';
          if ((long)uVar1 < (long)uVar9) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x10046d48c);
            (*pcVar2)();
          }
          if ((long)uVar9 < 0) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x10046d490);
            (*pcVar2)();
          }
          if (*(ulong *)(local_68 + 0x10) < uVar9 || (long)*(ulong *)(local_68 + 0x10) < (long)uVar1
             ) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x10046d494);
            (*pcVar2)();
          }
          p_Var3 = Swift::__ContiguousArrayStorageBase::typeMetadataAccessor();
          puVar4 = puVar6;
          _swift_unknownObjectRetain();
          _swift_dynamicCastClass();
          if (puVar4 == (undefined *)0x0) {
            _swift_bridgeObjectRelease(puVar6);
            puVar4 = PTR___swiftEmptyArrayStorage_1007028e8;
          }
          lVar11 = *(long *)(puVar4 + 0x10);
          _swift_release();
          if (lVar11 == lVar8) {
            puVar5 = puVar6;
            _swift_dynamicCastClass(puVar6,p_Var3);
            puVar4 = PTR___swiftEmptyArrayStorage_1007028e8;
            if (puVar5 == (undefined *)0x0) goto LAB_10046d16c;
          }
          else {
            puVar4 = PTR___swiftEmptyArrayStorage_1007028e8;
            if (uVar1 != uVar9) {
              if (0 < lVar8) {
                puVar4 = &DAT_100777698;
                FUN_1001be828();
                _swift_allocObject();
                puVar7 = puVar4;
                _malloc_size();
                puVar5 = puVar7 + -0x19;
                if (0x1f < (long)puVar7) {
                  puVar5 = puVar7 + -0x20;
                }
                *(long *)(puVar4 + 0x10) = lVar8;
                *(long *)(puVar4 + 0x18) = ((long)puVar5 >> 3) << 1;
              }
              _memcpy(puVar4 + 0x20,puVar6 + uVar9 * 8 + 0x20,lVar8 * 8);
            }
LAB_10046d16c:
            _swift_bridgeObjectRelease(puVar6);
            puVar5 = puVar4;
          }
          if (*(ulong *)(puVar5 + 0x10) <= uVar10) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x10046d498);
            (*pcVar2)();
          }
          puVar6 = puVar5;
          _swift_isUniquelyReferenced_nonNull_native();
          if (((ulong)puVar6 & 1) == 0) {
            FUN_10046b8e8();
          }
          uVar9 = *(ulong *)(puVar5 + 0x10);
          if (uVar9 <= uVar10) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x10046d49c);
            (*pcVar2)();
          }
          *(ulong *)(puVar5 + uVar10 * 8 + 0x20) = local_88;
          local_68 = puVar5;
          if (((local_88 == 0) && (uVar10 == uVar9 - 1)) &&
             (*(long *)(puVar5 + uVar10 * 8 + 0x20) == 0)) {
            lVar8 = *(long *)(puVar5 + 0x10) + 2;
            do {
              if (lVar8 == 2) {
                    /* WARNING: Does not return */
                pcVar2 = (code *)SoftwareBreakpoint(1,0x10046d478);
                (*pcVar2)();
              }
              *(long *)(puVar5 + 0x10) = lVar8 + -3;
            } while ((lVar8 + -3 != 0) &&
                    (lVar11 = lVar8 * 8, lVar8 = lVar8 + -1, *(long *)(puVar5 + lVar11) == 0));
          }
        }
        else {
LAB_10046d278:
          if (local_88 != 0) {
            FUN_10045cef4(uVar10 + 1);
            lVar8 = uVar10 - *(ulong *)(local_68 + 0x10);
            if (uVar10 < *(ulong *)(local_68 + 0x10)) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(1,0x10046d480);
              (*pcVar2)();
            }
            if (lVar8 < 0) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(1,0x10046d484);
              (*pcVar2)();
            }
            FUN_100469e64(&local_80,lVar8,0);
            puVar6 = local_68;
            puVar4 = local_68;
            _swift_isUniquelyReferenced_nonNull_native();
            puVar5 = puVar6;
            if (((ulong)puVar4 & 1) == 0) {
              puVar5 = (undefined *)0x0;
              FUN_10046b678(0,*(long *)(puVar6 + 0x10) + 1,1,puVar6);
            }
            uVar9 = *(ulong *)(puVar5 + 0x10);
            puVar6 = puVar5;
            if (*(ulong *)(puVar5 + 0x18) >> 1 <= uVar9) {
              puVar6 = (undefined *)(ulong)(1 < *(ulong *)(puVar5 + 0x18));
              FUN_10046b678(puVar6,uVar9 + 1,1,puVar5);
            }
            *(ulong *)(puVar6 + 0x10) = uVar9 + 1;
            *(ulong *)(puVar6 + uVar9 * 8 + 0x20) = local_88;
            local_68 = puVar6;
          }
        }
      }
      else {
        if (*(ulong *)(local_68 + 0x10) <= uVar10) goto LAB_10046d278;
        puVar4 = local_68;
        _swift_isUniquelyReferenced_nonNull_native();
        if (((ulong)puVar4 & 1) == 0) {
          FUN_10046b8e8();
        }
        uVar9 = *(ulong *)(puVar6 + 0x10);
        if (uVar9 <= uVar10) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10046d488);
          (*pcVar2)();
        }
        *(ulong *)(puVar6 + uVar10 * 8 + 0x20) = local_88;
        local_68 = puVar6;
        if ((local_88 == 0) && (uVar10 == uVar9 - 1)) {
          lVar8 = uVar9 + 2;
          do {
            *(long *)(puVar6 + 0x10) = lVar8 + -3;
            if (lVar8 + -3 == 0) break;
            lVar11 = lVar8 * 8;
            lVar8 = lVar8 + -1;
          } while (*(long *)(puVar6 + lVar11) == 0);
        }
      }
      if (SBORROW8(param_1,0x40)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10046d474);
        (*pcVar2)();
      }
      param_1 = param_1 - 0x40;
      uVar10 = uVar10 + 1;
    } while (0x3f < (long)param_1);
    if ((long)param_1 < 1) {
      return local_80;
    }
  }
  FUN_10046d834();
  FUN_10046d874();
  (extension_Swift)::Swift::RandomNumberGenerator::_next();
  FUN_10045a680(local_88 & (-1L << (param_1 & 0x3f) ^ 0xffffffffffffffffU),uVar10);
  return local_80;
}

