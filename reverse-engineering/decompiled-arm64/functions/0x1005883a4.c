// rea decompile_all
// name: FUN_1005883a4
// address: 0x1005883a4
// body: available
// range: 0x1005883a4-0x10058844f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1005883a4(void)

{
  Locale LVar1;
  Locale LVar2;
  undefined1 *puVar3;
  long extraout_x8;
  byte *unaff_x20;
  ulong uVar4;
  undefined1 *puVar5;
  long lVar6;
  undefined1 auVar7 [16];
  
  LVar1 = Foundation::Locale::typeMetadataAccessor();
  lVar6 = *(long *)(LVar1.unknown + -8);
  LVar2 = LVar1;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar6 + 0x40));
  puVar5 = &stack0xffffffffffffffc0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  uVar4 = (ulong)(0x33343231 >> (ulong)((*unaff_x20 & 3) << 3));
  Foundation::Locale::get_current(LVar2);
  puVar3 = puVar5;
  FUN_100573b7c(puVar5,uVar4);
  (**(code **)(lVar6 + 8))(puVar5,LVar1.unknown);
  auVar7._8_8_ = uVar4;
  auVar7._0_8_ = puVar3;
  return auVar7;
}

