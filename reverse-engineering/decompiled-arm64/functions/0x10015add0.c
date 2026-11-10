// rea decompile_all
// name: FUN_10015add0
// address: 0x10015add0
// body: available
// range: 0x10015add0-0x10015b177 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10015add0(byte param_1,undefined *param_2,undefined *param_3,undefined *param_4,
                  undefined *param_5)

{
  _StringGuts _Var1;
  _StringGuts _Var2;
  _StringGuts _Var3;
  code *pcVar4;
  bool bVar5;
  undefined8 uVar6;
  _StringGuts local_80;
  _StringGuts _Stack_78;
  _StringGuts local_70;
  _StringGuts _Stack_68;
  
  if (param_1 < 2) {
    if (param_1 != 0) goto LAB_10015b040;
    if (DAT_100759c10 != -1) {
      _swift_once(&DAT_100759c10,FUN_1001402d0);
    }
    uVar6 = DAT_100782c18;
    _Stack_78.unknown = (undefined *)0x0;
    local_80.unknown = (undefined *)0x0;
    _Stack_68.unknown = (undefined *)0x0;
    local_70.unknown = (undefined *)0x0;
    _swift_retain(DAT_100782c18);
    FUN_10049d6a0(&local_80,uVar6);
LAB_10015b000:
    if (DAT_100759c18 != -1) {
      _swift_once(&DAT_100759c18,FUN_100140378);
    }
    uVar6 = DAT_100782c20;
    local_80.unknown = (undefined *)0x0;
    _swift_retain(DAT_100782c20);
  }
  else {
    if (param_1 != 2) {
      if (DAT_100759c10 != -1) {
        _swift_once(&DAT_100759c10,FUN_1001402d0);
      }
      uVar6 = DAT_100782c18;
      _swift_retain(DAT_100782c18);
      FUN_10049d5a4(&local_80);
      _swift_release(uVar6);
      _Var3.unknown = _Stack_68.unknown;
      _Var2.unknown = local_70.unknown;
      _Var1.unknown = _Stack_78.unknown;
      if (_Stack_78.unknown == (undefined *)0x0) {
        _swift_bridgeObjectRetain(param_3);
        _swift_bridgeObjectRetain(param_5);
        FUN_10001e144(local_80.unknown,0,local_70.unknown,_Stack_68.unknown);
        FUN_10001e144(param_2,param_3,param_4,param_5);
      }
      else {
        if ((((local_80.unknown == param_2) && (_Stack_78.unknown == param_3)) ||
            (bVar5 = Swift::_stringCompareWithSmolCheck
                               (local_80,_Stack_78,(_StringComparisonResult)(__int8)param_2), bVar5)
            ) && (((_Var2.unknown == param_4 && (_Var3.unknown == param_5)) ||
                  (bVar5 = Swift::_stringCompareWithSmolCheck
                                     (_Var2,_Var3,(_StringComparisonResult)(__int8)param_4), bVar5))
                 )) {
          _swift_bridgeObjectRelease(_Var3.unknown);
          _swift_bridgeObjectRelease(_Var1.unknown);
          goto LAB_10015b000;
        }
        _swift_bridgeObjectRetain(param_5);
        _swift_bridgeObjectRelease(_Var3.unknown);
        _swift_bridgeObjectRelease(_Var1.unknown);
        _swift_bridgeObjectRelease(param_5);
      }
      uVar6 = DAT_100782c18;
      local_80.unknown = param_2;
      _Stack_78.unknown = param_3;
      local_70.unknown = param_4;
      _Stack_68.unknown = param_5;
      _swift_bridgeObjectRetain(param_3);
      _swift_bridgeObjectRetain(param_5);
      _swift_retain(uVar6);
      FUN_10049d6a0(&local_80,uVar6);
      goto LAB_10015b000;
    }
    if (DAT_100759c18 != -1) {
      _swift_once(&DAT_100759c18,FUN_100140378);
    }
    uVar6 = DAT_100782c20;
    _swift_retain(DAT_100782c20);
    FUN_10049d5a4(&local_80);
    bVar5 = SCARRY8((long)local_80.unknown,1);
    local_80.unknown = local_80.unknown + 1;
    if (bVar5) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x10015b160);
      (*pcVar4)();
    }
  }
  FUN_10049d6a0(&local_80,uVar6);
LAB_10015b040:
  if (DAT_100759c18 != -1) {
    _swift_once(&DAT_100759c18,FUN_100140378);
  }
  uVar6 = DAT_100782c20;
  _swift_retain(DAT_100782c20);
  FUN_10049d5a4(&local_80);
  _swift_release(uVar6);
  if (0x14 < (long)local_80.unknown) {
    if (DAT_100759c10 != -1) {
      _swift_once(&DAT_100759c10,FUN_1001402d0);
    }
    uVar6 = DAT_100782c18;
    _Stack_78.unknown = (undefined *)0x0;
    local_80.unknown = (undefined *)0x0;
    _Stack_68.unknown = (undefined *)0x0;
    local_70.unknown = (undefined *)0x0;
    _swift_retain(DAT_100782c18);
    FUN_10049d6a0(&local_80,uVar6);
  }
  return;
}

