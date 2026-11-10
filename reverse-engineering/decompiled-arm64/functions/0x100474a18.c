// rea decompile_all
// name: FUN_100474a18
// address: 0x100474a18
// body: available
// range: 0x100474a18-0x100474aa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100474a18(void)

{
  char *pcVar1;
  void *pvVar2;
  undefined8 *unaff_x20;
  void *pvVar3;
  char *pcVar4;
  String SVar5;
  String SVar6;
  
  pcVar1 = (char *)*unaff_x20;
  pvVar2 = (void *)unaff_x20[1];
  pvVar3 = (void *)unaff_x20[3];
  pcVar4 = (char *)(ulong)*(byte *)(unaff_x20 + 2);
  _swift_bridgeObjectRetain(pvVar3);
  FUN_100474458();
  if (*(char *)(unaff_x20 + 4) == '\x01') {
    SVar5.bridgeObject = pvVar2;
    SVar5.str = pcVar1;
    SVar6.bridgeObject = pvVar3;
    SVar6.str = pcVar4;
    Swift::String::append(SVar5,SVar6);
    _swift_bridgeObjectRelease(pvVar2);
  }
  return;
}

