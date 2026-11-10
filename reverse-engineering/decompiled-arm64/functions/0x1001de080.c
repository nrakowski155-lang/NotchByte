// rea decompile_all
// name: FUN_1001de080
// address: 0x1001de080
// body: available
// range: 0x1001de080-0x1001de763 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001de080(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  long param_5,undefined8 param_6,undefined8 param_7)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 *puVar3;
  Optional OVar4;
  long lVar5;
  undefined7 extraout_var;
  long lVar6;
  undefined7 extraout_var_00;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined8 unaff_x20;
  long lVar11;
  long lVar12;
  code *pcVar13;
  long lVar14;
  code *pcVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  String SVar19;
  undefined1 auStack_1a0 [16];
  long alStack_190 [3];
  undefined8 uStack_178;
  undefined1 auStack_170 [8];
  long local_168;
  long local_160;
  long local_158;
  long local_150;
  long local_148;
  long local_140;
  long local_138;
  long local_130;
  long local_128;
  undefined1 *local_120;
  long local_118;
  long local_110;
  long local_108;
  undefined8 local_100;
  undefined8 local_f8;
  long local_f0;
  long local_e8;
  long local_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  long local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  long local_80;
  
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  puVar1 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  lVar11 = *(long *)(param_5 + 0x18);
  lVar5 = 0xff;
  local_100 = param_2;
  local_f8 = param_4;
  local_a8 = param_3;
  _swift_getAssociatedTypeWitness
            (0xff,param_7,lVar11,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  OVar4 = Swift::Optional::typeMetadataAccessor();
  local_110 = CONCAT71(extraout_var,OVar4.value);
  local_118 = *(long *)(local_110 + -8);
  local_120 = auStack_170 + -(*(long *)(local_118 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_d0 = *(long *)(lVar5 + -8);
  uVar8 = *(long *)(local_d0 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_128 = (long)local_120 - uVar8;
  local_130 = local_128 - uVar8;
  local_c0 = *(long *)(lVar11 + -8);
  lVar9 = local_130 - (*(long *)(local_c0 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_80 = *(long *)(param_5 + 0x10);
  lVar6 = 0xff;
  local_d8 = lVar9;
  _swift_getAssociatedTypeWitness(0xff,param_6,local_80,puVar2,puVar1);
  OVar4 = Swift::Optional::typeMetadataAccessor();
  local_138 = CONCAT71(extraout_var_00,OVar4.value);
  local_140 = *(long *)(local_138 + -8);
  local_148 = lVar9 - (*(long *)(local_140 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_e8 = *(long *)(lVar6 + -8);
  uVar8 = *(long *)(local_e8 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_150 = local_148 - uVar8;
  local_158 = local_150 - uVar8;
  local_e0 = *(long *)(local_80 + -8);
  lVar9 = local_158 - (*(long *)(local_e0 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar7 = 0;
  local_108 = lVar5;
  local_f0 = lVar9;
  FUN_1001dcc58(0,lVar6,lVar5);
  lVar12 = *(long *)(lVar7 + -8);
  uVar8 = *(long *)(lVar12 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_168 = lVar9 - uVar8;
  local_160 = local_168 - uVar8;
  lVar14 = *(long *)(param_5 + -8);
  uVar8 = *(long *)(lVar14 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar18 = local_160 - uVar8;
  lVar9 = lVar18 - uVar8;
  lVar5 = 0;
  _swift_getTupleTypeMetadata3(0,param_5,lVar7,lVar7,0,0);
  lVar17 = lVar9 - (*(long *)(*(long *)(lVar5 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar10 = (long)*(int *)(lVar5 + 0x30);
  lVar16 = (long)*(int *)(lVar5 + 0x40);
  pcVar15 = *(code **)(lVar14 + 0x10);
  local_b0 = lVar14;
  (*pcVar15)(lVar17,unaff_x20,param_5);
  pcVar13 = *(code **)(lVar12 + 0x10);
  (*pcVar13)(lVar17 + lVar10,local_100,lVar7);
  (*pcVar13)(lVar17 + lVar16,local_f8,lVar7);
  lVar5 = lVar17;
  _swift_getEnumCaseMultiPayload(lVar17,param_5);
  local_c8 = param_5;
  local_b8 = lVar10;
  if ((int)lVar5 == 1) {
    (*pcVar15)(lVar18,lVar17,param_5);
    lVar5 = lVar17 + lVar10;
    _swift_getEnumCaseMultiPayload(lVar5,lVar7);
    lVar6 = local_168;
    lVar9 = lVar18;
    if ((int)lVar5 != 1) {
      local_e0 = local_c0;
      local_80 = lVar11;
      goto LAB_1001de70c;
    }
    (*pcVar13)(local_168,lVar17 + lVar10,lVar7);
    lVar5 = lVar17 + lVar16;
    _swift_getEnumCaseMultiPayload(lVar5,lVar7);
    if ((int)lVar5 == 1) {
      (**(code **)(local_c0 + 0x20))(local_d8,lVar18,lVar11);
      lVar10 = local_108;
      lVar5 = local_130;
      pcVar13 = *(code **)(local_d0 + 0x20);
      (*pcVar13)(local_130,lVar6,local_108);
      lVar9 = local_128;
      (*pcVar13)(local_128,lVar17 + lVar16,lVar10);
      puVar3 = local_120;
      Swift::Collection::_index(lVar5);
      local_a8 = lVar17;
      *(long *)(lVar17 + -0x20) = local_80;
      *(long *)(lVar17 + -0x18) = lVar11;
      *(undefined8 *)(lVar17 + -0x10) = param_6;
      *(undefined8 *)(lVar17 + -8) = param_7;
      lVar6 = local_110;
      FUN_1001c7aac(param_1,FUN_1001de8e8,lVar17 + -0x30,local_110,
                    PTR___type_metadata_for_Swift_Never_100702648,lVar7,
                    PTR___protocol_witness_table_for_Swift_Never___Swift_Error_in_Swift_100702658);
      (**(code **)(local_118 + 8))(puVar3,lVar6);
      pcVar13 = *(code **)(local_d0 + 8);
      (*pcVar13)(lVar9,lVar10);
      (*pcVar13)(lVar5,lVar10);
      pcVar13 = *(code **)(local_c0 + 8);
      lVar5 = local_d8;
      local_80 = lVar11;
LAB_1001de650:
      (*pcVar13)(lVar5,local_80);
      lVar5 = local_c8;
      (**(code **)(lVar12 + 8))(lVar17 + local_b8,lVar7);
      (**(code **)(local_b0 + 8))(lVar17,lVar5);
      return;
    }
    local_e8 = local_d0;
    local_d0 = local_108;
    local_160 = lVar6;
    local_e0 = local_c0;
    local_80 = lVar11;
  }
  else {
    (*pcVar15)(lVar9,lVar17,param_5);
    lVar5 = lVar17 + lVar10;
    _swift_getEnumCaseMultiPayload(lVar5,lVar7);
    lVar14 = local_160;
    if ((int)lVar5 == 1) goto LAB_1001de70c;
    local_d0 = lVar6;
    (*pcVar13)(local_160,lVar17 + lVar10,lVar7);
    lVar5 = lVar17 + lVar16;
    _swift_getEnumCaseMultiPayload(lVar5,lVar7);
    if ((int)lVar5 != 1) {
      (**(code **)(local_e0 + 0x20))(local_f0,lVar9,local_80);
      lVar18 = local_d0;
      lVar5 = local_158;
      pcVar13 = *(code **)(local_e8 + 0x20);
      (*pcVar13)(local_158,lVar14,local_d0);
      lVar9 = local_150;
      (*pcVar13)(local_150,lVar17 + lVar16,lVar18);
      lVar6 = local_148;
      Swift::Collection::_index(lVar5);
      local_a8 = lVar17;
      *(long *)(lVar17 + -0x20) = local_80;
      *(long *)(lVar17 + -0x18) = lVar11;
      *(undefined8 *)(lVar17 + -0x10) = param_6;
      *(undefined8 *)(lVar17 + -8) = param_7;
      lVar10 = local_138;
      FUN_1001c7aac(param_1,FUN_1001de908,lVar17 + -0x30,local_138,
                    PTR___type_metadata_for_Swift_Never_100702648,lVar7,
                    PTR___protocol_witness_table_for_Swift_Never___Swift_Error_in_Swift_100702658);
      (**(code **)(local_140 + 8))(lVar6,lVar10);
      pcVar13 = *(code **)(local_e8 + 8);
      (*pcVar13)(lVar9,lVar18);
      (*pcVar13)(lVar5,lVar18);
      pcVar13 = *(code **)(local_e0 + 8);
      lVar5 = local_f0;
      goto LAB_1001de650;
    }
  }
  (**(code **)(local_e8 + 8))(local_160,local_d0);
LAB_1001de70c:
  (**(code **)(local_e0 + 8))(lVar9,local_80);
  *(undefined4 *)(lVar17 + -8) = 0;
  *(undefined8 *)(lVar17 + -0x10) = 0x9a;
  SVar19.bridgeObject = (void *)0x2;
  SVar19.str = (char *)0xb;
  Swift::_assertionFailure
            ((StaticString)0x1005a93e0,SVar19,(StaticString)0x0,0xe000000000000000,0x5a93c0);
                    /* WARNING: Does not return */
  pcVar13 = (code *)SoftwareBreakpoint(1,0x1001de764);
  (*pcVar13)();
}

