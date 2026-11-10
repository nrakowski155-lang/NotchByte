// rea decompile_all
// name: FUN_100152a08
// address: 0x100152a08
// body: available
// range: 0x100152a08-0x100152bb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100152a08(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined8 uVar1;
  undefined *puVar2;
  KeyedEncodingContainer<undefined> KVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  long extraout_x8;
  long unaff_x21;
  long lVar7;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined1 local_51;
  
  puVar2 = &DAT_1007697c8;
  local_80 = param_5;
  uStack_78 = param_4;
  FUN_1000025c4();
  lVar7 = *(long *)(puVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  FUN_10003655c(param_1,*(undefined8 *)(param_1 + 0x18));
  FUN_100153490();
  KVar3 = Swift::Encoder::_container();
  local_51 = 0;
  local_70 = param_2;
  uStack_68 = param_3;
  FUN_100036640();
  Swift::KeyedEncodingContainer::_encode(&local_70,&local_51,puVar2,&DAT_10070fa90,KVar3.unknown);
  uVar1 = local_80;
  if (unaff_x21 == 0) {
    local_70 = uStack_78;
    local_51 = 1;
    puVar4 = &DAT_100761b60;
    FUN_1000025c4(&DAT_100761b60);
    puVar5 = &DAT_1007691b8;
    FUN_100145504(&DAT_1007691b8,
                  PTR___protocol_witness_table_for_Swift_String___Swift_Encodable_in_Swift_100701488
                  ,PTR__Swift__Swift__Array<undefined>_>Swift__Encodable_1007016f0);
    puVar6 = &local_70;
    Swift::KeyedEncodingContainer::_encode(puVar6,&local_51,puVar2,puVar4,puVar5);
    local_70 = uVar1;
    local_51 = 2;
    FUN_1001117f4();
    Swift::KeyedEncodingContainer::_encode(&local_70,&local_51,puVar2,&DAT_10070f9f0,puVar6);
  }
  (**(code **)(lVar7 + 8))((long)&local_80 - (extraout_x8 + 0xfU & 0xfffffffffffffff0),puVar2);
  return;
}

