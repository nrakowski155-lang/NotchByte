// rea decompile_all
// name: FUN_1005443c0
// address: 0x1005443c0
// body: available
// range: 0x1005443c0-0x100544497 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1005443c0(__int64 param_1)

{
  undefined *puVar1;
  char *pcVar2;
  byte bVar3;
  uint uVar4;
  char *pcVar5;
  Hasher HVar6;
  byte *unaff_x20;
  String SVar7;
  undefined1 auStack_68 [72];
  
  bVar3 = *unaff_x20;
  Swift::Hasher::init(param_1);
  puVar1 = (undefined *)0xeb00000000676e69;
  pcVar5 = (char *)0x63617053656e696c;
  if (bVar3 != 3) {
    puVar1 = (undefined *)0xeb00000000747069;
    pcVar5 = (char *)0x7263737265707573;
  }
  pcVar2 = (char *)0x746e65646e69;
  if (bVar3 != 2) {
    pcVar2 = pcVar5;
  }
  HVar6.unknown = (undefined *)0xe600000000000000;
  if (bVar3 != 2) {
    HVar6.unknown = puVar1;
  }
  uVar4 = 0x746e6f66;
  if (bVar3 != 0) {
    uVar4 = 0x74786574;
  }
  if (bVar3 < 2) {
    HVar6.unknown = (undefined *)0xe400000000000000;
    pcVar2 = (char *)(ulong)uVar4;
  }
  SVar7.bridgeObject = HVar6.unknown;
  SVar7.str = pcVar2;
  Swift::String::hash((Hasher)auStack_68,SVar7);
  _swift_bridgeObjectRelease();
  Swift::Hasher::_finalize(HVar6);
  return;
}

