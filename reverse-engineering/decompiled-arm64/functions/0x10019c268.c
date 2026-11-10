// rea decompile_all
// name: FUN_10019c268
// address: 0x10019c268
// body: available
// range: 0x10019c268-0x10019c35f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10019c35c to 0x10059d5b8 _swift_bridgeObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10019c268(Hasher param_1)

{
  undefined1 *puVar1;
  char *pcVar2;
  char *pcVar3;
  undefined1 *puVar4;
  byte bVar5;
  char *pcVar6;
  undefined1 *puVar7;
  byte *unaff_x20;
  String SVar8;
  
  bVar5 = *unaff_x20;
  puVar7 = (undefined1 *)0xe900000000000073;
  pcVar6 = (char *)0x7070416b63697571;
  if (bVar5 != 5) {
    puVar7 = (undefined1 *)0xe800000000000000;
    pcVar6 = (char *)0x7473694c6f646f74;
  }
  pcVar2 = (char *)0x726f7272696d;
  if (bVar5 != 3) {
    pcVar2 = (char *)0x7365746f6e;
  }
  puVar1 = (undefined1 *)0xe600000000000000;
  if (bVar5 != 3) {
    puVar1 = &DAT_e500000000000000;
  }
  if (bVar5 < 5) {
    puVar7 = puVar1;
    pcVar6 = pcVar2;
  }
  pcVar2 = (char *)0x616964656d;
  if (bVar5 != 1) {
    pcVar2 = (char *)0x74756374726f6873;
  }
  puVar1 = &DAT_e500000000000000;
  if (bVar5 != 1) {
    puVar1 = (undefined1 *)0xe900000000000073;
  }
  pcVar3 = (char *)0x7261646e656c6163;
  if (bVar5 != 0) {
    pcVar3 = pcVar2;
  }
  puVar4 = (undefined1 *)0xe800000000000000;
  if (bVar5 != 0) {
    puVar4 = puVar1;
  }
  if (bVar5 < 3) {
    puVar7 = puVar4;
    pcVar6 = pcVar3;
  }
  SVar8.bridgeObject = puVar7;
  SVar8.str = pcVar6;
  Swift::String::hash(param_1,SVar8);
  _swift_bridgeObjectRelease(puVar7);
  return;
}

