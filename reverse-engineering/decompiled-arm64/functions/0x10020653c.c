// rea decompile_all
// name: FUN_10020653c
// address: 0x10020653c
// body: available
// range: 0x10020653c-0x100206a3b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001002069c8) */

void FUN_10020653c(code *param_1,undefined8 param_2,code *param_3,undefined8 param_4,code *param_5,
                  long param_6,undefined8 param_7,undefined8 param_8)

{
  undefined *puVar1;
  long lVar2;
  undefined1 *puVar3;
  Optional OVar4;
  long lVar5;
  undefined7 extraout_var;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined8 unaff_x20;
  long lVar9;
  long unaff_x21;
  long lVar10;
  code *pcVar11;
  long lVar12;
  long lVar13;
  undefined1 auStack_140 [8];
  long local_138;
  long local_130;
  long local_128;
  long local_120;
  undefined1 *local_118;
  long local_110;
  long lStack_108;
  long local_100;
  code *local_f8;
  undefined8 local_f0;
  long local_e8;
  long local_e0;
  undefined8 local_d8;
  long local_d0;
  long local_c8;
  code *local_c0;
  undefined8 uStack_b8;
  long local_b0;
  long local_a8;
  long local_a0;
  undefined8 local_98;
  undefined *local_90;
  code *local_88;
  long local_80;
  code *local_78;
  Dictionary local_58;
  
  puVar1 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  local_80 = *(long *)(param_6 + -8);
  uVar7 = *(long *)(local_80 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_118 = auStack_140 + -uVar7;
  lVar13 = (long)local_118 - uVar7;
  lVar5 = 0;
  local_f8 = param_3;
  local_f0 = param_4;
  local_e0 = param_6;
  local_c0 = param_1;
  uStack_b8 = param_2;
  local_98 = param_8;
  local_78 = (code *)param_7;
  _swift_getAssociatedTypeWitness
            (0,param_7,param_5,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  local_138 = *(long *)(lVar5 + -8);
  uVar7 = *(long *)(local_138 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_100 = lVar13 - uVar7;
  local_c8 = local_100 - uVar7;
  local_d0 = local_c8 - uVar7;
  lVar12 = local_d0 - uVar7;
  OVar4 = Swift::Optional::typeMetadataAccessor();
  lStack_108 = CONCAT71(extraout_var,OVar4.value);
  local_110 = *(long *)(lStack_108 + -8);
  uVar7 = *(long *)(local_110 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_120 = lVar12 - uVar7;
  local_e8 = local_120 - uVar7;
  local_b0 = local_e8 - uVar7;
  lVar10 = *(long *)(param_5 + -8);
  lVar9 = local_b0 - (*(long *)(lVar10 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar6 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_7,param_5,puVar1,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  local_130 = *(long *)(lVar6 + -8);
  lVar8 = *(long *)(local_130 + 0x40);
  local_58.unknown = (undefined *)Swift::Dictionary::init();
  lVar2 = local_138;
  local_88 = param_5;
  (**(code **)(lVar10 + 0x10))(lVar9,unaff_x20,param_5);
  pcVar11 = local_78;
  Swift::Sequence::_makeIterator();
  _swift_getAssociatedConformanceWitness
            (pcVar11,local_88,lVar6,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_conformance_descriptor_for_Swift_Sequence_Swift_Sequence_Iterator__Swift_IteratorProtocol_100701540
            );
  lVar10 = local_b0;
  local_d8 = pcVar11;
  local_a8 = lVar9 - (lVar8 + 0xfU & 0xfffffffffffffff0);
  local_a0 = lVar6;
  Swift::IteratorProtocol::_next();
  local_78 = *(code **)(lVar2 + 0x30);
  lVar6 = lVar10;
  (*local_78)(lVar10,1,lVar5);
  if ((int)lVar6 != 1) {
    local_88 = *(code **)(lVar2 + 0x20);
    lVar6 = local_e8;
    lVar8 = local_e0;
    local_128 = lVar12;
    do {
      (*local_88)(lVar12,lVar10,lVar5);
      (*local_c0)(lVar13,lVar12);
      lVar10 = local_c8;
      if (unaff_x21 != 0) {
        (**(code **)(lVar2 + 8))(lVar12,lVar5);
        (**(code **)(local_130 + 8))(local_a8,local_a0);
        _swift_bridgeObjectRelease(local_58.unknown);
        return;
      }
      pcVar11 = *(code **)(lVar2 + 0x10);
      (*pcVar11)(local_c8,lVar12,lVar5);
      local_90 = (undefined *)Swift::Dictionary::typeMetadataAccessor();
      Swift::Dictionary::_updateValue(lVar6,lVar10,lVar13);
      lVar9 = lVar6;
      (*local_78)(lVar6,1,lVar5);
      lVar10 = local_d0;
      if ((int)lVar9 == 1) {
        (**(code **)(local_80 + 8))(lVar13,lVar8);
        (**(code **)(lVar2 + 8))(lVar12,lVar5);
        (**(code **)(local_110 + 8))(lVar6,lStack_108);
      }
      else {
        (*local_88)(local_d0,lVar6,lVar5);
        lVar9 = local_100;
        (*local_f8)(local_100,lVar13,lVar10,lVar12);
        lVar8 = local_e0;
        puVar3 = local_118;
        (**(code **)(local_80 + 0x10))(local_118,lVar13,local_e0);
        lVar12 = local_120;
        (*pcVar11)(local_120,lVar9,lVar5);
        (**(code **)(lVar2 + 0x38))(lVar12,0,1,lVar5);
        lVar6 = local_e8;
        Swift::Dictionary::_set_subscript(&local_58,lVar12,puVar3,local_90);
        pcVar11 = *(code **)(lVar2 + 8);
        (*pcVar11)(lVar9,lVar5);
        (*pcVar11)(local_d0,lVar5);
        (**(code **)(local_80 + 8))(lVar13,lVar8);
        lVar12 = local_128;
        (*pcVar11)(local_128,lVar5);
      }
      lVar10 = local_b0;
      Swift::IteratorProtocol::_next();
      lVar9 = lVar10;
      (*local_78)(lVar10,1,lVar5);
    } while ((int)lVar9 != 1);
  }
  (**(code **)(local_130 + 8))(local_a8,local_a0);
  return;
}

