// rea decompile_all
// name: FUN_100153290
// address: 0x100153290
// body: available
// range: 0x100153290-0x10015348f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001001533d4) */

undefined8 FUN_100153290(long param_1)

{
  undefined8 uVar1;
  undefined *puVar2;
  KeyedDecodingContainer<undefined> KVar3;
  undefined *puVar4;
  undefined *puVar5;
  long extraout_x8;
  long unaff_x21;
  long lVar6;
  undefined8 local_70 [2];
  undefined1 local_51;
  
  puVar2 = &DAT_1007697b8;
  FUN_1000025c4();
  lVar6 = *(long *)(puVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar6 + 0x40));
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  FUN_10003655c(param_1,uVar1);
  FUN_100153490();
  KVar3 = Swift::Decoder::_container();
  puVar4 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (unaff_x21 == 0) {
    local_51 = 0;
    FUN_1000365c0();
    Swift::KeyedDecodingContainer::_decode
              (local_70,&DAT_10070fa90,&local_51,puVar2,&DAT_10070fa90,KVar3.unknown);
    puVar4 = &DAT_100761b60;
    FUN_1000025c4(&DAT_100761b60);
    local_51 = 1;
    puVar5 = &DAT_1007691a8;
    FUN_100145504(&DAT_1007691a8,
                  PTR___protocol_witness_table_for_Swift_String___Swift_Decodable_in_Swift_1007014a8
                  ,PTR__Swift__Swift__Array<undefined>_>Swift__Decodable_100701720);
    Swift::KeyedDecodingContainer::_decode(local_70,puVar4,&local_51,puVar2,puVar4,puVar5);
    local_51 = 2;
    FUN_1001117b4();
    Swift::KeyedDecodingContainer::_decode
              (local_70,&DAT_10070f9f0,&local_51,puVar2,&DAT_10070f9f0,puVar4);
    (**(code **)(lVar6 + 8))((long)local_70 - (extraout_x8 + 0xfU & 0xfffffffffffffff0),puVar2);
    FUN_100009f08(param_1);
  }
  else {
    FUN_100009f08(param_1);
    _swift_bridgeObjectRelease(puVar4);
    local_70[0] = uVar1;
  }
  return local_70[0];
}

