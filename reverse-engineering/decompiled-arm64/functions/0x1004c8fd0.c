// rea decompile_all
// name: FUN_1004c8fd0
// address: 0x1004c8fd0
// body: available
// range: 0x1004c8fd0-0x1004c914f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004c8fd0(long param_1)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined *puVar5;
  long extraout_x8;
  long unaff_x20;
  long unaff_x21;
  long lVar6;
  undefined1 auStack_60 [14];
  undefined1 local_52;
  undefined1 local_51;
  
  puVar2 = &DAT_10077a8e8;
  FUN_1001be828();
  lVar6 = *(long *)(puVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar6 + 0x40));
  FUN_10003655c(param_1,*(undefined8 *)(param_1 + 0x18));
  FUN_1004c9ac0();
  Swift::Encoder::_container();
  local_51 = 0;
  Foundation::Date::typeMetadataAccessor();
  FUN_100002a04(&DAT_10077a8f8,PTR_typeMetadataAccessor_1006fd878,
                PTR_Foundation__Foundation__Date_>Swift__Encodable_1006fd888);
  Swift::KeyedEncodingContainer::_encode();
  if (unaff_x21 == 0) {
    lVar3 = 0;
    FUN_1004c74cc();
    iVar1 = *(int *)(lVar3 + 0x14);
    local_52 = 1;
    uVar4 = 0;
    FUN_1004cc158(0);
    puVar5 = &DAT_10077a900;
    FUN_100002a04(&DAT_10077a900,FUN_1004cc158,&TargetProtocolConformanceDescriptor_10067947c);
    Swift::KeyedEncodingContainer::_encode(unaff_x20 + iVar1,&local_52,puVar2,uVar4,puVar5);
  }
  (**(code **)(lVar6 + 8))(auStack_60 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),puVar2);
  return;
}

