// rea decompile_all
// name: FUN_10011120c
// address: 0x10011120c
// body: available
// range: 0x10011120c-0x100111367 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10011120c(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  KeyedEncodingContainer<undefined> KVar2;
  long extraout_x8;
  long unaff_x21;
  long lVar3;
  undefined1 auStack_70 [15];
  undefined1 local_61;
  undefined8 local_58;
  
  puVar1 = &DAT_100767280;
  FUN_1000025c4();
  lVar3 = *(long *)(puVar1 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar3 + 0x40));
  FUN_10003655c(param_1,*(undefined8 *)(param_1 + 0x18));
  FUN_100111774();
  KVar2 = Swift::Encoder::_container();
  local_61 = 0;
  local_58 = param_2;
  FUN_1001117f4();
  Swift::KeyedEncodingContainer::_encode(&local_58,&local_61,puVar1,&DAT_10070f9f0,KVar2.unknown);
  if (unaff_x21 == 0) {
    local_61 = 1;
    local_58 = param_3;
    Swift::KeyedEncodingContainer::_encode(&local_58,&local_61,puVar1,&DAT_10070f9f0,KVar2.unknown);
    (**(code **)(lVar3 + 8))(auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),puVar1);
  }
  else {
    (**(code **)(lVar3 + 8))(auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),puVar1);
  }
  return;
}

