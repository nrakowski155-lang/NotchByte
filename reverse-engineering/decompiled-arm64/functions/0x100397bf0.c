// rea decompile_all
// name: FUN_100397bf0
// address: 0x100397bf0
// body: available
// range: 0x100397bf0-0x100397db3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_100397bf0(undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  SHA1Digest SVar3;
  ContiguousArray<dispatch_thunk_of_Swift_Sequence__copyToContiguousArray()__>_Swift_ContiguousArray<A_Element>>
  CVar4;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  long lVar5;
  undefined1 *puVar6;
  long lVar7;
  undefined1 auStack_100 [8];
  undefined1 auStack_f8 [64];
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 local_70;
  
  lVar2 = 0;
  FUN_10034cc84();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
  puVar6 = auStack_100 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  SVar3 = CryptoKit::Insecure::SHA1Digest::typeMetadataAccessor();
  puVar1 = PTR_typeMetadataAccessor_1006ff058;
  lVar7 = *(long *)(SVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  lVar5 = (long)puVar6 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar2 = lVar5 - extraout_x12;
  FUN_10023d7e0(param_1,puVar6);
  FUN_10034c088(auStack_f8,puVar6);
  uStack_88 = uStack_b0;
  local_90 = local_b8;
  local_78 = uStack_a0;
  uStack_80 = local_a8;
  local_70 = local_98;
  _swift_unknownObjectRetain(local_b8);
  FUN_100268060(auStack_f8);
  FUN_100397700(lVar2,local_b8,uStack_b0,local_a8,uStack_a0,PTR_typeMetadataAccessor_1006ff088,
                &DAT_100774898,
                PTR_CryptoKit__CryptoKit__Insecure__SHA1_>CryptoKit__HashFunction_1006ff078);
  FUN_100266d4c(&local_90);
  (**(code **)(lVar7 + 0x10))(lVar5,lVar2,SVar3.unknown);
  FUN_100002a04(&DAT_100774558,puVar1,
                PTR_CryptoKit__CryptoKit__Insecure__SHA1Digest_>Swift__Sequence_1006ff068);
  CVar4 = Swift::Sequence::__copyToContiguousArray();
  FUN_10039810c(param_1);
  (**(code **)(lVar7 + 8))(lVar2,SVar3.unknown);
  return CVar4.unknown;
}

