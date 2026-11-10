// rea decompile_all
// name: FUN_100174204
// address: 0x100174204
// body: available
// range: 0x100174204-0x10017435f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_100174204(undefined8 *param_1,long param_2,_ArrayBuffer param_3)

{
  _CocoaArrayWrapper _Var1;
  code *pcVar2;
  undefined8 uVar3;
  __int64 _Var4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  
  if ((ulong)param_3.unknown >> 0x3e == 0) {
    lVar7 = *(long *)((param_3.unknown & 0xffffffffffffff8U) + 0x10);
  }
  else {
    _Var1.unknown = param_3.unknown & 0xffffffffffffff8U;
    if (((ulong)param_3.unknown & 0x8000000000000000) != 0) {
      _Var1.unknown = param_3.unknown;
    }
    lVar7 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  if (lVar7 != 0) {
    if (param_1 == (undefined8 *)0x0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100174360);
      (*pcVar2)();
    }
    if ((ulong)param_3.unknown >> 0x3e == 0) {
      lVar7 = *(long *)(((ulong)param_3.unknown & 0xffffffffffffff8) + 0x10);
      if (param_2 < lVar7) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100174354);
        (*pcVar2)();
      }
      uVar3 = 0;
      FUN_10009aa80(0);
      _swift_arrayInitWithCopy
                (param_1,((ulong)param_3.unknown & 0xffffffffffffff8) + 0x20,lVar7,uVar3);
    }
    else {
      _Var1.unknown = param_3.unknown & 0xffffffffffffff8;
      if (((ulong)param_3.unknown & 0x8000000000000000) != 0) {
        _Var1.unknown = param_3.unknown;
      }
      _Var4 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
      if (param_2 < _Var4) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100174358);
        (*pcVar2)();
      }
      if (lVar7 < 1) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10017435c);
        (*pcVar2)();
      }
      if (((ulong)param_3.unknown & 0xc000000000000001) == 0) {
        uVar3 = *(undefined8 *)(param_3.unknown + 0x20);
        *param_1 = uVar3;
        lVar7 = lVar7 + -1;
        if (lVar7 != 0) {
          uVar6 = uVar3;
          puVar9 = (undefined8 *)(param_3.unknown + 0x28);
          do {
            param_1 = param_1 + 1;
            uVar3 = *puVar9;
            *param_1 = uVar3;
            _swift_retain(uVar6);
            lVar7 = lVar7 + -1;
            uVar6 = uVar3;
            puVar9 = puVar9 + 1;
          } while (lVar7 != 0);
        }
        _swift_retain(uVar3);
      }
      else {
        lVar8 = 0;
        do {
          lVar5 = lVar8;
          Swift::_ArrayBuffer::__getElementSlowPath(lVar8,param_3);
          param_1[lVar8] = lVar5;
          lVar8 = lVar8 + 1;
        } while (lVar7 != lVar8);
      }
    }
  }
  return param_3.unknown;
}

