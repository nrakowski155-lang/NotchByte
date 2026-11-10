// rea decompile_all
// name: FUN_1000984f0
// address: 0x1000984f0
// body: available
// range: 0x1000984f0-0x100098593 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100098590 to 0x100077bd0 FUN_100077bd0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000984f0(void)

{
  char *pcVar1;
  Date DVar2;
  String SVar3;
  String separator;
  
  pcVar1 = &DAT_10075ea10;
  FUN_1000025c4();
  _swift_allocObject();
  pcVar1[0x18] = '\x04';
  pcVar1[0x19] = '\0';
  pcVar1[0x1a] = '\0';
  pcVar1[0x1b] = '\0';
  pcVar1[0x1c] = '\0';
  pcVar1[0x1d] = '\0';
  pcVar1[0x1e] = '\0';
  pcVar1[0x1f] = '\0';
  pcVar1[0x10] = '\x02';
  pcVar1[0x11] = '\0';
  pcVar1[0x12] = '\0';
  pcVar1[0x13] = '\0';
  pcVar1[0x14] = '\0';
  pcVar1[0x15] = '\0';
  pcVar1[0x16] = '\0';
  pcVar1[0x17] = '\0';
  DVar2 = Foundation::Date::typeMetadataAccessor();
  *(undefined **)(pcVar1 + 0x38) = DVar2.unknown;
  FUN_10003c408(pcVar1 + 0x20);
  Foundation::Date::init();
  *(undefined **)(pcVar1 + 0x58) = PTR___type_metadata_for_Swift_String_100701480;
  pcVar1[0x40] = '\x11';
  pcVar1[0x41] = '\0';
  pcVar1[0x42] = '\0';
  pcVar1[0x43] = '\0';
  pcVar1[0x44] = '\0';
  pcVar1[0x45] = '\0';
  pcVar1[0x46] = '\0';
  pcVar1[0x47] = -0x30;
  pcVar1[0x48] = ' ';
  pcVar1[0x49] = 'L';
  pcVar1[0x4a] = 'Z';
  pcVar1[0x4b] = '\0';
  pcVar1[0x4c] = '\x01';
  pcVar1[0x4d] = '\0';
  pcVar1[0x4e] = '\0';
  pcVar1[0x4f] = -0x80;
  SVar3.bridgeObject = (void *)0x20;
  SVar3.str = pcVar1;
  separator.bridgeObject = (void *)0xa;
  separator.str = (char *)0xe100000000000000;
  Swift::_print(SVar3,separator);
  _swift_bridgeObjectRelease(pcVar1);
  FUN_100077bd0();
  return;
}

