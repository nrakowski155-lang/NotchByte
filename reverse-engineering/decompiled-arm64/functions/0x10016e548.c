// rea decompile_all
// name: FUN_10016e548
// address: 0x10016e548
// body: available
// range: 0x10016e548-0x10016e733 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10016e548(long param_1,undefined *param_2,undefined *param_3,long *param_4)

{
  bool bVar1;
  Date DVar2;
  ID self;
  Date DVar3;
  Date DVar4;
  long lVar5;
  long extraout_x8;
  long lVar6;
  Date DVar7;
  long extraout_x12;
  long lVar8;
  code *pcVar9;
  ID *pIVar10;
  ID *pIVar11;
  ID IVar12;
  
  DVar4.unknown = param_3;
  DVar2 = Foundation::Date::typeMetadataAccessor();
  lVar5 = *(long *)(DVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar5 + 0x40));
  DVar7.unknown = &stack0xffffffffffffff60 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  if (param_3 != param_2) {
    lVar6 = *param_4;
    pIVar10 = (ID *)(lVar6 + (long)param_3 * 8 + -8);
    param_1 = param_1 - (long)param_3;
    do {
      self = *(ID *)(lVar6 + (long)param_3 * 8);
      lVar8 = param_1;
      pIVar11 = pIVar10;
      do {
        IVar12 = *pIVar11;
        DVar3.unknown = (undefined *)_objc_msgSend(self,"startDate");
        if (DVar3.unknown == (undefined *)0x0) {
                    /* WARNING: Does not return */
          pcVar9 = (code *)SoftwareBreakpoint(1,0x10016e72c);
          (*pcVar9)();
        }
        Foundation::Date::__unconditionallyBridgeFromObjectiveC(DVar3);
        DVar3.unknown = (undefined *)_objc_msgSend(IVar12,"startDate");
        if (DVar3.unknown == (undefined *)0x0) {
                    /* WARNING: Does not return */
          pcVar9 = (code *)SoftwareBreakpoint(1,0x10016e730);
          (*pcVar9)();
        }
        Foundation::Date::__unconditionallyBridgeFromObjectiveC(DVar3);
        bVar1 = Foundation::Date::<_infix((Date)(DVar7.unknown + -extraout_x12),DVar7,DVar4);
        pcVar9 = *(code **)(lVar5 + 8);
        (*pcVar9)(DVar7.unknown,DVar2.unknown);
        (*pcVar9)(DVar7.unknown + -extraout_x12,DVar2.unknown);
        if (!bVar1) break;
        if (lVar6 == 0) {
                    /* WARNING: Does not return */
          pcVar9 = (code *)SoftwareBreakpoint(1,0x10016e734);
          (*pcVar9)();
        }
        IVar12 = *pIVar11;
        self = pIVar11[1];
        *pIVar11 = self;
        pIVar11[1] = IVar12;
        bVar1 = lVar8 != -1;
        lVar8 = lVar8 + 1;
        pIVar11 = pIVar11 + -1;
      } while (bVar1);
      param_3 = param_3 + 1;
      pIVar10 = pIVar10 + 1;
      param_1 = param_1 + -1;
    } while (param_3 != param_2);
  }
  return;
}

