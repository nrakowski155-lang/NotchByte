// rea decompile_all
// name: FUN_10024a864
// address: 0x10024a864
// body: available
// range: 0x10024a864-0x10024a9a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10024a864(long param_1)

{
  undefined *puVar1;
  long lVar2;
  undefined *puVar3;
  long extraout_x8;
  long unaff_x21;
  long lVar4;
  undefined1 auStack_60 [8];
  long local_58;
  
  puVar1 = &DAT_100770918;
  FUN_1001be828();
  lVar4 = *(long *)(puVar1 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar4 + 0x40));
  lVar2 = param_1;
  FUN_10003655c(param_1,*(undefined8 *)(param_1 + 0x18));
  FUN_10024ab48();
  Swift::Decoder::_container();
  if (unaff_x21 == 0) {
    puVar3 = &DAT_1007708e8;
    FUN_1001be828(&DAT_1007708e8);
    FUN_10024acb4(&DAT_100770920,FUN_100248d0c,
                  PTR__Swift__Swift__Array<undefined>_>Swift__Decodable_100701720);
    Swift::KeyedDecodingContainer::_decode(&local_58,puVar3);
    (**(code **)(lVar4 + 8))(auStack_60 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),puVar1);
    FUN_100009f08(param_1);
  }
  else {
    FUN_100009f08(param_1);
    local_58 = lVar2;
  }
  return local_58;
}

