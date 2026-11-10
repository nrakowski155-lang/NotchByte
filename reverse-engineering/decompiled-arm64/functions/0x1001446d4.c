// rea decompile_all
// name: FUN_1001446d4
// address: 0x1001446d4
// body: available
// range: 0x1001446d4-0x10014490f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100144880) */

void FUN_1001446d4(long param_1)

{
  undefined *puVar1;
  KeyedEncodingContainer<undefined> KVar2;
  undefined *puVar3;
  undefined *puVar4;
  long extraout_x8;
  undefined8 *unaff_x20;
  long unaff_x21;
  long lVar5;
  undefined1 auStack_70 [15];
  undefined1 local_61;
  undefined8 local_60;
  undefined8 uStack_58;
  
  puVar1 = &DAT_1007691b0;
  FUN_1000025c4();
  lVar5 = *(long *)(puVar1 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar5 + 0x40));
  FUN_10003655c(param_1,*(undefined8 *)(param_1 + 0x18));
  FUN_1001454c4();
  KVar2 = Swift::Encoder::_container();
  uStack_58 = unaff_x20[1];
  local_60 = *unaff_x20;
  local_61 = 0;
  FUN_100036640();
  Swift::KeyedEncodingContainer::_encode(&local_60,&local_61,puVar1,&DAT_10070fa90,KVar2.unknown);
  if (unaff_x21 == 0) {
    local_60._0_1_ = 1;
    Swift::KeyedEncodingContainer::_encode(*(undefined1 *)(unaff_x20 + 2),&local_60,puVar1);
    local_60._0_1_ = 2;
    Swift::KeyedEncodingContainer::_encode(*(undefined1 *)((long)unaff_x20 + 0x11),&local_60,puVar1)
    ;
    local_60._0_1_ = 3;
    Swift::KeyedEncodingContainer::_encode(*(undefined1 *)((long)unaff_x20 + 0x12),&local_60,puVar1)
    ;
    local_60._0_1_ = 4;
    Swift::KeyedEncodingContainer::_encode(unaff_x20[3],&local_60,puVar1);
    local_60 = CONCAT71(local_60._1_7_,5);
    Swift::KeyedEncodingContainer::_encode(unaff_x20[4],&local_60,puVar1);
    local_60 = unaff_x20[5];
    local_61 = 6;
    puVar3 = &DAT_100761b60;
    FUN_1000025c4(&DAT_100761b60);
    puVar4 = &DAT_1007691b8;
    FUN_100145504(&DAT_1007691b8,
                  PTR___protocol_witness_table_for_Swift_String___Swift_Encodable_in_Swift_100701488
                  ,PTR__Swift__Swift__Array<undefined>_>Swift__Encodable_1007016f0);
    Swift::KeyedEncodingContainer::_encodeIfPresent(&local_60,&local_61,puVar1,puVar3,puVar4);
    (**(code **)(lVar5 + 8))(auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),puVar1);
  }
  else {
    (**(code **)(lVar5 + 8))(auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),puVar1);
  }
  return;
}

