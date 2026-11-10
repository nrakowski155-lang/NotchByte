// rea decompile_all
// name: FUN_1001535c0
// address: 0x1001535c0
// body: available
// range: 0x1001535c0-0x10015365f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10015365c to 0x10059d5b8 _swift_bridgeObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001535c0(Hasher param_1)

{
  byte bVar1;
  char *pcVar2;
  char *pcVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  byte *unaff_x20;
  String SVar6;
  
  bVar1 = *unaff_x20;
  puVar4 = (undefined1 *)0xef656c6372694367;
  pcVar2 = (char *)0x6e69746172626976;
  if (bVar1 != 2) {
    puVar4 = (undefined1 *)0xe300000000000000;
    pcVar2 = (char *)0x666967;
  }
  puVar5 = (undefined1 *)0x80000001005a1d00;
  pcVar3 = (char *)0xd000000000000011;
  if (bVar1 != 0) {
    puVar5 = &DAT_e500000000000000;
    pcVar3 = (char *)0x7365766177;
  }
  if (bVar1 < 2) {
    puVar4 = puVar5;
    pcVar2 = pcVar3;
  }
  SVar6.bridgeObject = puVar4;
  SVar6.str = pcVar2;
  Swift::String::hash(param_1,SVar6);
  _swift_bridgeObjectRelease(puVar4);
  return;
}

