// rea decompile_all
// name: FUN_1002466e4
// address: 0x1002466e4
// body: available
// range: 0x1002466e4-0x100246803 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1002466e4(byte *param_1,byte *param_2)

{
  _StringGuts _Var1;
  _StringGuts _Var2;
  undefined *puVar3;
  undefined1 *puVar4;
  byte bVar5;
  byte bVar6;
  undefined *puVar7;
  bool bVar8;
  
  bVar5 = *param_1;
  bVar6 = *param_2;
  _Var1.unknown = (undefined *)0x3132352d50;
  if (bVar5 != 2) {
    _Var1.unknown = (undefined *)0x39313535326445;
  }
  _Var2.unknown = &DAT_e500000000000000;
  if (bVar5 != 2) {
    _Var2.unknown = (undefined1 *)0xe700000000000000;
  }
  puVar3 = (undefined *)0x3635322d50;
  if (bVar5 != 0) {
    puVar3 = (undefined *)0x3438332d50;
  }
  if (bVar5 < 2) {
    _Var2.unknown = &DAT_e500000000000000;
    _Var1.unknown = puVar3;
  }
  puVar3 = (undefined *)0x3132352d50;
  if (bVar6 != 2) {
    puVar3 = (undefined *)0x39313535326445;
  }
  puVar4 = &DAT_e500000000000000;
  if (bVar6 != 2) {
    puVar4 = (undefined1 *)0xe700000000000000;
  }
  puVar7 = (undefined *)0x3635322d50;
  if (bVar6 != 0) {
    puVar7 = (undefined *)0x3438332d50;
  }
  if (bVar6 < 2) {
    puVar4 = &DAT_e500000000000000;
    puVar3 = puVar7;
  }
  if ((_Var1.unknown == puVar3) && (_Var2.unknown == puVar4)) {
    bVar8 = true;
  }
  else {
    bVar8 = Swift::_stringCompareWithSmolCheck(_Var1,_Var2,(_StringComparisonResult)(__int8)puVar3);
  }
  _swift_bridgeObjectRelease(_Var2.unknown);
  _swift_bridgeObjectRelease(puVar4);
  return bVar8;
}

