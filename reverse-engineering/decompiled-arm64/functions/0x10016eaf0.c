// rea decompile_all
// name: FUN_10016eaf0
// address: 0x10016eaf0
// body: available
// range: 0x10016eaf0-0x10016ef7b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_10016eaf0(ID *param_1,ID *param_2,ID *param_3,ID *param_4)

{
  ulong uVar1;
  ID *pIVar2;
  ID *pIVar3;
  ID *pIVar4;
  bool bVar5;
  Date DVar6;
  Date DVar7;
  Date DVar8;
  long lVar9;
  long extraout_x8;
  ulong uVar10;
  Date DVar11;
  Date DVar12;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long lVar13;
  code *pcVar14;
  ID *pIVar15;
  long lVar16;
  long lVar17;
  ID IVar18;
  ID *pIVar19;
  long lVar20;
  ID *pIVar21;
  
  DVar8.unknown = (undefined *)param_3;
  DVar6 = Foundation::Date::typeMetadataAccessor();
  lVar9 = *(long *)(DVar6.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  DVar7.unknown = &stack0xffffffffffffff50 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  DVar11.unknown = DVar7.unknown + -extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  DVar12.unknown = DVar11.unknown + -extraout_x12_00;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = (long)param_2 - (long)param_1;
  lVar17 = lVar13 + 7;
  if (-1 < lVar13) {
    lVar17 = lVar13;
  }
  lVar17 = lVar17 >> 3;
  lVar16 = (long)param_3 - (long)param_2;
  lVar20 = lVar16 + 7;
  if (-1 < lVar16) {
    lVar20 = lVar16;
  }
  lVar20 = lVar20 >> 3;
  if (lVar17 < lVar20) {
    if ((param_4 != param_1) || (param_1 + lVar17 <= param_4)) {
      DVar8.unknown = (undefined *)(lVar17 << 3);
      _memmove(param_4,param_1,(size_t)DVar8.unknown);
    }
    pIVar21 = param_4 + lVar17;
    pIVar19 = param_1;
    if (7 < lVar13) {
      do {
        if (param_3 <= param_2) break;
        IVar18 = *param_4;
        DVar7.unknown = (undefined *)_objc_msgSend(*param_2,"startDate");
        if (DVar7.unknown == (undefined *)0x0) {
                    /* WARNING: Does not return */
          pcVar14 = (code *)SoftwareBreakpoint(1,0x10016ef74);
          (*pcVar14)();
        }
        Foundation::Date::__unconditionallyBridgeFromObjectiveC(DVar7);
        DVar7.unknown = (undefined *)_objc_msgSend(IVar18,"startDate");
        if (DVar7.unknown == (undefined *)0x0) {
                    /* WARNING: Does not return */
          pcVar14 = (code *)SoftwareBreakpoint(1,0x10016ef78);
          (*pcVar14)();
        }
        Foundation::Date::__unconditionallyBridgeFromObjectiveC(DVar7);
        bVar5 = Foundation::Date::<_infix((Date)(DVar12.unknown + -extraout_x12_01),DVar12,DVar8);
        pcVar14 = *(code **)(lVar9 + 8);
        (*pcVar14)(DVar12.unknown,DVar6.unknown);
        (*pcVar14)(DVar12.unknown + -extraout_x12_01,DVar6.unknown);
        if (bVar5) {
          pIVar4 = param_4;
          pIVar15 = param_2;
          param_2 = param_2 + 1;
        }
        else {
          pIVar4 = param_4 + 1;
          pIVar15 = param_4;
        }
        param_4 = pIVar4;
        if (pIVar19 != pIVar15) {
          *pIVar19 = *pIVar15;
        }
        pIVar19 = pIVar19 + 1;
      } while (param_4 < pIVar21);
    }
  }
  else {
    if ((param_4 != param_2) || (param_2 + lVar20 <= param_4)) {
      DVar8.unknown = (undefined *)(lVar20 << 3);
      _memmove(param_4,param_2,(size_t)DVar8.unknown);
    }
    pIVar21 = param_4 + lVar20;
    pIVar19 = param_2;
    if (7 < lVar16) {
      do {
        pIVar19 = param_2;
        if (param_2 <= param_1) break;
        pIVar19 = pIVar21 + -1;
        pIVar15 = param_2 + -1;
        IVar18 = *pIVar15;
        DVar12.unknown = (undefined *)_objc_msgSend(*pIVar19,"startDate");
        if (DVar12.unknown == (undefined *)0x0) {
                    /* WARNING: Does not return */
          pcVar14 = (code *)SoftwareBreakpoint(1,0x10016ef70);
          (*pcVar14)();
        }
        Foundation::Date::__unconditionallyBridgeFromObjectiveC(DVar12);
        DVar12.unknown = (undefined *)_objc_msgSend(IVar18,"startDate");
        if (DVar12.unknown == (undefined *)0x0) {
                    /* WARNING: Does not return */
          pcVar14 = (code *)SoftwareBreakpoint(1,0x10016ef7c);
          (*pcVar14)();
        }
        Foundation::Date::__unconditionallyBridgeFromObjectiveC(DVar12);
        bVar5 = Foundation::Date::<_infix(DVar11,DVar7,DVar8);
        pcVar14 = *(code **)(lVar9 + 8);
        (*pcVar14)(DVar7.unknown,DVar6.unknown);
        (*pcVar14)(DVar11.unknown,DVar6.unknown);
        pIVar2 = pIVar19;
        pIVar3 = param_2;
        pIVar4 = pIVar21;
        if (bVar5) {
          pIVar19 = pIVar15;
          pIVar2 = pIVar21;
          pIVar3 = pIVar15;
          pIVar4 = param_2;
        }
        param_2 = pIVar3;
        pIVar21 = pIVar2;
        if (param_3 != pIVar4) {
          param_3[-1] = *pIVar19;
        }
        pIVar19 = param_2;
        param_3 = param_3 + -1;
      } while (param_4 < pIVar21);
    }
  }
  uVar10 = (long)pIVar21 - (long)param_4;
  uVar1 = uVar10 + 7;
  if (-1 < (long)uVar10) {
    uVar1 = uVar10;
  }
  if ((pIVar19 != param_4) || ((ID *)((long)param_4 + (uVar1 & 0xfffffffffffffff8)) <= pIVar19)) {
    _memmove(pIVar19,param_4,((long)uVar1 >> 3) << 3);
  }
  return 1;
}

