// rea decompile_all
// name: FUN_1001ab928
// address: 0x1001ab928
// body: available
// range: 0x1001ab928-0x1001abadb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1001ab928(code *param_1,undefined *param_2,_ArrayBuffer param_3)

{
  _CocoaArrayWrapper _Var1;
  undefined *puVar2;
  code *pcVar3;
  _ArrayBuffer _Var4;
  long unaff_x21;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  ContiguousArray CVar9;
  undefined *local_68;
  
  puVar2 = PTR___swiftEmptyArrayStorage_1007028e8;
  _Var4.unknown = param_2;
  if ((ulong)param_3.unknown >> 0x3e == 0) {
    puVar6 = *(undefined **)(((ulong)param_3.unknown & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = param_3.unknown & 0xffffffffffffff8;
    if ((long)param_3.unknown < 0) {
      _Var1.unknown = param_3.unknown;
    }
    puVar6 = (undefined *)Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  puVar8 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (puVar6 != (undefined *)0x0) {
    puVar7 = (undefined *)0x0;
    do {
      if (((ulong)param_3.unknown & 0xc000000000000001) == 0) {
        if (*(undefined **)(((ulong)param_3.unknown & 0xffffffffffffff8) + 0x10) <= puVar7) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x1001aba8c);
          (*pcVar3)();
        }
        puVar8 = *(undefined **)(param_3.unknown + (long)puVar7 * 8 + 0x20);
        _swift_retain(puVar8);
      }
      else {
        puVar8 = puVar7;
        _Var4.unknown = param_3.unknown;
        Swift::_ArrayBuffer::__getElementSlowPath((__int64)puVar7,param_3);
      }
      if (SCARRY8((long)puVar7,1)) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1001aba64);
        (*pcVar3)();
      }
      puVar5 = puVar7 + 1;
      CVar9.unknown = (undefined *)&local_68;
      local_68 = puVar8;
      (*param_1)();
      if (unaff_x21 != 0) {
        _swift_bridgeObjectRelease(param_3.unknown);
        _swift_release(puVar8);
        _swift_release(puVar2);
        return param_2;
      }
      if (((ulong)CVar9.unknown & 1) == 0) {
        _swift_release(puVar8);
      }
      else {
        Swift::ContiguousArray::__makeUniqueAndReserveCapacityIfNotUnique(CVar9);
                    /* WARNING: Load size is inaccurate */
        CVar9.unknown = puVar2[0x10];
        Swift::ContiguousArray::__reserveCapacityAssumingUniqueBuffer
                  ((__int64)CVar9.unknown,(ContiguousArray)_Var4.unknown);
        Swift::ContiguousArray::__appendElementAssumeUniqueAndCapacity();
        Swift::ContiguousArray::__endMutation(CVar9);
        _Var4.unknown = puVar8;
      }
      puVar7 = puVar7 + 1;
      puVar8 = puVar2;
    } while (puVar5 != puVar6);
  }
  _swift_bridgeObjectRelease(param_3.unknown);
  return puVar8;
}

