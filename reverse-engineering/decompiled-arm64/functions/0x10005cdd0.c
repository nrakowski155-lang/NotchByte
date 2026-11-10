// rea decompile_all
// name: FUN_10005cdd0
// address: 0x10005cdd0
// body: available
// range: 0x10005cdd0-0x10005cfe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

bool FUN_10005cdd0(ID *param_1,undefined8 param_2,undefined8 param_3,undefined *param_4)

{
  bool bVar1;
  Date DVar2;
  ID IVar3;
  Date DVar4;
  undefined *puVar5;
  Date DVar6;
  long extraout_x8;
  long extraout_x12;
  long extraout_x12_00;
  Date DVar7;
  long lVar8;
  code *pcVar9;
  long lVar10;
  ID self;
  undefined1 auStack_70 [8];
  Date local_68;
  
  local_68.unknown = param_4;
  DVar2 = Foundation::Date::typeMetadataAccessor();
  lVar8 = *(long *)(DVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  DVar7.unknown = auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar10 = (long)DVar7.unknown - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  self = *param_1;
  IVar3 = _objc_msgSend(self,"isAllDay");
  if ((IVar3 & 1) == 0) {
    DVar4.unknown = (undefined *)_objc_msgSend(self,"startDate");
    if (DVar4.unknown == (undefined *)0x0) {
                    /* WARNING: Does not return */
      pcVar9 = (code *)SoftwareBreakpoint(1,0x10005cfe0);
      (*pcVar9)();
    }
    Foundation::Date::__unconditionallyBridgeFromObjectiveC(DVar4);
    puVar5 = &DAT_100761478;
    FUN_100002a04(&DAT_100761478,PTR_typeMetadataAccessor_1006fd878,
                  PTR_Foundation__Foundation__Date_>Swift__Comparable_1006fd898);
    bVar1 = Swift::Comparable::<_infix(lVar10 - extraout_x12_00,param_2,DVar2.unknown,puVar5);
    pcVar9 = *(code **)(lVar8 + 8);
    (*pcVar9)(lVar10 - extraout_x12_00,DVar2.unknown);
    if (!bVar1) {
      DVar4.unknown = (undefined *)_objc_msgSend(self,"startDate");
      if (DVar4.unknown == (undefined *)0x0) {
                    /* WARNING: Does not return */
        pcVar9 = (code *)SoftwareBreakpoint(1,0x10005cfe4);
        (*pcVar9)();
      }
      Foundation::Date::__unconditionallyBridgeFromObjectiveC(DVar4);
      DVar4 = DVar2;
      bVar1 = Swift::Comparable::<_infix(param_3,lVar10,DVar2.unknown,puVar5);
      (*pcVar9)(lVar10,DVar2.unknown);
      if (!bVar1) {
        DVar6.unknown = (undefined *)_objc_msgSend(self,"endDate");
        if (DVar6.unknown != (undefined *)0x0) {
          Foundation::Date::__unconditionallyBridgeFromObjectiveC(DVar6);
          bVar1 = Foundation::Date::>_infix(DVar7,local_68,DVar4);
          (*pcVar9)(DVar7.unknown,DVar2.unknown);
          return bVar1;
        }
                    /* WARNING: Does not return */
        pcVar9 = (code *)SoftwareBreakpoint(1,0x10005cfe8);
        (*pcVar9)();
      }
    }
  }
  return false;
}

