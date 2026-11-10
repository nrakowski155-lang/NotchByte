// rea decompile_all
// name: FUN_100535664
// address: 0x100535664
// body: available
// range: 0x100535664-0x10053570f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100535664(void)

{
  Locale LVar1;
  Locale LVar2;
  undefined1 *puVar3;
  long extraout_x8;
  undefined8 *unaff_x20;
  undefined1 *puVar4;
  long lVar5;
  undefined1 auVar6 [16];
  
  LVar1 = Foundation::Locale::typeMetadataAccessor();
  lVar5 = *(long *)(LVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar5 + 0x40));
  puVar4 = &stack0xffffffffffffffc0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  LVar2.unknown = (undefined *)*unaff_x20;
  FUN_1005359b0(LVar2.unknown,unaff_x20[1],unaff_x20[2],*(undefined1 *)(unaff_x20 + 3));
  Foundation::Locale::get_current(LVar2);
  puVar3 = puVar4;
  FUN_100573b7c(puVar4,LVar2.unknown);
  (**(code **)(lVar5 + 8))(puVar4,LVar1.unknown);
  auVar6._8_8_ = LVar2.unknown;
  auVar6._0_8_ = puVar3;
  return auVar6;
}

