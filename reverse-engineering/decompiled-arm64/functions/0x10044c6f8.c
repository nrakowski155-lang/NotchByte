// rea decompile_all
// name: FUN_10044c6f8
// address: 0x10044c6f8
// body: available
// range: 0x10044c6f8-0x10044c78b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10044c6f8(Hasher param_1,void *param_2,long param_3)

{
  Hasher HVar1;
  byte *pbVar2;
  undefined *puVar3;
  String SVar4;
  undefined1 auStack_78 [72];
  
  Swift::Hasher::init(0);
  _swift_bridgeObjectRetain(param_2);
  SVar4.bridgeObject = param_2;
  SVar4.str = param_1.unknown;
  Swift::String::hash((Hasher)auStack_78,SVar4);
  _swift_bridgeObjectRelease(param_2);
  puVar3 = *(undefined **)(param_3 + 0x10);
  HVar1.unknown = puVar3;
  Swift::Hasher::_combine((__uint64)puVar3,param_1);
  if (puVar3 != (undefined *)0x0) {
    pbVar2 = (byte *)(param_3 + 0x20);
    do {
      HVar1.unknown = (undefined *)(ulong)*pbVar2;
      Swift::Hasher::_combine(*pbVar2,param_1);
      puVar3 = puVar3 + -1;
      pbVar2 = pbVar2 + 1;
    } while (puVar3 != (undefined *)0x0);
  }
  Swift::Hasher::_finalize(HVar1);
  return;
}

