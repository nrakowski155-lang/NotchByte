// rea decompile_all
// name: FUN_10020c550
// address: 0x10020c550
// body: available
// range: 0x10020c550-0x10020c9ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010020c89c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

code * FUN_10020c550(undefined8 param_1,long param_2,long param_3,undefined8 param_4)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  LazyMapSequence LVar6;
  undefined *puVar7;
  Dictionary<undefined,undefined> DVar8;
  Values VVar9;
  Values VVar10;
  code *pcVar11;
  Repeated RVar12;
  code *pcVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  undefined8 local_1a0;
  long local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined *local_178;
  long local_170;
  long local_168;
  undefined8 local_160;
  long local_158;
  long local_150;
  undefined8 local_148;
  long local_130;
  long local_128;
  undefined8 local_120;
  code *local_118;
  undefined1 *local_110;
  undefined1 auStack_100 [16];
  long local_f0;
  long lStack_e8;
  undefined8 local_e0;
  long local_c0;
  long lStack_b8;
  undefined8 local_b0;
  undefined1 auStack_a0 [16];
  long local_90;
  long lStack_88;
  undefined8 local_80;
  code *local_78;
  
  puVar7 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  local_168 = *(long *)(param_2 + -8);
  local_150 = *(long *)(local_168 + 0x40);
  lVar17 = (long)&local_1a0 - (local_150 + 0xfU & 0xfffffffffffffff0);
  lVar2 = 0xff;
  local_180 = param_1;
  local_170 = lVar17;
  local_160 = param_4;
  _swift_getAssociatedTypeWitness
            (0xff,param_3,param_2,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Indices_100701018);
  _swift_getAssociatedConformanceWitness
            (param_3,param_2,lVar2,puVar7,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Indices__Swift_Collection_1007019a0
            );
  local_178 = (undefined *)Swift::LazySequence::typeMetadataAccessor();
  local_158 = *(long *)(local_178 + -8);
  lVar17 = lVar17 - (*(long *)(local_158 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_198 = *(long *)(lVar2 + -8);
  lVar14 = *(long *)(local_198 + 0x40);
  uVar3 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(param_3 + 8),param_2,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  uVar4 = 0xff;
  local_190 = uVar3;
  _swift_getAssociatedTypeWitness
            (0xff,param_3,param_2,puVar7,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  uVar5 = 0xff;
  local_148 = uVar4;
  _swift_getTupleTypeMetadata2(0xff,uVar4,PTR___type_metadata_for_Swift_Int_100701880,0,0);
  uVar4 = 0xff;
  local_188 = uVar5;
  _swift_getTupleTypeMetadata2(0xff,uVar3,uVar5,0,0);
  local_1a0 = uVar4;
  LVar6 = Swift::LazyMapSequence::typeMetadataAccessor();
  uVar3 = local_180;
  Swift::Collection::_get_indices();
  (extension_Swift)::Swift::Sequence::get_lazy();
  (**(code **)(local_198 + 8))(lVar17 - (lVar14 + 0xfU & 0xfffffffffffffff0),lVar2);
  lVar14 = local_168;
  lVar2 = local_170;
  (**(code **)(local_168 + 0x10))(local_170,uVar3,param_2);
  uVar15 = (ulong)*(byte *)(lVar14 + 0x50);
  uVar16 = uVar15 + 0x28 & (uVar15 ^ 0xffffffffffffffff);
  puVar7 = &DAT_100719eb0;
  _swift_allocObject(&DAT_100719eb0,uVar16 + local_150,uVar15 | 7);
  uVar3 = local_160;
  *(long *)(puVar7 + 0x10) = param_2;
  *(long *)(puVar7 + 0x18) = param_3;
  *(undefined8 *)(puVar7 + 0x20) = local_160;
  (**(code **)(lVar14 + 0x20))(puVar7 + uVar16,lVar2,param_2);
  puVar1 = local_178;
  _swift_getWitnessTable
            (PTR_Swift__Swift__LazySequence<undefined>_>Swift__LazySequenceProtocol_100701e78,
             local_178);
  (extension_Swift)::Swift::LazySequenceProtocol::_map();
  _swift_release(puVar7);
  (**(code **)(local_158 + 8))(lVar17,puVar1);
  local_80 = uVar3;
  puVar7 = PTR_Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__Sequence_1007020b8;
  local_90 = param_2;
  lStack_88 = param_3;
  _swift_getWitnessTable
            (PTR_Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__Sequence_1007020b8,
             LVar6.unknown);
  DVar8 = Swift::Dictionary::_init
                    (puVar7,FUN_10020d6e8,auStack_a0,local_190,local_188,LVar6.unknown,uVar3,puVar7)
  ;
  VVar9 = Swift::Dictionary::_get_values(DVar8.unknown);
  _swift_bridgeObjectRelease(DVar8.unknown);
  local_b0 = uVar3;
  local_c0 = param_2;
  lStack_b8 = param_3;
  local_78 = (code *)VVar9;
  VVar10 = Swift::Dictionary::Values::typeMetadataAccessor();
  _swift_getWitnessTable(PTR__Swift__Values_>Swift__Sequence_1007010e8,VVar10.unknown);
  pcVar11 = FUN_10020d704;
  (extension_Swift)::Swift::Sequence::_sorted();
  _swift_bridgeObjectRelease(VVar9.unknown);
  local_e0 = uVar3;
  local_120 = uVar3;
  local_118 = FUN_10020d724;
  local_110 = auStack_100;
  uVar3 = 0;
  local_130 = param_2;
  local_128 = param_3;
  local_f0 = param_2;
  lStack_e8 = param_3;
  local_78 = pcVar11;
  Swift::Array<undefined>::typeMetadataAccessor();
  RVar12 = Swift::Repeated::typeMetadataAccessor();
  _swift_getWitnessTable(PTR_Swift__Swift__Array<undefined>_>Swift__Sequence_100701718,uVar3);
  _swift_getWitnessTable
            (PTR_Swift__Swift__Repeated<undefined>_>Swift__Sequence_100702868,RVar12.unknown);
  pcVar13 = FUN_10020d77c;
  (extension_Swift)::Swift::Sequence::_flatMap();
  _swift_bridgeObjectRelease(pcVar11);
  return pcVar13;
}

