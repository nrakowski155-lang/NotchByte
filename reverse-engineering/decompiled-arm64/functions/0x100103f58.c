// rea decompile_all
// name: FUN_100103f58
// address: 0x100103f58
// body: available
// range: 0x100103f58-0x100104297 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_100103f58(void)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  undefined *puVar4;
  ulong uVar5;
  undefined *puVar6;
  undefined8 uVar7;
  undefined *puVar8;
  code *pcVar9;
  bool bVar10;
  undefined *puVar11;
  undefined8 *puVar12;
  _StringComparisonResult expecting;
  ulong uVar13;
  undefined *puVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  long local_88;
  undefined *local_80 [2];
  undefined *local_70;
  
  if (DAT_100759c88 != -1) {
    _swift_once(&DAT_100759c88,FUN_100140e18);
  }
  uVar7 = DAT_100782c90;
  _swift_retain(DAT_100782c90);
  FUN_10049d5a4(local_80);
  _swift_release(uVar7);
  puVar8 = local_70;
  uVar13 = *(ulong *)((long)local_70 + 0x10);
  if (uVar13 == 0) {
    _swift_bridgeObjectRelease(local_70);
    puVar14 = PTR___swiftEmptyArrayStorage_1007028e8;
  }
  else {
    uVar17 = 0;
    lVar1 = (long)local_70 + 0x20;
    puVar14 = PTR___swiftEmptyArrayStorage_1007028e8;
    do {
      lVar16 = DAT_100759bf0;
      if (*(ulong *)((long)puVar8 + 0x10) <= uVar17) {
                    /* WARNING: Does not return */
        pcVar9 = (code *)SoftwareBreakpoint(1,0x10010427c);
        (*pcVar9)();
      }
      plVar3 = (long *)(lVar1 + uVar17 * 0x10);
      puVar4 = (undefined *)*plVar3;
      puVar6 = (undefined *)plVar3[1];
      _swift_bridgeObjectRetain(puVar6);
      if (lVar16 != -1) {
        _swift_once(&DAT_100759bf0,FUN_10011e290);
      }
      lVar16 = DAT_100782c00;
      puVar11 = &DAT_10061d208;
      _swift_getKeyPath(&DAT_10061d208);
      local_88 = lVar16;
      puVar12 = &DAT_1007663c0;
      FUN_100002a04(&DAT_1007663c0,FUN_10011ea04,&TargetProtocolConformanceDescriptor_10061eee4);
      _swift_retain(lVar16);
      Observation::ObservationRegistrar::_access(&local_88,puVar11,puVar12);
      _swift_release(puVar11);
      lVar15 = *(long *)(lVar16 + 0x10);
      _swift_bridgeObjectRetain(lVar15);
      _swift_release(lVar16);
      lVar16 = *(long *)(lVar15 + 0x10);
      if (lVar16 == 0) goto LAB_100103fd4;
      if (*(undefined **)(lVar15 + 0x20) == puVar4 && *(undefined **)(lVar15 + 0x28) == puVar6) {
LAB_1001040cc:
        _swift_bridgeObjectRelease(lVar15);
        puVar11 = puVar14;
        _swift_isUniquelyReferenced_nonNull_native();
        local_80[0] = puVar14;
        if (((ulong)puVar11 & 1) == 0) {
          FUN_1001b44d8(0,*(long *)(puVar14 + 0x10) + 1,1);
        }
        uVar5 = *(ulong *)(local_80[0] + 0x10);
        if (*(ulong *)(local_80[0] + 0x18) >> 1 <= uVar5) {
          FUN_1001b44d8(1 < *(ulong *)(local_80[0] + 0x18),uVar5 + 1,1);
        }
        *(ulong *)(local_80[0] + 0x10) = uVar5 + 1;
        *(undefined **)(local_80[0] + uVar5 * 0x10 + 0x20) = puVar4;
        *(undefined **)(local_80[0] + uVar5 * 0x10 + 0x28) = puVar6;
        puVar14 = local_80[0];
      }
      else {
        expecting.value = (__int8)puVar4;
        bVar10 = Swift::_stringCompareWithSmolCheck
                           ((_StringGuts)*(undefined **)(lVar15 + 0x20),
                            (_StringGuts)*(undefined **)(lVar15 + 0x28),expecting);
        if (bVar10) goto LAB_1001040cc;
        if (lVar16 != 1) {
          if ((*(undefined **)(lVar15 + 0x30) == puVar4 && *(undefined **)(lVar15 + 0x38) == puVar6)
             || (bVar10 = Swift::_stringCompareWithSmolCheck
                                    ((_StringGuts)*(undefined **)(lVar15 + 0x30),
                                     (_StringGuts)*(undefined **)(lVar15 + 0x38),expecting), bVar10)
             ) goto LAB_1001040cc;
          if (lVar16 != 2) {
            puVar12 = (undefined8 *)(lVar15 + 0x48);
            lVar18 = 2;
            do {
              lVar2 = lVar18 + 1;
              if (SCARRY8(lVar18,1)) {
                    /* WARNING: Does not return */
                pcVar9 = (code *)SoftwareBreakpoint(1,0x100104280);
                (*pcVar9)();
              }
              if (((undefined *)puVar12[-1] == puVar4 && (undefined *)*puVar12 == puVar6) ||
                 (bVar10 = Swift::_stringCompareWithSmolCheck
                                     ((undefined *)puVar12[-1],(undefined *)*puVar12,expecting),
                 bVar10)) goto LAB_1001040cc;
              lVar18 = lVar18 + 1;
              puVar12 = puVar12 + 2;
            } while (lVar2 != lVar16);
          }
        }
LAB_100103fd4:
        _swift_bridgeObjectRelease(puVar6);
        _swift_bridgeObjectRelease(lVar15);
      }
      uVar17 = uVar17 + 1;
    } while (uVar17 != uVar13);
    _swift_bridgeObjectRelease(puVar8);
  }
  uVar7 = DAT_100782c90;
  _swift_retain(DAT_100782c90);
  FUN_10049d5a4(local_80);
  puVar8 = local_80[0];
  _swift_bridgeObjectRelease(local_70);
  local_80[0] = puVar8;
  local_70 = puVar14;
  _swift_retain(puVar14);
  FUN_10049d6a0(local_80,uVar7);
  _swift_release(puVar14);
  return 0;
}

