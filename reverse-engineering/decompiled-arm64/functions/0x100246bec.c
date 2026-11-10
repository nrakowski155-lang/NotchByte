// rea decompile_all
// name: FUN_100246bec
// address: 0x100246bec
// body: available
// range: 0x100246bec-0x100246cbb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_100246bec(char *param_1,char *param_2)

{
  undefined *puVar1;
  _StringGuts _Var2;
  _StringGuts _Var3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined *puVar6;
  char cVar7;
  char cVar8;
  bool bVar9;
  
  cVar7 = *param_1;
  cVar8 = *param_2;
  puVar4 = &DAT_00004345;
  if (cVar7 != '\x01') {
    puVar4 = (undefined1 *)0x504b4f;
  }
  puVar1 = (undefined *)0xe200000000000000;
  if (cVar7 != '\x01') {
    puVar1 = (undefined *)0xe300000000000000;
  }
  _Var2.unknown = (undefined1 *)0x415352;
  if (cVar7 != '\0') {
    _Var2.unknown = puVar4;
  }
  _Var3.unknown = (undefined *)0xe300000000000000;
  if (cVar7 != '\0') {
    _Var3.unknown = puVar1;
  }
  puVar4 = &DAT_00004345;
  if (cVar8 != '\x01') {
    puVar4 = (undefined1 *)0x504b4f;
  }
  puVar1 = (undefined *)0xe200000000000000;
  if (cVar8 != '\x01') {
    puVar1 = (undefined *)0xe300000000000000;
  }
  puVar5 = (undefined1 *)0x415352;
  if (cVar8 != '\0') {
    puVar5 = puVar4;
  }
  puVar6 = (undefined *)0xe300000000000000;
  if (cVar8 != '\0') {
    puVar6 = puVar1;
  }
  if ((_Var2.unknown == puVar5) && (_Var3.unknown == puVar6)) {
    bVar9 = true;
  }
  else {
    bVar9 = Swift::_stringCompareWithSmolCheck(_Var2,_Var3,(_StringComparisonResult)(__int8)puVar5);
  }
  _swift_bridgeObjectRelease(_Var3.unknown);
  _swift_bridgeObjectRelease(puVar6);
  return bVar9;
}

