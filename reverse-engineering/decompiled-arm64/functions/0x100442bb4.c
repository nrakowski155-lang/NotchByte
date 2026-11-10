// rea decompile_all
// name: FUN_100442bb4
// address: 0x100442bb4
// body: available
// range: 0x100442bb4-0x100442c67 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_100442bb4(UTF8View param_1,ulong param_2)

{
  code *pcVar1;
  _StringGuts _Var2;
  UnsafeMutableBufferPointer<__int8> into;
  _StringGuts _Var3;
  _StringGuts _Var4;
  undefined *puVar5;
  
  if ((param_2 >> 0x3c & 1) == 0) {
    _Var3.unknown = param_1.unknown & 0xffffffffffff;
    puVar5 = PTR___swiftEmptyArrayStorage_1007028e8;
    if ((param_2 & 0x2000000000000000) != 0) {
      _Var3.unknown = (undefined *)(param_2 >> 0x38 & 0xf);
    }
  }
  else {
    _Var3.unknown = (undefined *)Swift::String::UTF8View::_foreignCount(param_1);
    puVar5 = PTR___swiftEmptyArrayStorage_1007028e8;
  }
  PTR___swiftEmptyArrayStorage_1007028e8 = puVar5;
  if (_Var3.unknown != (undefined *)0x0) {
    _Var2.unknown = _Var3.unknown;
    FUN_100443848(_Var3.unknown,0);
    into.unknown = _Var2.unknown + 0x20;
    _Var4.unknown = _Var3.unknown;
    Swift::_StringGuts::_copyUTF8(into,_Var3);
    if (((ulong)_Var4.unknown & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x100442c68);
      (*pcVar1)();
    }
    puVar5 = _Var2.unknown;
    if (into.unknown != _Var3.unknown) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x100442c18);
      (*pcVar1)();
    }
  }
  _swift_bridgeObjectRelease(param_2);
  return puVar5;
}

