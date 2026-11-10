// rea decompile_all
// name: FUN_1001b8acc
// address: 0x1001b8acc
// body: available
// range: 0x1001b8acc-0x1001b8e1f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined * FUN_1001b8acc(_ArrayBuffer param_1,char *param_2)

{
  char *pcVar1;
  _CocoaArrayWrapper _Var2;
  undefined *puVar3;
  bool bVar4;
  Calendar CVar5;
  Date DVar6;
  char *self;
  Date DVar7;
  undefined *puVar8;
  char *pcVar9;
  Calendar CVar10;
  long lVar11;
  long extraout_x8;
  long extraout_x8_00;
  long lVar12;
  Date inSameDayAs;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  ContiguousArray oldCount;
  code *pcVar13;
  long lVar14;
  char *pcVar15;
  Date DVar16;
  char *pcVar17;
  
  pcVar9 = param_2;
  CVar5 = Foundation::Calendar::typeMetadataAccessor();
  lVar11 = *(long *)(CVar5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  DVar6 = Foundation::Date::typeMetadataAccessor();
  lVar14 = *(long *)(DVar6.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar14 + 0x40));
  lVar12 = (long)(&stack0xffffffffffffff30 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) -
           (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  inSameDayAs.unknown = (undefined *)(lVar12 - extraout_x12);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
  DVar16.unknown = (undefined *)(((long)inSameDayAs.unknown - extraout_x12_00) - extraout_x12_01);
  if ((ulong)param_1.unknown >> 0x3e == 0) {
    pcVar17 = *(char **)(((ulong)param_1.unknown & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var2.unknown = param_1.unknown & 0xffffffffffffff8;
    if ((long)param_1.unknown < 0) {
      _Var2.unknown = param_1.unknown;
    }
    pcVar17 = (char *)Swift::_CocoaArrayWrapper::get_endIndex(_Var2);
  }
  puVar8 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (pcVar17 != (char *)0x0) {
    pcVar15 = (char *)0x0;
    do {
      if (((ulong)param_1.unknown & 0xc000000000000001) == 0) {
        if (*(char **)(((ulong)param_1.unknown & 0xffffffffffffff8) + 0x10) <= pcVar15) {
                    /* WARNING: Does not return */
          pcVar13 = (code *)SoftwareBreakpoint(1,0x1001b8dd4);
          (*pcVar13)();
        }
        self = *(char **)(param_1.unknown + (long)pcVar15 * 8 + 0x20);
      }
      else {
        self = pcVar15;
        pcVar9 = param_1.unknown;
        Swift::_ArrayBuffer::__getElementSlowPath((__int64)pcVar15,param_1);
      }
      pcVar1 = pcVar15 + 1;
      if (SCARRY8((long)pcVar15,1)) {
                    /* WARNING: Does not return */
        pcVar13 = (code *)SoftwareBreakpoint(1,0x1001b8dd0);
        (*pcVar13)();
      }
      DVar7.unknown = self;
      if ((param_2[0x11] & 1U) == 0) {
        pcVar9 = "isAllDay";
        DVar7.unknown = (undefined *)_objc_msgSend((ID)self,"isAllDay");
        if ((int)DVar7.unknown == 0) goto LAB_1001b8c08;
        pcVar9 = "startDate";
        DVar7.unknown = (undefined *)_objc_msgSend((ID)self,"startDate");
        if (DVar7.unknown != (undefined *)0x0) {
          Foundation::Date::__unconditionallyBridgeFromObjectiveC(DVar7);
          pcVar13 = *(code **)(lVar14 + 0x20);
          (*pcVar13)(DVar16.unknown,(long)inSameDayAs.unknown - extraout_x12_00,DVar6.unknown);
          DVar7.unknown = (undefined *)_objc_msgSend((ID)self,"endDate");
          pcVar9 = DVar6.unknown;
          if (DVar7.unknown == (undefined *)0x0) {
            (**(code **)(lVar14 + 8))(DVar16.unknown);
          }
          else {
            Foundation::Date::__unconditionallyBridgeFromObjectiveC(DVar7);
            DVar7.unknown = inSameDayAs.unknown;
            CVar10.unknown = DVar6.unknown;
            (*pcVar13)(inSameDayAs.unknown,lVar12);
            Foundation::Calendar::get_current((Calendar)DVar7.unknown);
            bVar4 = Foundation::Calendar::isDate(DVar16,inSameDayAs,CVar10);
            (**(code **)(lVar11 + 8))
                      (&stack0xffffffffffffff30 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),
                       CVar5.unknown);
            pcVar13 = *(code **)(lVar14 + 8);
            (*pcVar13)(inSameDayAs.unknown,DVar6.unknown);
            DVar7.unknown = DVar16.unknown;
            (*pcVar13)();
            if (!bVar4) goto LAB_1001b8c08;
          }
        }
      }
      else {
LAB_1001b8c08:
        Swift::ContiguousArray::__makeUniqueAndReserveCapacityIfNotUnique
                  ((ContiguousArray)DVar7.unknown);
                    /* WARNING: Load size is inaccurate */
        oldCount.unknown = puVar3[0x10];
        Swift::ContiguousArray::__reserveCapacityAssumingUniqueBuffer
                  ((__int64)oldCount.unknown,(ContiguousArray)pcVar9);
        Swift::ContiguousArray::__appendElementAssumeUniqueAndCapacity();
        Swift::ContiguousArray::__endMutation(oldCount);
        pcVar9 = self;
      }
      pcVar15 = pcVar15 + 1;
      puVar8 = puVar3;
    } while (pcVar1 != pcVar17);
  }
  return puVar8;
}

