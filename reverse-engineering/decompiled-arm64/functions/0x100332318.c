// rea decompile_all
// name: FUN_100332318
// address: 0x100332318
// body: available
// range: 0x100332318-0x10033242f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100332318(undefined8 param_1,_StringGuts param_2)

{
  char *pcVar1;
  undefined1 auVar2 [16];
  char *pcVar3;
  void *pvVar4;
  char *pcVar5;
  void *pvVar6;
  undefined8 uVar7;
  undefined8 *unaff_x20;
  String SVar8;
  String SVar9;
  String SVar10;
  String SVar11;
  String SVar12;
  String SVar13;
  String SVar14;
  
  Swift::_StringGuts::grow(0x1e,param_2);
  _swift_bridgeObjectRelease(0xe000000000000000);
  pcVar1 = (char *)*unaff_x20;
  pvVar4 = (void *)unaff_x20[1];
  pcVar5 = (char *)unaff_x20[2];
  pvVar6 = (void *)unaff_x20[3];
  pcVar3 = pcVar1;
  _swift_unknownObjectRetain();
  FUN_1004474c0();
  SVar9.bridgeObject = pvVar4;
  SVar9.str = pcVar3;
  SVar11.bridgeObject = pvVar6;
  SVar11.str = pcVar5;
  Swift::String::append(SVar9,SVar11);
  _swift_unknownObjectRelease(pcVar1);
  _swift_bridgeObjectRelease(pvVar4);
  SVar8.bridgeObject = (void *)0xea0000000000203a;
  SVar8.str = (char *)0x7365756c6176202c;
  SVar12.bridgeObject = pvVar6;
  SVar12.str = pcVar5;
  Swift::String::append(SVar8,SVar12);
  uVar7 = unaff_x20[4];
  _swift_bridgeObjectRetain(uVar7);
  SVar9 = Swift::Array<undefined>::get_description();
  SVar13.bridgeObject = pvVar6;
  SVar13.str = pcVar5;
  Swift::String::append(SVar9,SVar13);
  _swift_bridgeObjectRelease(uVar7);
  _swift_bridgeObjectRelease(SVar9.bridgeObject);
  SVar10.bridgeObject = (void *)0xe100000000000000;
  SVar10.str = (char *)0x29;
  SVar14.bridgeObject = pvVar6;
  SVar14.str = pcVar5;
  Swift::String::append(SVar10,SVar14);
  auVar2._8_8_ = 0xef203a64696f2865;
  auVar2._0_8_ = 0x7475626972747441;
  return auVar2;
}

