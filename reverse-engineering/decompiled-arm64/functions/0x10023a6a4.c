// rea decompile_all
// name: FUN_10023a6a4
// address: 0x10023a6a4
// body: available
// range: 0x10023a6a4-0x10023a7d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10023a6a4(undefined8 param_1,long param_2)

{
  Date DVar1;
  long extraout_x8;
  long unaff_x21;
  long lVar2;
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [24];
  undefined8 local_70;
  
  DVar1 = Foundation::Date::typeMetadataAccessor();
  lVar2 = *(long *)(DVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar2 + 0x40));
  FUN_10003655c(param_2,*(undefined8 *)(param_2 + 0x18));
  Swift::Decoder::_singleValueContainer();
  if (unaff_x21 == 0) {
    FUN_10003655c(auStack_88,local_70);
    FUN_100002a04(&DAT_10076fa58,PTR_typeMetadataAccessor_1006fd878,
                  PTR_Foundation__Foundation__Date_>Swift__Decodable_1006fd8a8);
    Swift::SingleValueDecodingContainer::_decode();
    (**(code **)(lVar2 + 0x20))
              (param_1,auStack_90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),DVar1.unknown);
    FUN_100009f08(auStack_88);
  }
  FUN_100009f08(param_2);
  return;
}

