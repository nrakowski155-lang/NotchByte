// rea decompile_all
// name: FUN_1000dda88
// address: 0x1000dda88
// body: available
// range: 0x1000dda88-0x1000ddbb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000dda88(undefined8 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  _StringGuts _Var2;
  undefined8 uVar3;
  _StringGuts _Var4;
  bool bVar5;
  undefined *puVar6;
  undefined *puVar7;
  _StringGuts _Var8;
  long unaff_x20;
  
  puVar1 = (undefined8 *)(unaff_x20 + _TtC9NotchNook8TrayFile::_name);
  _Var2.unknown = (undefined *)*puVar1;
  _Var4.unknown = (undefined *)puVar1[1];
  *puVar1 = param_1;
  puVar1[1] = param_2;
  puVar6 = &DAT_10061b318;
  _swift_getKeyPath(&DAT_10061b318);
  puVar7 = &DAT_10075e310;
  FUN_100002a04(&DAT_10075e310,FUN_1000de66c,&TargetProtocolConformanceDescriptor_10061b1b8);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffffa8,puVar6,puVar7);
  _swift_release(puVar6);
  _Var8.unknown = _Var4.unknown;
  if ((_Var2.unknown != (undefined *)*puVar1 || _Var4.unknown != (undefined *)puVar1[1]) &&
     (bVar5 = Swift::_stringCompareWithSmolCheck
                        (_Var2,_Var4,(_StringComparisonResult)(__int8)(undefined *)*puVar1), !bVar5)
     ) {
    puVar6 = &DAT_10061b318;
    _swift_getKeyPath(&DAT_10061b318);
    Observation::ObservationRegistrar::_access(&stack0xffffffffffffffa8,puVar6,puVar7);
    _swift_release(puVar6);
    uVar3 = *puVar1;
    _Var8.unknown = (undefined *)puVar1[1];
    _swift_bridgeObjectRetain(_Var8.unknown);
    FUN_1000de788(uVar3,_Var8.unknown);
    _swift_bridgeObjectRelease(_Var4.unknown);
  }
  _swift_bridgeObjectRelease(_Var8.unknown);
  return;
}

