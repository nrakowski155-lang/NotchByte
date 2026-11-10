// rea decompile_all
// name: FUN_10054f824
// address: 0x10054f824
// body: available
// range: 0x10054f824-0x10054f91f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10054f824(void)

{
  undefined *puVar1;
  UTType UVar2;
  UTType UVar3;
  UTType UVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  
  puVar1 = &DAT_100780cf0;
  FUN_1001be828();
  UVar2 = UniformTypeIdentifiers::UTType::typeMetadataAccessor();
  lVar7 = *(long *)(UVar2.unknown + -8);
  uVar5 = (ulong)*(byte *)(lVar7 + 0x50);
  uVar6 = uVar5 + 0x20 & (uVar5 ^ 0xffffffffffffffff);
  _swift_allocObject(puVar1,uVar6 + *(long *)(lVar7 + 0x48) * 5,uVar5 | 7);
  *(undefined8 *)(puVar1 + 0x18) = 10;
  *(undefined8 *)(puVar1 + 0x10) = 5;
  if (DAT_10077e708 != -1) {
    _swift_once(&DAT_10077e708,FUN_10054f9a0);
  }
  UVar4.unknown = puVar1 + uVar6;
  UVar3 = UVar2;
  FUN_100009074(UVar2.unknown,&DAT_100784610);
  (**(code **)(lVar7 + 0x10))(UVar4.unknown,UVar3.unknown,UVar2.unknown);
  UVar2 = UniformTypeIdentifiers::UTType::get_rtf(UVar4);
  UVar2 = UniformTypeIdentifiers::UTType::get_text(UVar2);
  UVar2 = UniformTypeIdentifiers::UTType::get_plainText(UVar2);
  UniformTypeIdentifiers::UTType::get_data(UVar2);
  DAT_100784608 = puVar1;
  return;
}

