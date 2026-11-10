// rea decompile_all
// name: FUN_1000af058
// address: 0x1000af058
// body: available
// range: 0x1000af058-0x1000af11b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000af058(__int64 param_1,byte param_2)

{
  char *pcVar1;
  char *pcVar2;
  Hasher HVar3;
  undefined1 *puVar4;
  String SVar5;
  undefined1 auStack_68 [72];
  
  Swift::Hasher::init(param_1);
  HVar3.unknown = (undefined1 *)0xef656c6372694367;
  pcVar1 = (char *)0x6e69746172626976;
  if (param_2 != 2) {
    HVar3.unknown = (undefined1 *)0xe300000000000000;
    pcVar1 = (char *)0x666967;
  }
  puVar4 = (undefined1 *)0x80000001005a1d00;
  pcVar2 = (char *)0xd000000000000011;
  if (param_2 != 0) {
    puVar4 = &DAT_e500000000000000;
    pcVar2 = (char *)0x7365766177;
  }
  if (param_2 < 2) {
    HVar3.unknown = puVar4;
    pcVar1 = pcVar2;
  }
  SVar5.bridgeObject = HVar3.unknown;
  SVar5.str = pcVar1;
  Swift::String::hash((Hasher)auStack_68,SVar5);
  _swift_bridgeObjectRelease();
  Swift::Hasher::_finalize(HVar3);
  return;
}

