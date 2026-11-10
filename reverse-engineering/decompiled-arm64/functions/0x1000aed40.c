// rea decompile_all
// name: FUN_1000aed40
// address: 0x1000aed40
// body: available
// range: 0x1000aed40-0x1000aee2b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000aee28 to 0x10059d5b8 _swift_bridgeObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000aed40(Hasher param_1,byte param_2)

{
  undefined1 *puVar1;
  char *pcVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  char *pcVar5;
  char *pcVar6;
  String SVar7;
  
  pcVar6 = (char *)0x746f6f7465756c62;
  puVar1 = (undefined1 *)0xef65636976654468;
  if (param_2 != 4) {
    pcVar6 = (char *)0xd000000000000011;
    puVar1 = (undefined1 *)0x80000001005a1cd0;
  }
  puVar4 = (undefined1 *)0xef656c62616c6961;
  pcVar5 = (char *)0x7641657461647075;
  if (param_2 != 3) {
    puVar4 = puVar1;
    pcVar5 = pcVar6;
  }
  pcVar6 = (char *)0x79617274;
  if (param_2 != 1) {
    pcVar6 = (char *)0x7261646e656c6163;
  }
  puVar1 = (undefined1 *)0xe400000000000000;
  if (param_2 != 1) {
    puVar1 = (undefined1 *)0xe800000000000000;
  }
  pcVar2 = (char *)0x616964656d;
  if (param_2 != 0) {
    pcVar2 = pcVar6;
  }
  puVar3 = &DAT_e500000000000000;
  if (param_2 != 0) {
    puVar3 = puVar1;
  }
  if (param_2 < 3) {
    puVar4 = puVar3;
    pcVar5 = pcVar2;
  }
  SVar7.bridgeObject = puVar4;
  SVar7.str = pcVar5;
  Swift::String::hash(param_1,SVar7);
  _swift_bridgeObjectRelease(puVar4);
  return;
}

