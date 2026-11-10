// rea decompile_all
// name: FUN_1000d4ad4
// address: 0x1000d4ad4
// body: available
// range: 0x1000d4ad4-0x1000d4b7b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000d4ad4(__int64 param_1)

{
  char *pcVar1;
  char *pcVar2;
  undefined *puVar3;
  byte bVar4;
  Hasher HVar5;
  byte *unaff_x20;
  String SVar6;
  undefined1 auStack_68 [72];
  
  bVar4 = *unaff_x20;
  Swift::Hasher::init(param_1);
  pcVar1 = (char *)0x79617274;
  if (bVar4 != 2) {
    pcVar1 = (char *)0x676e696767617264;
  }
  HVar5.unknown = (undefined *)0xe400000000000000;
  if (bVar4 != 2) {
    HVar5.unknown = (undefined *)0xe800000000000000;
  }
  pcVar2 = (char *)0x6465736f6c63;
  if (bVar4 != 0) {
    pcVar2 = (char *)0x6b6f6f6e;
  }
  puVar3 = (undefined *)0xe600000000000000;
  if (bVar4 != 0) {
    puVar3 = (undefined *)0xe400000000000000;
  }
  if (bVar4 < 2) {
    HVar5.unknown = puVar3;
    pcVar1 = pcVar2;
  }
  SVar6.bridgeObject = HVar5.unknown;
  SVar6.str = pcVar1;
  Swift::String::hash((Hasher)auStack_68,SVar6);
  _swift_bridgeObjectRelease();
  Swift::Hasher::_finalize(HVar5);
  return;
}

