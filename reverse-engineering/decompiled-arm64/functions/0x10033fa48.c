// rea decompile_all
// name: FUN_10033fa48
// address: 0x10033fa48
// body: available
// range: 0x10033fa48-0x10033fafb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10033fa48(Hasher param_1,Hasher param_2)

{
  void *pvVar1;
  code *pcVar2;
  char *pcVar3;
  void *pvVar4;
  char *pcVar5;
  __uint64 _Var6;
  undefined8 *puVar7;
  String SVar8;
  
  _Var6 = *(__uint64 *)(param_2.unknown + 0x10);
  Swift::Hasher::_combine(_Var6,param_2);
  if (_Var6 != 0) {
    puVar7 = (undefined8 *)(param_2.unknown + 0x30);
    do {
      pvVar1 = (void *)puVar7[-2];
      pcVar2 = (code *)puVar7[-1];
      pcVar5 = (char *)*puVar7;
      _swift_bridgeObjectRetain(pvVar1);
      _swift_retain(pcVar5);
      pvVar4 = pvVar1;
      FUN_10033f6ac(param_1.unknown);
      pcVar3 = pcVar5;
      _swift_retain();
      (*pcVar2)();
      SVar8.bridgeObject = pvVar4;
      SVar8.str = pcVar3;
      Swift::String::hash(param_1,SVar8);
      _swift_bridgeObjectRelease(pvVar1);
      _swift_release_n(pcVar5,2);
      _swift_bridgeObjectRelease(pvVar4);
      _Var6 = _Var6 - 1;
      puVar7 = puVar7 + 3;
    } while (_Var6 != 0);
  }
  return;
}

