// rea decompile_all
// name: FUN_100239f20
// address: 0x100239f20
// body: available
// range: 0x100239f20-0x10023a04b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100239f20(long param_1,undefined8 param_2,long param_3)

{
  Date DVar1;
  undefined *puVar2;
  long extraout_x8;
  long lVar3;
  undefined1 *puVar4;
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [24];
  undefined8 local_70;
  undefined8 uStack_68;
  
  DVar1 = Foundation::Date::typeMetadataAccessor();
  lVar3 = *(long *)(DVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar3 + 0x40));
  puVar4 = auStack_90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  FUN_10003655c(param_1,*(undefined8 *)(param_1 + 0x18));
  Swift::Encoder::_singleValueContainer();
  (**(code **)(*(long *)(param_3 + 8) + 0x30))(puVar4,param_2);
  FUN_10023628c(auStack_88,local_70);
  puVar2 = &DAT_10076fa60;
  FUN_1001744bc(&DAT_10076fa60,PTR_Foundation__Foundation__Date_>Swift__Encodable_1006fd888);
  Swift::SingleValueEncodingContainer::_encode(puVar4,DVar1.unknown,puVar2,local_70,uStack_68);
  (**(code **)(lVar3 + 8))(puVar4,DVar1.unknown);
  FUN_100009f08(auStack_88);
  return;
}

