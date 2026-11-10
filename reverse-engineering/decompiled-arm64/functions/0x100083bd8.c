// rea decompile_all
// name: FUN_100083bd8
// address: 0x100083bd8
// body: available
// range: 0x100083bd8-0x100083c7b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100083bd8(__int64 param_1)

{
  byte bVar1;
  uint uVar2;
  char *pcVar3;
  Hasher HVar4;
  byte *unaff_x20;
  String SVar5;
  undefined1 auStack_68 [72];
  
  bVar1 = *unaff_x20;
  Swift::Hasher::init(param_1);
  pcVar3 = (char *)0x736d616554;
  if (bVar1 != 2) {
    pcVar3 = (char *)0x7865626557;
  }
  HVar4.unknown = &DAT_e500000000000000;
  uVar2 = 0x7465654d;
  if (bVar1 != 0) {
    uVar2 = 0x6d6f6f5a;
  }
  if (bVar1 < 2) {
    HVar4.unknown = (undefined1 *)0xe400000000000000;
    pcVar3 = (char *)(ulong)uVar2;
  }
  SVar5.bridgeObject = HVar4.unknown;
  SVar5.str = pcVar3;
  Swift::String::hash((Hasher)auStack_68,SVar5);
  _swift_bridgeObjectRelease();
  Swift::Hasher::_finalize(HVar4);
  return;
}

