// rea decompile_all
// name: FUN_10053cd1c
// address: 0x10053cd1c
// body: available
// range: 0x10053cd1c-0x10053cdd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10053cd1c(void)

{
  uint uVar1;
  Locale LVar2;
  Locale LVar3;
  undefined1 *puVar4;
  long extraout_x8;
  ulong *unaff_x20;
  ulong uVar5;
  undefined1 *puVar6;
  long lVar7;
  undefined1 auVar8 [16];
  
  LVar2 = Foundation::Locale::typeMetadataAccessor();
  lVar7 = *(long *)(LVar2.unknown + -8);
  LVar3 = LVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  puVar6 = &stack0xffffffffffffffc0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  uVar1 = 0x3e3c3d3b >> (ulong)(((uint)*unaff_x20 & 3) << 3);
  if (3 < *unaff_x20) {
    uVar1 = 0x3b;
  }
  uVar5 = (ulong)uVar1;
  Foundation::Locale::get_current(LVar3);
  puVar4 = puVar6;
  FUN_100573b7c(puVar6,uVar5);
  (**(code **)(lVar7 + 8))(puVar6,LVar2.unknown);
  auVar8._8_8_ = uVar5;
  auVar8._0_8_ = puVar4;
  return auVar8;
}

