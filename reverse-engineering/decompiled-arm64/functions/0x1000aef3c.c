// rea decompile_all
// name: FUN_1000aef3c
// address: 0x1000aef3c
// body: available
// range: 0x1000aef3c-0x1000af057 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000aef3c(__int64 param_1,byte param_2)

{
  undefined1 *puVar1;
  char *pcVar2;
  char *pcVar3;
  undefined1 *puVar4;
  char *pcVar5;
  Hasher HVar6;
  String SVar7;
  undefined1 auStack_68 [72];
  
  Swift::Hasher::init(param_1);
  HVar6.unknown = (undefined1 *)0xe900000000000073;
  pcVar5 = (char *)0x7070416b63697571;
  if (param_2 != 5) {
    HVar6.unknown = (undefined1 *)0xe800000000000000;
    pcVar5 = (char *)0x7473694c6f646f74;
  }
  pcVar2 = (char *)0x726f7272696d;
  if (param_2 != 3) {
    pcVar2 = (char *)0x7365746f6e;
  }
  puVar1 = (undefined1 *)0xe600000000000000;
  if (param_2 != 3) {
    puVar1 = &DAT_e500000000000000;
  }
  if (param_2 < 5) {
    HVar6.unknown = puVar1;
    pcVar5 = pcVar2;
  }
  pcVar2 = (char *)0x616964656d;
  if (param_2 != 1) {
    pcVar2 = (char *)0x74756374726f6873;
  }
  puVar1 = &DAT_e500000000000000;
  if (param_2 != 1) {
    puVar1 = (undefined1 *)0xe900000000000073;
  }
  pcVar3 = (char *)0x7261646e656c6163;
  if (param_2 != 0) {
    pcVar3 = pcVar2;
  }
  puVar4 = (undefined1 *)0xe800000000000000;
  if (param_2 != 0) {
    puVar4 = puVar1;
  }
  if (param_2 < 3) {
    HVar6.unknown = puVar4;
    pcVar5 = pcVar3;
  }
  SVar7.bridgeObject = HVar6.unknown;
  SVar7.str = pcVar5;
  Swift::String::hash((Hasher)auStack_68,SVar7);
  _swift_bridgeObjectRelease();
  Swift::Hasher::_finalize(HVar6);
  return;
}

