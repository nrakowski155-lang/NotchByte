// rea decompile_all
// name: FUN_10023afec
// address: 0x10023afec
// body: available
// range: 0x10023afec-0x10023b0eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010023b0a0) */

undefined1  [16] FUN_10023afec(long param_1)

{
  undefined8 uVar1;
  long lVar2;
  long unaff_x21;
  undefined1 auVar3 [16];
  long local_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [24];
  undefined8 local_50;
  
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  lVar2 = param_1;
  FUN_10003655c(param_1,uVar1);
  Swift::Decoder::_singleValueContainer();
  if (unaff_x21 == 0) {
    FUN_10003655c(auStack_68,local_50);
    FUN_1001be828(&DAT_1007700a8);
    FUN_10023acb0(&DAT_1007700a0,
                  PTR___protocol_witness_table_for_Swift_String___Swift_Decodable_in_Swift_1007014a8
                  ,
                  PTR__Swift__protocol_conformance_descriptor_for_<A_where_A:_Swift_Decodable>_A____Swift_Decodable_in_Swift_>Swift__Decodable_1007028b0
                 );
    Swift::SingleValueDecodingContainer::_decode();
    FUN_100009f08(auStack_68);
    FUN_100009f08(param_1);
  }
  else {
    FUN_100009f08(param_1);
    local_78 = lVar2;
    uStack_70 = uVar1;
  }
  auVar3._8_8_ = uStack_70;
  auVar3._0_8_ = local_78;
  return auVar3;
}

