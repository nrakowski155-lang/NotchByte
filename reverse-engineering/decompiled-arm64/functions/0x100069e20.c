// rea decompile_all
// name: FUN_100069e20
// address: 0x100069e20
// body: available
// range: 0x100069e20-0x100069fe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined * FUN_100069e20(_ArrayBuffer param_1)

{
  long lVar1;
  _CocoaArrayWrapper _Var2;
  undefined *puVar3;
  code *pcVar4;
  State SVar5;
  ulong self;
  undefined *puVar6;
  void *pvVar7;
  ContiguousArray CVar8;
  ContiguousArray CVar9;
  long lVar10;
  ulong uVar11;
  String SVar12;
  undefined *local_68;
  
  puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
  if ((ulong)param_1.unknown >> 0x3e == 0) {
    lVar10 = *(long *)(((ulong)param_1.unknown & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var2.unknown = param_1.unknown & 0xffffffffffffff8;
    if ((long)param_1.unknown < 0) {
      _Var2.unknown = param_1.unknown;
    }
    lVar10 = Swift::_CocoaArrayWrapper::get_endIndex(_Var2);
  }
  puVar6 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (lVar10 != 0) {
    uVar11 = 0;
    do {
      if (((ulong)param_1.unknown & 0xc000000000000001) == 0) {
        if (*(ulong *)(((ulong)param_1.unknown & 0xffffffffffffff8) + 0x10) <= uVar11) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x100069fa0);
          (*pcVar4)();
        }
        self = *(ulong *)(param_1.unknown + uVar11 * 8 + 0x20);
      }
      else {
        self = uVar11;
        Swift::_ArrayBuffer::__getElementSlowPath(uVar11,param_1);
      }
      lVar1 = uVar11 + 1;
      if (SCARRY8(uVar11,1)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x100069f9c);
        (*pcVar4)();
      }
      SVar5.unfulfilled = 0xa8;
      FUN_1000025c4();
      SwiftUI::State::get_wrappedValue(SVar5);
      _objc_msgSend(self,"calendarIdentifier");
      SVar12 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
      pvVar7 = SVar12.bridgeObject;
      FUN_1001ab640(SVar12.str,pvVar7,local_68);
      CVar8.unknown = SVar12.bridgeObject;
      _swift_bridgeObjectRelease(pvVar7);
      CVar9.unknown = local_68;
      _swift_bridgeObjectRelease();
      if (((ulong)SVar12.str & 1) != 0) {
        Swift::ContiguousArray::__makeUniqueAndReserveCapacityIfNotUnique(CVar9);
                    /* WARNING: Load size is inaccurate */
        CVar9.unknown = puVar3[0x10];
        Swift::ContiguousArray::__reserveCapacityAssumingUniqueBuffer((__int64)CVar9.unknown,CVar8);
        Swift::ContiguousArray::__appendElementAssumeUniqueAndCapacity(CVar9.unknown,self);
        Swift::ContiguousArray::__endMutation(CVar9);
      }
      uVar11 = uVar11 + 1;
      puVar6 = puVar3;
    } while (lVar1 != lVar10);
  }
  return puVar6;
}

