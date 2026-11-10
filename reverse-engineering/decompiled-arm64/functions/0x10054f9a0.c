// rea decompile_all
// name: FUN_10054f9a0
// address: 0x10054f9a0
// body: available
// range: 0x10054f9a0-0x10054fa67 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10054f9a0(void)

{
  undefined *puVar1;
  UTType UVar2;
  long extraout_x8;
  String exportedAs;
  
  puVar1 = &DAT_100780cf8;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar1 + -8) + 0x40));
  UVar2 = UniformTypeIdentifiers::UTType::typeMetadataAccessor();
  FUN_100037300(UVar2.unknown,&DAT_100784610);
  FUN_100009074(UVar2.unknown,&DAT_100784610);
  (**(code **)(*(long *)(UVar2.unknown + -8) + 0x38))
            (&stack0xffffffffffffffd0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),1,1,UVar2.unknown
            );
  exportedAs.bridgeObject = (void *)0x80000001005c9370;
  exportedAs.str = (char *)0xd00000000000001c;
  UniformTypeIdentifiers::UTType::_init(exportedAs);
  return;
}

