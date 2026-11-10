// rea decompile_all
// name: FUN_1001b85c0
// address: 0x1001b85c0
// body: available
// range: 0x1001b85c0-0x1001b87ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined * FUN_1001b85c0(_ArrayBuffer param_1,undefined *param_2)

{
  long lVar1;
  _CocoaArrayWrapper _Var2;
  String SVar3;
  undefined *puVar4;
  code *pcVar5;
  bool bVar6;
  ulong self;
  undefined *puVar7;
  _StringGuts _Var8;
  ulong uVar9;
  long lVar10;
  undefined8 *puVar11;
  ulong uVar12;
  ContiguousArray CVar13;
  long lVar14;
  String SVar15;
  
  puVar4 = PTR___swiftEmptyArrayStorage_1007028e8;
  if ((ulong)param_1.unknown >> 0x3e == 0) {
    uVar9 = *(ulong *)(((ulong)param_1.unknown & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var2.unknown = param_1.unknown & 0xffffffffffffff8;
    if ((long)param_1.unknown < 0) {
      _Var2.unknown = param_1.unknown;
    }
    uVar9 = Swift::_CocoaArrayWrapper::get_endIndex(_Var2);
  }
  puVar7 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (uVar9 != 0) {
    uVar12 = 0;
    do {
      if (((ulong)param_1.unknown & 0xc000000000000001) == 0) {
        if (*(ulong *)(((ulong)param_1.unknown & 0xffffffffffffff8) + 0x10) <= uVar12) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x1001b87ac);
          (*pcVar5)();
        }
        self = *(ulong *)(param_1.unknown + uVar12 * 8 + 0x20);
      }
      else {
        self = uVar12;
        Swift::_ArrayBuffer::__getElementSlowPath(uVar12,param_1);
      }
      bVar6 = SCARRY8(uVar12,1);
      uVar12 = uVar12 + 1;
      if (bVar6) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x1001b87a8);
        (*pcVar5)();
      }
      lVar10 = *(long *)(param_2 + 0x28);
      if (lVar10 != 0) {
        FUN_1000d0128(param_2);
        _objc_msgSend(self,"calendarIdentifier");
        SVar15 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
        lVar14 = *(long *)(lVar10 + 0x10);
        if (lVar14 == 0) {
LAB_1001b8768:
          _swift_bridgeObjectRelease(SVar15.bridgeObject);
          FUN_100074b38(param_2);
        }
        else {
          _Var8.unknown = *(undefined **)(lVar10 + 0x28);
          if (SVar15 != *(String *)(lVar10 + 0x20)) {
            bVar6 = Swift::_stringCompareWithSmolCheck
                              ((_StringGuts)((String *)(lVar10 + 0x20))->str,_Var8,
                               (_StringComparisonResult)(__int8)SVar15.str);
            if (!bVar6) {
              if (lVar14 != 1) {
                puVar11 = (undefined8 *)(lVar10 + 0x38);
                lVar10 = 1;
                do {
                  lVar1 = lVar10 + 1;
                  if (SCARRY8(lVar10,1)) {
                    /* WARNING: Does not return */
                    pcVar5 = (code *)SoftwareBreakpoint(1,0x1001b87b0);
                    (*pcVar5)();
                  }
                  _Var8.unknown = (undefined *)*puVar11;
                  SVar3.bridgeObject = _Var8.unknown;
                  SVar3.str = (undefined *)puVar11[-1];
                  if ((SVar15 == SVar3) ||
                     (bVar6 = Swift::_stringCompareWithSmolCheck
                                        ((undefined *)puVar11[-1],_Var8,
                                         (_StringComparisonResult)(__int8)SVar15.str), bVar6))
                  goto LAB_1001b86d0;
                  lVar10 = lVar10 + 1;
                  puVar11 = puVar11 + 2;
                } while (lVar1 != lVar14);
              }
              goto LAB_1001b8768;
            }
          }
LAB_1001b86d0:
          _swift_bridgeObjectRelease(SVar15.bridgeObject);
          CVar13.unknown = param_2;
          FUN_100074b38();
          Swift::ContiguousArray::__makeUniqueAndReserveCapacityIfNotUnique(CVar13);
                    /* WARNING: Load size is inaccurate */
          CVar13.unknown = puVar4[0x10];
          Swift::ContiguousArray::__reserveCapacityAssumingUniqueBuffer
                    ((__int64)CVar13.unknown,(ContiguousArray)_Var8.unknown);
          Swift::ContiguousArray::__appendElementAssumeUniqueAndCapacity(CVar13.unknown,self);
          Swift::ContiguousArray::__endMutation(CVar13);
        }
      }
      puVar7 = puVar4;
    } while (uVar12 != uVar9);
  }
  return puVar7;
}

