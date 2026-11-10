// rea decompile_all
// name: FUN_10042a308
// address: 0x10042a308
// body: available
// range: 0x10042a308-0x10042ac9b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010042ac1c) */
/* WARNING: Removing unreachable block (ram,0x00010042a920) */

void FUN_10042a308(undefined8 *param_1,undefined8 param_2,long param_3,long param_4,long param_5,
                  long param_6,undefined8 param_7)

{
  undefined *puVar1;
  long lVar2;
  Result RVar3;
  Optional OVar4;
  int iVar5;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  undefined7 extraout_var_01;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  code *pcVar10;
  __int64 _Var11;
  undefined8 uVar12;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long lVar13;
  long lVar14;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long extraout_x12_04;
  long extraout_x12_05;
  long extraout_x12_06;
  long extraout_x12_07;
  long unaff_x21;
  long lVar15;
  long lVar16;
  long lVar17;
  code *pcVar18;
  code *pcVar19;
  code *pcVar20;
  code *pcVar21;
  tuple2_conflict3 tVar22;
  long local_160;
  long local_158;
  long local_150;
  long local_148;
  long local_140;
  long local_138;
  long local_130;
  long local_128;
  code *local_120;
  long local_118;
  long local_110;
  long local_108;
  long local_100;
  undefined8 local_f8;
  long local_f0;
  long local_e8;
  long local_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  long local_c0;
  long lStack_b8;
  long local_b0;
  long lStack_a8;
  undefined8 *local_a0;
  long local_98;
  long local_90;
  long local_88;
  code *local_80;
  
  local_f0 = *(long *)(param_5 + -8);
  local_a0 = param_1;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_f0 + 0x40));
  lVar13 = (long)&local_160 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_108 = lVar13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = lVar13 - extraout_x12;
  local_128 = lVar13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = lVar13 - extraout_x12_00;
  local_f8 = param_7;
  local_e8 = param_5;
  local_c8 = lVar13;
  RVar3 = Swift::Result::typeMetadataAccessor();
  local_90 = CONCAT71(extraout_var,RVar3.value);
  OVar4 = Swift::Optional::typeMetadataAccessor();
  lStack_b8 = CONCAT71(extraout_var_00,OVar4.value);
  local_c0 = *(long *)(lStack_b8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_c0 + 0x40));
  lVar13 = lVar13 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_148 = lVar13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = lVar13 - extraout_x12_01;
  local_120 = (code *)lVar13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = lVar13 - extraout_x12_02;
  OVar4 = Swift::Optional::typeMetadataAccessor();
  lStack_a8 = CONCAT71(extraout_var_01,OVar4.value);
  local_b0 = *(long *)(lStack_a8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_b0 + 0x40));
  lVar14 = lVar13 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  local_140 = lVar14;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = lVar14 - extraout_x12_03;
  local_118 = lVar14;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = lVar14 - extraout_x12_04;
  local_88 = *(long *)(param_3 + -8);
  local_98 = param_3;
  local_80 = (code *)lVar14;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_88 + 0x40));
  lVar14 = lVar14 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  local_110 = lVar14;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = lVar14 - extraout_x12_05;
  local_100 = lVar14;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = lVar14 - extraout_x12_06;
  local_130 = lVar14;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = lVar14 - extraout_x12_07;
  lVar16 = *(long *)(param_4 + -8);
  local_d0 = lVar14;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
  puVar1 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  lVar14 = lVar14 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  lVar6 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_6,param_4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar17 = *(long *)(lVar6 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar17 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar15 = lVar14 - extraout_x8_04;
  (**(code **)(lVar16 + 0x10))(lVar14,param_2,param_4);
  Swift::Sequence::_makeIterator();
  local_150 = param_6;
  _swift_getAssociatedConformanceWitness
            (param_6,param_4,lVar6,puVar1,
             PTR___associated_conformance_descriptor_for_Swift_Sequence_Swift_Sequence_Iterator__Swift_IteratorProtocol_100701540
            );
  Swift::IteratorProtocol::_next();
  lVar2 = local_90;
  pcVar21 = *(code **)(*(long *)(local_90 + -8) + 0x30);
  lVar7 = lVar13;
  (*pcVar21)(lVar13,1,local_90);
  lVar14 = local_c8;
  if ((int)lVar7 == 1) {
    (**(code **)(local_c0 + 8))(lVar13,lStack_b8);
    pcVar21 = local_80;
    lVar14 = local_98;
    (**(code **)(local_88 + 0x38))(local_80,1,1,local_98);
    (**(code **)(local_b0 + 8))(pcVar21,lStack_a8);
    tVar22 = Swift::Array<undefined>::_allocateUninitialized(0,lVar14);
    (**(code **)(lVar16 + 8))(param_2,param_4);
    (**(code **)(lVar17 + 8))(lVar15,lVar6);
    puVar9 = local_a0;
    *local_a0 = tVar22._0_8_;
    uVar8 = 0;
    FUN_100429128(0,lVar14);
    uVar12 = 1;
  }
  else {
    local_160 = lVar16;
    local_158 = param_4;
    local_138 = lVar17;
    local_e0 = lVar15;
    local_d8 = lVar6;
    FUN_10042c460(local_80,lVar2,local_c8);
    pcVar20 = local_80;
    lVar13 = local_88;
    lVar6 = local_98;
    lVar7 = local_e8;
    if (unaff_x21 != 0) {
      uVar8 = local_f8;
      _swift_allocError(local_e8,local_f8,0,0);
      (**(code **)(local_f0 + 0x20))(uVar8,lVar14,lVar7);
      (**(code **)(local_160 + 8))(param_2,local_158);
      (**(code **)(local_138 + 8))(local_e0,local_d8);
      return;
    }
    pcVar19 = *(code **)(local_88 + 0x38);
    local_c8 = param_6;
    (*pcVar19)(local_80,0,1,local_98);
    pcVar18 = *(code **)(lVar13 + 0x20);
    (*pcVar18)(local_d0,pcVar20,lVar6);
    lVar15 = local_d8;
    lVar13 = local_e0;
    pcVar20 = local_120;
    Swift::IteratorProtocol::_next();
    pcVar10 = pcVar20;
    (*pcVar21)(pcVar20,1,lVar2);
    lVar7 = local_118;
    lVar14 = local_138;
    if ((int)pcVar10 != 1) {
      local_80 = pcVar19;
      FUN_10042c460(local_118,lVar2,local_128);
      lVar6 = local_98;
      (*local_80)(lVar7,0,1,local_98);
      lVar14 = local_130;
      (*pcVar18)(local_130,lVar7,lVar6);
      tVar22 = Swift::Array<undefined>::_allocateUninitialized(0,lVar6);
      _Var11 = Swift::Sequence::get_underestimatedCount();
      uVar8 = 0;
      Swift::Array<undefined>::typeMetadataAccessor();
      Swift::Array<undefined>::reserveCapacity(_Var11,uVar8);
      lVar7 = local_100;
      pcVar20 = *(code **)(local_88 + 0x10);
      (*pcVar20)(local_100,local_d0,lVar6);
      Swift::Array<undefined>::append(lVar7,uVar8);
      local_120 = pcVar20;
      (*pcVar20)(lVar7,lVar14,lVar6);
      local_118 = uVar8;
      Swift::Array<undefined>::append(lVar7,uVar8);
      lVar14 = local_148;
      Swift::IteratorProtocol::_next();
      lVar13 = lVar14;
      (*pcVar21)(lVar14,1,lVar2);
      lVar7 = local_140;
      iVar5 = (int)lVar13;
      while (iVar5 != 1) {
        FUN_10042c460(lVar7,lVar2,local_108);
        (*local_80)(lVar7,0,1,lVar6);
        lVar13 = local_110;
        (*pcVar18)(local_110,lVar7,lVar6);
        lVar15 = local_100;
        (*local_120)(local_100,lVar13,lVar6);
        Swift::Array<undefined>::append(lVar15,local_118);
        (**(code **)(local_88 + 8))(lVar13,lVar6);
        Swift::IteratorProtocol::_next();
        lVar13 = lVar14;
        (*pcVar21)(lVar14,1,lVar2);
        iVar5 = (int)lVar13;
      }
      (**(code **)(local_c0 + 8))(lVar14,lStack_b8);
      (*local_80)(lVar7,1,1,lVar6);
      (**(code **)(local_160 + 8))(param_2,local_158);
      pcVar21 = *(code **)(local_88 + 8);
      (*pcVar21)(local_130,lVar6);
      (*pcVar21)(local_d0,lVar6);
      (**(code **)(local_138 + 8))(local_e0,local_d8);
      (**(code **)(local_b0 + 8))(lVar7,lStack_a8);
      puVar9 = local_a0;
      *local_a0 = tVar22._0_8_;
      uVar8 = 0;
      FUN_100429128(0,lVar6);
      _swift_storeEnumTagMultiPayload(puVar9,uVar8,1);
      return;
    }
    (**(code **)(local_c0 + 8))(pcVar20,lStack_b8);
    lVar2 = local_118;
    (*pcVar19)(local_118,1,1,lVar6);
    (**(code **)(local_160 + 8))(param_2,local_158);
    (**(code **)(lVar14 + 8))(lVar13,lVar15);
    (**(code **)(local_b0 + 8))(lVar2,lStack_a8);
    puVar9 = local_a0;
    (*pcVar18)(local_a0,local_d0,lVar6);
    uVar8 = 0;
    FUN_100429128(0,lVar6);
    uVar12 = 0;
  }
  _swift_storeEnumTagMultiPayload(puVar9,uVar8,uVar12);
  return;
}

