// rea decompile_all
// name: FUN_10024a6f4
// address: 0x10024a6f4
// body: available
// range: 0x10024a6f4-0x10024a80f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10024a6f4(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  long extraout_x8;
  long lVar2;
  undefined1 auStack_60 [8];
  undefined8 local_58;
  
  puVar1 = &DAT_1007708d8;
  FUN_1001be828();
  lVar2 = *(long *)(puVar1 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar2 + 0x40));
  FUN_10003655c(param_1,*(undefined8 *)(param_1 + 0x18));
  FUN_10024ab48();
  Swift::Encoder::_container();
  local_58 = param_2;
  FUN_1001be828(&DAT_1007708e8);
  FUN_10024acb4(&DAT_1007708f0,FUN_10024ab88,
                PTR__Swift__Swift__Array<undefined>_>Swift__Encodable_1007016f0);
  Swift::KeyedEncodingContainer::_encode(&local_58);
  (**(code **)(lVar2 + 8))(auStack_60 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),puVar1);
  return;
}

