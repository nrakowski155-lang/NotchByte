// rea decompile_all
// name: FUN_1000b4f10
// address: 0x1000b4f10
// body: available
// range: 0x1000b4f10-0x1000b4f7f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1000b4f10(void)

{
  UTType UVar1;
  UTType UVar2;
  ulong uVar3;
  
  UVar1.unknown = &DAT_100763fa8;
  FUN_1000025c4();
  UVar2 = UniformTypeIdentifiers::UTType::typeMetadataAccessor();
  uVar3 = (ulong)*(byte *)(*(long *)(UVar2.unknown + -8) + 0x50);
  _swift_allocObject(UVar1.unknown,
                     (uVar3 + 0x20 & (uVar3 ^ 0xffffffffffffffff)) +
                     *(long *)(*(long *)(UVar2.unknown + -8) + 0x48),uVar3 | 7);
  *(undefined8 *)(UVar1.unknown + 0x18) = 2;
  *(undefined8 *)(UVar1.unknown + 0x10) = 1;
  UniformTypeIdentifiers::UTType::get_plainText(UVar1);
  return UVar1.unknown;
}

