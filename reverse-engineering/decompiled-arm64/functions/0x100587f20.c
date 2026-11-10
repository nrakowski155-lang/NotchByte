// rea decompile_all
// name: FUN_100587f20
// address: 0x100587f20
// body: available
// range: 0x100587f20-0x100587fe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100587f20(void)

{
  char *pcVar1;
  undefined *puVar2;
  byte bVar3;
  char *pcVar4;
  Hasher HVar5;
  byte *unaff_x20;
  String SVar6;
  undefined1 auStack_68 [72];
  
  bVar3 = *unaff_x20;
  Swift::Hasher::init(0);
  HVar5.unknown = (undefined *)0xea00000000006465;
  pcVar4 = (char *)0x6e696c7265646e75;
  if (bVar3 != 2) {
    HVar5.unknown = (undefined *)0xed00006867756f72;
    pcVar4 = (char *)0x6874656b69727473;
  }
  pcVar1 = (char *)0x646c6f62;
  if (bVar3 != 0) {
    pcVar1 = (char *)0x63696c617469;
  }
  puVar2 = (undefined *)0xe400000000000000;
  if (bVar3 != 0) {
    puVar2 = (undefined *)0xe600000000000000;
  }
  if (bVar3 < 2) {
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

