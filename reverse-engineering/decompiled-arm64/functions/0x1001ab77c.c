// rea decompile_all
// name: FUN_1001ab77c
// address: 0x1001ab77c
// body: available
// range: 0x1001ab77c-0x1001ab927 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined * FUN_1001ab77c(code *param_1,undefined *param_2,_ArrayBuffer param_3)

{
  undefined *puVar1;
  _CocoaArrayWrapper _Var2;
  undefined *puVar3;
  code *pcVar4;
  undefined *puVar5;
  _ArrayBuffer _Var6;
  long unaff_x21;
  undefined *puVar7;
  undefined *puVar8;
  ContiguousArray CVar9;
  undefined *local_68;
  
  puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
  _Var6.unknown = param_2;
  if ((ulong)param_3.unknown >> 0x3e == 0) {
    puVar7 = *(undefined **)(((ulong)param_3.unknown & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var2.unknown = param_3.unknown & 0xffffffffffffff8;
    if ((long)param_3.unknown < 0) {
      _Var2.unknown = param_3.unknown;
    }
    puVar7 = (undefined *)Swift::_CocoaArrayWrapper::get_endIndex(_Var2);
  }
  puVar5 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (puVar7 != (undefined *)0x0) {
    puVar8 = (undefined *)0x0;
    do {
      if (((ulong)param_3.unknown & 0xc000000000000001) == 0) {
        if (*(undefined **)(((ulong)param_3.unknown & 0xffffffffffffff8) + 0x10) <= puVar8) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x1001ab8d8);
          (*pcVar4)();
        }
        puVar5 = *(undefined **)(param_3.unknown + (long)puVar8 * 8 + 0x20);
      }
      else {
        puVar5 = puVar8;
        _Var6.unknown = param_3.unknown;
        Swift::_ArrayBuffer::__getElementSlowPath((__int64)puVar8,param_3);
      }
      puVar1 = puVar8 + 1;
      if (SCARRY8((long)puVar8,1)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1001ab8d4);
        (*pcVar4)();
      }
      CVar9.unknown = (undefined *)&local_68;
      local_68 = puVar5;
      (*param_1)();
      if (unaff_x21 != 0) {
        _swift_bridgeObjectRelease(param_3.unknown);
        _swift_release(puVar3);
        return param_2;
      }
      if (((ulong)CVar9.unknown & 1) != 0) {
        Swift::ContiguousArray::__makeUniqueAndReserveCapacityIfNotUnique(CVar9);
                    /* WARNING: Load size is inaccurate */
        CVar9.unknown = puVar3[0x10];
        Swift::ContiguousArray::__reserveCapacityAssumingUniqueBuffer
                  ((__int64)CVar9.unknown,(ContiguousArray)_Var6.unknown);
        Swift::ContiguousArray::__appendElementAssumeUniqueAndCapacity();
        Swift::ContiguousArray::__endMutation(CVar9);
        _Var6.unknown = puVar5;
      }
      puVar8 = puVar8 + 1;
      puVar5 = puVar3;
    } while (puVar1 != puVar7);
  }
  _swift_bridgeObjectRelease(param_3.unknown);
  return puVar5;
}

