// rea decompile_all
// name: FUN_1001b8e20
// address: 0x1001b8e20
// body: available
// range: 0x1001b8e20-0x1001b914f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined * FUN_1001b8e20(_ArrayBuffer param_1,char *param_2)

{
  char *pcVar1;
  _CocoaArrayWrapper _Var2;
  undefined *puVar3;
  bool bVar4;
  Calendar CVar5;
  Date DVar6;
  Date DVar7;
  char *self;
  Date DVar8;
  undefined *puVar9;
  char *pcVar10;
  Calendar CVar11;
  long lVar12;
  long extraout_x8;
  long extraout_x8_00;
  long lVar13;
  Date inSameDayAs;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  ContiguousArray oldCount;
  code *pcVar14;
  long lVar15;
  Date DVar16;
  char *pcVar17;
  char *pcVar18;
  undefined1 auStack_e0 [8];
  
  pcVar10 = param_2;
  CVar5 = Foundation::Calendar::typeMetadataAccessor();
  lVar12 = *(long *)(CVar5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  DVar6 = Foundation::Date::typeMetadataAccessor();
  lVar15 = *(long *)(DVar6.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar15 + 0x40));
  lVar13 = (long)(auStack_e0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) -
           (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  inSameDayAs.unknown = (undefined *)(lVar13 - extraout_x12);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
  DVar16.unknown = (undefined *)(((long)inSameDayAs.unknown - extraout_x12_00) - extraout_x12_01);
  if ((ulong)param_1.unknown >> 0x3e == 0) {
    pcVar18 = *(char **)(((ulong)param_1.unknown & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var2.unknown = param_1.unknown & 0xffffffffffffff8;
    if ((long)param_1.unknown < 0) {
      _Var2.unknown = param_1.unknown;
    }
    pcVar18 = (char *)Swift::_CocoaArrayWrapper::get_endIndex(_Var2);
  }
  puVar9 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (pcVar18 != (char *)0x0) {
    pcVar17 = (char *)0x0;
    do {
      if (((ulong)param_1.unknown & 0xc000000000000001) == 0) {
        if (*(char **)(((ulong)param_1.unknown & 0xffffffffffffff8) + 0x10) <= pcVar17) {
                    /* WARNING: Does not return */
          pcVar14 = (code *)SoftwareBreakpoint(1,0x1001b9104);
          (*pcVar14)();
        }
        self = *(char **)(param_1.unknown + (long)pcVar17 * 8 + 0x20);
      }
      else {
        self = pcVar17;
        pcVar10 = param_1.unknown;
        Swift::_ArrayBuffer::__getElementSlowPath((__int64)pcVar17,param_1);
      }
      pcVar1 = pcVar17 + 1;
      if (SCARRY8((long)pcVar17,1)) {
                    /* WARNING: Does not return */
        pcVar14 = (code *)SoftwareBreakpoint(1,0x1001b9100);
        (*pcVar14)();
      }
      DVar7.unknown = self;
      if ((param_2[0x12] & 1U) == 0) {
        pcVar10 = "startDate";
        DVar8.unknown = (undefined *)_objc_msgSend((ID)self,"startDate");
        DVar7.unknown = (undefined *)0x0;
        if (DVar8.unknown == (undefined *)0x0) goto LAB_1001b8f74;
        Foundation::Date::__unconditionallyBridgeFromObjectiveC(DVar8);
        pcVar14 = *(code **)(lVar15 + 0x20);
        (*pcVar14)(DVar16.unknown,(long)inSameDayAs.unknown - extraout_x12_00,DVar6.unknown);
        DVar8.unknown = (undefined *)_objc_msgSend((ID)self,"endDate");
        DVar7.unknown = DVar16.unknown;
        pcVar10 = DVar6.unknown;
        if (DVar8.unknown == (undefined *)0x0) {
          (**(code **)(lVar15 + 8))();
          goto LAB_1001b8f74;
        }
        Foundation::Date::__unconditionallyBridgeFromObjectiveC(DVar8);
        DVar8.unknown = inSameDayAs.unknown;
        CVar11.unknown = DVar6.unknown;
        (*pcVar14)(inSameDayAs.unknown,lVar13);
        Foundation::Calendar::get_current((Calendar)DVar8.unknown);
        bVar4 = Foundation::Calendar::isDate(DVar16,inSameDayAs,CVar11);
        (**(code **)(lVar12 + 8))
                  (auStack_e0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),CVar5.unknown);
        pcVar14 = *(code **)(lVar15 + 8);
        (*pcVar14)(inSameDayAs.unknown,DVar6.unknown);
        (*pcVar14)();
        if (bVar4) goto LAB_1001b8f74;
      }
      else {
LAB_1001b8f74:
        Swift::ContiguousArray::__makeUniqueAndReserveCapacityIfNotUnique
                  ((ContiguousArray)DVar7.unknown);
                    /* WARNING: Load size is inaccurate */
        oldCount.unknown = puVar3[0x10];
        Swift::ContiguousArray::__reserveCapacityAssumingUniqueBuffer
                  ((__int64)oldCount.unknown,(ContiguousArray)pcVar10);
        Swift::ContiguousArray::__appendElementAssumeUniqueAndCapacity();
        Swift::ContiguousArray::__endMutation(oldCount);
        pcVar10 = self;
      }
      pcVar17 = pcVar17 + 1;
      puVar9 = puVar3;
    } while (pcVar1 != pcVar18);
  }
  return puVar9;
}

