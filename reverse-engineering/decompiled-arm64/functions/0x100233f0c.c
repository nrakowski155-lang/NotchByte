// rea decompile_all
// name: FUN_100233f0c
// address: 0x100233f0c
// body: available
// range: 0x100233f0c-0x100234097 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

__int64 FUN_100233f0c(undefined8 *param_1,undefined *param_2,undefined8 *param_3,long param_4)

{
  _CocoaArrayWrapper _Var1;
  code *pcVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  __int64 _Var6;
  long lVar7;
  undefined8 *puVar8;
  
  if ((ulong)param_2 >> 0x3e == 0) {
    lVar5 = *(long *)((undefined *)((ulong)param_2 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = (undefined *)((ulong)param_2 & 0xffffffffffffff8);
    if (((ulong)param_2 & 0x8000000000000000) != 0) {
      _Var1.unknown = param_2;
    }
    lVar5 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  if (lVar5 == 0) {
    _swift_bridgeObjectRetain(param_2);
    _Var6 = 0;
  }
  else {
    if (param_3 == (undefined8 *)0x0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100234098);
      (*pcVar2)();
    }
    if ((ulong)param_2 >> 0x3e == 0) {
      _Var6 = *(long *)(((ulong)param_2 & 0xffffffffffffff8) + 0x10);
      if (param_4 < _Var6) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10023408c);
        (*pcVar2)();
      }
      uVar3 = 0;
      FUN_10000f128(0,&DAT_10076e9a8,&PTR__OBJC_CLASS___CALayer_100746940);
      _swift_arrayInitWithCopy(param_3,((ulong)param_2 & 0xffffffffffffff8) + 0x20,_Var6,uVar3);
      _swift_bridgeObjectRetain(param_2);
    }
    else {
      _Var1.unknown = (undefined *)((ulong)param_2 & 0xffffffffffffff8);
      if (((ulong)param_2 & 0x8000000000000000) != 0) {
        _Var1.unknown = param_2;
      }
      _Var6 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
      if (param_4 < _Var6) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100234090);
        (*pcVar2)();
      }
      if (lVar5 < 1) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100234094);
        (*pcVar2)();
      }
      if (((ulong)param_2 & 0xc000000000000001) == 0) {
        *param_3 = *(undefined8 *)(param_2 + 0x20);
        lVar7 = lVar5 + -1;
        if (lVar7 != 0) {
          puVar8 = (undefined8 *)(param_2 + 0x28);
          do {
            param_3 = param_3 + 1;
            *param_3 = *puVar8;
            lVar7 = lVar7 + -1;
            puVar8 = puVar8 + 1;
          } while (lVar7 != 0);
        }
        _swift_bridgeObjectRetain(param_2);
      }
      else {
        _swift_bridgeObjectRetain(param_2);
        lVar7 = 0;
        do {
          lVar4 = lVar7;
          FUN_100233b84(lVar7,param_2);
          param_3[lVar7] = lVar4;
          lVar7 = lVar7 + 1;
        } while (lVar5 != lVar7);
      }
    }
  }
  *param_1 = param_2;
  param_1[1] = lVar5;
  return _Var6;
}

