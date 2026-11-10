// rea decompile_all
// name: FUN_100474730
// address: 0x100474730
// body: available
// range: 0x100474730-0x10047479f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100474730(undefined8 *param_1)

{
  char *pcVar1;
  void *pvVar2;
  char *pcVar3;
  void *pvVar4;
  String SVar5;
  String SVar6;
  
  pcVar1 = (char *)*param_1;
  pvVar2 = (void *)param_1[1];
  pvVar4 = (void *)param_1[3];
  pcVar3 = (char *)(ulong)*(byte *)(param_1 + 2);
  FUN_100474458();
  if (*(char *)(param_1 + 4) == '\x01') {
    SVar5.bridgeObject = pvVar2;
    SVar5.str = pcVar1;
    SVar6.bridgeObject = pvVar4;
    SVar6.str = pcVar3;
    Swift::String::append(SVar5,SVar6);
    _swift_bridgeObjectRelease(pvVar2);
  }
  return;
}

