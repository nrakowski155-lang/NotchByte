// rea decompile_all
// name: FUN_1000ae890
// address: 0x1000ae890
// body: available
// range: 0x1000ae890-0x1000ae9b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1000ae890(long param_1)

{
  undefined *puVar1;
  long lVar2;
  long extraout_x8;
  long unaff_x21;
  long lVar3;
  undefined1 auVar4 [16];
  long local_60;
  undefined *puStack_58;
  
  puVar1 = &DAT_100763bf0;
  FUN_1000025c4();
  lVar3 = *(long *)(puVar1 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar3 + 0x40));
  lVar2 = param_1;
  FUN_10003655c(param_1,*(undefined8 *)(param_1 + 0x18));
  FUN_1000ae9b4();
  Swift::Decoder::_container();
  if (unaff_x21 == 0) {
    FUN_1000365c0();
    Swift::KeyedDecodingContainer::_decode(&local_60);
    (**(code **)(lVar3 + 8))((long)&local_60 - (extraout_x8 + 0xfU & 0xfffffffffffffff0),puVar1);
    FUN_100009f08(param_1);
  }
  else {
    FUN_100009f08(param_1);
    local_60 = lVar2;
    puStack_58 = puVar1;
  }
  auVar4._8_8_ = puStack_58;
  auVar4._0_8_ = local_60;
  return auVar4;
}

