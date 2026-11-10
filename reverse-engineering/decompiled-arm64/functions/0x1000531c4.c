// rea decompile_all
// name: FUN_1000531c4
// address: 0x1000531c4
// body: available
// range: 0x1000531c4-0x10005331f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1000531c4(void)

{
  bool bVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  _StringGuts _Var4;
  long unaff_x20;
  _StringGuts _Var5;
  
  puVar2 = &DAT_1006142b8;
  _swift_getKeyPath(&DAT_1006142b8);
  puVar3 = &DAT_100760c48;
  FUN_100002a04(&DAT_100760c48,FUN_100050814,&TargetProtocolConformanceDescriptor_100614298);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffffb8,puVar2,puVar3);
  _swift_release(puVar2);
  if (*(char *)(unaff_x20 + 0xb0) == '\0') {
    _Var4.unknown = (undefined *)0x6c7070612e6d6f63;
    _Var5.unknown = (undefined *)0xef636973754d2e65;
  }
  else {
    if (*(char *)(unaff_x20 + 0xb0) != '\x01') {
      _swift_bridgeObjectRelease(0xea00000000006564);
      goto LAB_1000532cc;
    }
    _Var5.unknown = (undefined *)0x80000001005a1b70;
    _Var4.unknown = (undefined *)0xd000000000000012;
  }
  bVar1 = Swift::_stringCompareWithSmolCheck(_Var4,_Var5,(_StringComparisonResult)0x73);
  _swift_bridgeObjectRelease(_Var5.unknown);
  if (!bVar1) {
    return false;
  }
LAB_1000532cc:
  puVar2 = &DAT_100614308;
  _swift_getKeyPath(&DAT_100614308);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffffb8,puVar2,puVar3);
  _swift_release(puVar2);
  return *(long *)(unaff_x20 + 0x98) != 0;
}

