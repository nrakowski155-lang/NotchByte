// rea decompile_all
// name: FUN_10007afe4
// address: 0x10007afe4
// body: available
// range: 0x10007afe4-0x10007b083 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10007afe4(__int64 param_1)

{
  char *pcVar1;
  undefined *puVar2;
  char cVar3;
  char *pcVar4;
  Hasher HVar5;
  char *unaff_x20;
  String SVar6;
  undefined1 auStack_68 [72];
  
  cVar3 = *unaff_x20;
  Swift::Hasher::init(param_1);
  pcVar1 = (char *)0x7265646c6f66;
  if (cVar3 != '\x01') {
    pcVar1 = (char *)0x74756374726f6873;
  }
  puVar2 = (undefined *)0xe600000000000000;
  if (cVar3 != '\x01') {
    puVar2 = (undefined *)0xe800000000000000;
  }
  HVar5.unknown = (undefined *)0xeb000000006e6f69;
  pcVar4 = (char *)0x746163696c707061;
  if (cVar3 != '\0') {
    HVar5.unknown = puVar2;
    pcVar4 = pcVar1;
  }
  SVar6.bridgeObject = HVar5.unknown;
  SVar6.str = pcVar4;
  Swift::String::hash((Hasher)auStack_68,SVar6);
  _swift_bridgeObjectRelease();
  Swift::Hasher::_finalize(HVar5);
  return;
}

