// rea decompile_all
// name: FUN_1004c80e0
// address: 0x1004c80e0
// body: available
// range: 0x1004c80e0-0x1004c819b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004c80e0(void)

{
  long lVar1;
  Set<Component> SVar2;
  Calendar CVar3;
  code *pcVar4;
  long extraout_x8;
  Date unaff_x20;
  
  lVar1 = 0;
  FUN_1004cc158();
  pcVar4 = FUN_1004cc158;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar1 + -8) + 0x40));
  lVar1 = 0;
  FUN_1004c74cc();
  SVar2.unknown = unaff_x20.unknown + *(int *)(lVar1 + 0x14);
  FUN_100009368(SVar2.unknown,&stack0xffffffffffffffd0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0))
  ;
  FUN_1004e83d0();
  Foundation::Calendar::dateComponents(SVar2,unaff_x20,(Calendar)pcVar4);
  _swift_bridgeObjectRelease(SVar2.unknown);
  CVar3 = Foundation::Calendar::typeMetadataAccessor();
  (**(code **)(*(long *)(CVar3.unknown + -8) + 8))
            (&stack0xffffffffffffffd0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),CVar3.unknown);
  return;
}

