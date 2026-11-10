// rea decompile_all
// name: FUN_10005cfe8
// address: 0x10005cfe8
// body: available
// range: 0x10005cfe8-0x10005d0fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

bool FUN_10005cfe8(ID *param_1,Date param_2,long param_3)

{
  code *pcVar1;
  bool bVar2;
  Date DVar3;
  Date DVar4;
  char *pcVar5;
  long extraout_x8;
  long lVar6;
  double dVar7;
  
  DVar3 = Foundation::Date::typeMetadataAccessor();
  lVar6 = *(long *)(DVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar6 + 0x40));
  pcVar5 = "startDate";
  DVar4.unknown = (undefined *)_objc_msgSend(*param_1,"startDate");
  if (DVar4.unknown == (undefined *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10005d0fc);
    (*pcVar1)();
  }
  Foundation::Date::__unconditionallyBridgeFromObjectiveC(DVar4);
  dVar7 = Foundation::Date::timeIntervalSince(param_2,(Date)pcVar5);
  (**(code **)(lVar6 + 8))
            (&stack0xffffffffffffffb0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),DVar3.unknown);
  if (dVar7 <= 0.0) {
    bVar2 = false;
  }
  else {
    if (SUB168(SEXT816(param_3) * SEXT816(0x3c),8) != param_3 * 0x3c >> 0x3f) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10005d0f8);
      (*pcVar1)();
    }
    bVar2 = dVar7 <= (double)(param_3 * 0x3c);
  }
  return bVar2;
}

