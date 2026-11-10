// rea decompile_all
// name: FUN_1001027e8
// address: 0x1001027e8
// body: available
// range: 0x1001027e8-0x100102897 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001027e8(__int64 param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  Hasher HVar4;
  undefined *puVar5;
  char *unaff_x20;
  String SVar6;
  undefined1 auStack_68 [72];
  
  cVar1 = *unaff_x20;
  Swift::Hasher::init(param_1);
  puVar5 = (undefined *)0x80000001005a1b70;
  pcVar2 = (char *)0xd000000000000012;
  if (cVar1 != '\x01') {
    puVar5 = (undefined *)0xea00000000006564;
    pcVar2 = (char *)0x69576d6574737973;
  }
  HVar4.unknown = (undefined *)0xef636973754d2e65;
  pcVar3 = (char *)0x6c7070612e6d6f63;
  if (cVar1 != '\0') {
    HVar4.unknown = puVar5;
    pcVar3 = pcVar2;
  }
  SVar6.bridgeObject = HVar4.unknown;
  SVar6.str = pcVar3;
  Swift::String::hash((Hasher)auStack_68,SVar6);
  _swift_bridgeObjectRelease();
  Swift::Hasher::_finalize(HVar4);
  return;
}

