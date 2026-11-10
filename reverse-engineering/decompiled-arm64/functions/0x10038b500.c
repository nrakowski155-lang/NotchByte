// rea decompile_all
// name: FUN_10038b500
// address: 0x10038b500
// body: available
// range: 0x10038b500-0x10038b5db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10038b500(void)

{
  undefined1 auVar1 [16];
  char *pcVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 *unaff_x20;
  String SVar5;
  String SVar6;
  String SVar7;
  String SVar8;
  
  uVar4 = *unaff_x20;
  _swift_bridgeObjectRetain(uVar4);
  pcVar2 = &DAT_100774c08;
  FUN_1001be828();
  puVar3 = &DAT_100774c10;
  FUN_1001d7668(&DAT_100774c10,&DAT_100774c08,
                PTR_Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__Sequence_1007020b8);
  FUN_100390708();
  SVar5.bridgeObject = (void *)0xe200000000000000;
  SVar5.str = (char *)0x202c;
  SVar5 = (extension_Swift)::Swift::Sequence::_joined(SVar5);
  _swift_bridgeObjectRelease(uVar4);
  SVar7.bridgeObject = puVar3;
  SVar7.str = pcVar2;
  Swift::String::append(SVar5,SVar7);
  _swift_bridgeObjectRelease(SVar5.bridgeObject);
  SVar6.bridgeObject = (void *)0xe100000000000000;
  SVar6.str = (char *)0x5d;
  SVar8.bridgeObject = puVar3;
  SVar8.str = pcVar2;
  Swift::String::append(SVar6,SVar8);
  auVar1._8_8_ = 0xe100000000000000;
  auVar1._0_8_ = 0x5b;
  return auVar1;
}

