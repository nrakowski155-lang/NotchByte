// rea decompile_all
// name: FUN_100437300
// address: 0x100437300
// body: available
// range: 0x100437300-0x100437397 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100437300(void)

{
  undefined *puVar1;
  undefined1 auVar2 [16];
  ArraySlice AVar3;
  char *pcVar4;
  void *pvVar5;
  undefined8 *unaff_x20;
  String SVar6;
  String SVar7;
  String SVar8;
  
  puVar1 = (undefined *)*unaff_x20;
  pcVar4 = (char *)unaff_x20[2];
  pvVar5 = (void *)unaff_x20[3];
  AVar3.unknown = puVar1;
  _swift_unknownObjectRetain();
  SVar6 = Swift::ArraySlice::get_description(AVar3);
  SVar7.bridgeObject = pvVar5;
  SVar7.str = pcVar4;
  Swift::String::append(SVar6,SVar7);
  _swift_unknownObjectRelease(puVar1);
  _swift_bridgeObjectRelease(SVar6.bridgeObject);
  SVar6.bridgeObject = (void *)0xe100000000000000;
  SVar6.str = (char *)0x29;
  SVar8.bridgeObject = pvVar5;
  SVar8.str = pcVar4;
  Swift::String::append(SVar6,SVar8);
  auVar2._8_8_ = 0xe800000000000000;
  auVar2._0_8_ = 0x28796e41314e5341;
  return auVar2;
}

