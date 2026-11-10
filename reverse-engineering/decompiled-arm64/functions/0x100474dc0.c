// rea decompile_all
// name: thunk_FUN_100474c6c
// address: 0x100474dc0
// body: available
// range: 0x100474dc0-0x100474dc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_100474c6c(undefined8 *param_1)

{
  char *pcVar1;
  void *pvVar2;
  String SVar3;
  char *pcVar4;
  void *pvVar5;
  char *pcVar6;
  void *pvVar7;
  undefined8 *unaff_x20;
  char *pcVar8;
  void *pvVar9;
  String SVar10;
  String SVar11;
  String SVar12;
  String SVar13;
  String SVar14;
  String SVar15;
  
  pcVar1 = (char *)*unaff_x20;
  pvVar2 = (void *)unaff_x20[1];
  pcVar8 = (char *)(ulong)*(byte *)(unaff_x20 + 2);
  pvVar9 = (void *)unaff_x20[3];
  _swift_bridgeObjectRetain(pvVar9);
  pcVar4 = pcVar1;
  pvVar5 = pvVar2;
  pcVar6 = pcVar8;
  pvVar7 = pvVar9;
  FUN_100474458();
  if (*(char *)(unaff_x20 + 4) == '\x01') {
    SVar10.bridgeObject = pvVar5;
    SVar10.str = pcVar4;
    SVar12.bridgeObject = pvVar7;
    SVar12.str = pcVar6;
    Swift::String::append(SVar10,SVar12);
    _swift_bridgeObjectRelease(pvVar5);
    pcVar4 = (char *)0x2d;
    pvVar5 = (void *)0xe100000000000000;
  }
  FUN_100476d80(pcVar1,pvVar2);
  SVar10 = Swift::CustomStringConvertible::get_description();
  SVar13.bridgeObject = pvVar9;
  SVar13.str = pcVar8;
  Swift::String::append(SVar10,SVar13);
  _swift_bridgeObjectRelease(SVar10.bridgeObject);
  SVar11.bridgeObject = (void *)0xe600000000000000;
  SVar11.str = (char *)0x297374696220;
  SVar14.bridgeObject = pvVar9;
  SVar14.str = pcVar8;
  Swift::String::append(SVar11,SVar14);
  SVar3.bridgeObject = (void *)0xe200000000000000;
  SVar3.str = (char *)0x2820;
  _swift_bridgeObjectRetain(pvVar5);
  SVar15.bridgeObject = pvVar9;
  SVar15.str = pcVar8;
  Swift::String::append(SVar3,SVar15);
  _swift_bridgeObjectRelease(0xe200000000000000);
  _swift_bridgeObjectRelease(pvVar5);
  param_1[3] = PTR___type_metadata_for_Swift_String_100701480;
  *param_1 = pcVar4;
  param_1[1] = pvVar5;
  return;
}

