// rea decompile_all
// name: FUN_10054f0c4
// address: 0x10054f0c4
// body: available
// range: 0x10054f0c4-0x10054f14b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10054f0c4(undefined8 param_1,ulong param_2)

{
  UTType UVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined *local_60;
  undefined *puStack_58;
  undefined *local_50;
  long local_48;
  undefined1 auStack_40 [32];
  
  local_60 = &DAT_10067e1a8;
  puStack_58 = &DAT_10067e1a8;
  local_50 = &DAT_10067e1a8;
  UVar1 = UniformTypeIdentifiers::UTType::typeMetadataAccessor();
  if (param_2 < 0x40) {
    local_48 = *(long *)(UVar1.unknown + -8) + 0x40;
    _swift_getTupleTypeLayout(auStack_40,0,4,&local_60);
    _swift_initEnumMetadataSinglePayload(param_1,0x100,auStack_40,3);
    UVar1.unknown = (undefined *)0x0;
    uVar2 = 0;
  }
  else {
    uVar2 = 0x3f;
  }
  auVar3._8_8_ = uVar2;
  auVar3._0_8_ = UVar1.unknown;
  return auVar3;
}

