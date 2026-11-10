// rea decompile_all
// name: FUN_1001c6b10
// address: 0x1001c6b10
// body: available
// range: 0x1001c6b10-0x1001c72ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001c6b10(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4,
                  long param_5,undefined8 param_6,undefined8 param_7)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  Optional OVar7;
  long lVar8;
  undefined7 extraout_var;
  long lVar9;
  undefined7 extraout_var_00;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  __int64 _Var13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  undefined8 uVar20;
  code *pcVar21;
  long lVar22;
  undefined8 uVar23;
  String SVar24;
  undefined1 auStack_180 [16];
  undefined8 auStack_170 [3];
  undefined8 uStack_158;
  undefined1 auStack_150 [8];
  long local_148;
  long local_140;
  long local_138;
  long local_130;
  long local_128;
  long local_120;
  undefined1 *local_118;
  long local_110;
  long local_108;
  long local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  long local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  code *local_c8;
  long local_c0;
  long local_b8;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  puVar1 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  uVar20 = *(undefined8 *)(param_5 + 0x18);
  lVar8 = 0xff;
  local_d8 = param_1;
  local_d0 = param_2;
  local_c8 = (code *)param_4;
  local_b8 = param_3;
  _swift_getAssociatedTypeWitness
            (0xff,param_7,uVar20,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  OVar7 = Swift::Optional::typeMetadataAccessor();
  local_100 = CONCAT71(extraout_var,OVar7.value);
  local_110 = *(long *)(local_100 + -8);
  local_118 = auStack_150 + -(*(long *)(local_110 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_e0 = *(long *)(lVar8 + -8);
  uVar14 = *(long *)(local_e0 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar16 = (long)local_118 - uVar14;
  local_f8 = lVar16 - uVar14;
  lVar15 = local_f8 - uVar14;
  uVar23 = *(undefined8 *)(param_5 + 0x10);
  lVar9 = 0xff;
  local_128 = lVar15;
  local_f0 = param_5;
  local_e8 = lVar8;
  _swift_getAssociatedTypeWitness(0xff,param_6,uVar23,puVar2,puVar1);
  OVar7 = Swift::Optional::typeMetadataAccessor();
  local_130 = CONCAT71(extraout_var_00,OVar7.value);
  local_138 = *(long *)(local_130 + -8);
  uVar14 = *(long *)(local_138 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar15 = lVar15 - uVar14;
  local_140 = lVar15 - uVar14;
  local_c0 = *(long *)(lVar9 + -8);
  uVar14 = *(long *)(local_c0 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_148 = local_140 - uVar14;
  local_120 = local_148 - uVar14;
  lVar19 = local_120 - uVar14;
  lVar22 = lVar19 - uVar14;
  lVar10 = 0xff;
  local_108 = lVar9;
  local_88 = uVar23;
  uStack_80 = uVar20;
  local_78 = param_6;
  uStack_70 = param_7;
  FUN_1001c5a50(0xff,&local_88);
  lVar8 = 0;
  _swift_getTupleTypeMetadata2(0,lVar10,lVar10,0,0);
  lVar17 = lVar22 - (*(long *)(*(long *)(lVar8 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar18 = (long)*(int *)(lVar8 + 0x30);
  pcVar21 = *(code **)(*(long *)(lVar10 + -8) + 0x10);
  (*pcVar21)(lVar17,local_d0,lVar10);
  (*pcVar21)(lVar17 + lVar18,local_c8,lVar10);
  lVar11 = lVar17;
  _swift_getEnumCaseMultiPayload(lVar17,lVar10);
  lVar8 = lVar17 + lVar18;
  _swift_getEnumCaseMultiPayload(lVar8,lVar10);
  lVar6 = local_e0;
  lVar5 = local_e8;
  lVar4 = local_f8;
  lVar10 = local_108;
  lVar9 = local_120;
  if ((int)lVar11 == 1) {
    if ((int)lVar8 != 1) {
      *(undefined4 *)(lVar17 + -8) = 0;
      *(undefined8 *)(lVar17 + -0x10) = 0xcf;
      SVar24.bridgeObject = (void *)0x2;
      SVar24.str = (char *)0xb;
      Swift::_assertionFailure
                ((StaticString)0x1005a93e0,SVar24,(StaticString)0x0,0xe000000000000000,0x5a9320);
                    /* WARNING: Does not return */
      pcVar21 = (code *)SoftwareBreakpoint(1,0x1001c72ac);
      (*pcVar21)();
    }
    pcVar21 = *(code **)(local_e0 + 0x20);
    (*pcVar21)(local_f8,lVar17,local_e8);
    (*pcVar21)(lVar16,lVar17 + lVar18,lVar5);
    puVar3 = local_118;
    Swift::Collection::_index(lVar4);
    *(undefined8 *)(lVar17 + -0x20) = uVar23;
    *(undefined8 *)(lVar17 + -0x18) = uVar20;
    *(undefined8 *)(lVar17 + -0x10) = param_6;
    *(undefined8 *)(lVar17 + -8) = param_7;
    uVar12 = 0;
    local_88 = uVar23;
    uStack_80 = uVar20;
    local_78 = param_6;
    uStack_70 = param_7;
    FUN_1001c6954(0,&local_88);
    lVar8 = local_100;
    FUN_1001c7aac(local_d8,FUN_1001cab84,lVar17 + -0x30,local_100,
                  PTR___type_metadata_for_Swift_Never_100702648,uVar12,
                  PTR___protocol_witness_table_for_Swift_Never___Swift_Error_in_Swift_100702658);
    (**(code **)(local_110 + 8))(puVar3,lVar8);
    pcVar21 = *(code **)(lVar6 + 8);
    (*pcVar21)(lVar16,lVar5);
    (*pcVar21)(lVar4,lVar5);
  }
  else {
    pcVar21 = *(code **)(local_c0 + 0x20);
    if ((int)lVar8 == 1) {
      (*pcVar21)(local_120,lVar17,local_108);
      lVar4 = local_e8;
      (**(code **)(local_e0 + 0x20))(local_128,lVar17 + lVar18,local_e8);
      Swift::Collection::_get_endIndex();
      lVar5 = local_b8;
      Swift::Collection::_index(lVar9);
      lVar8 = local_c0;
      local_c8 = *(code **)(local_c0 + 8);
      (*local_c8)(lVar22,lVar10);
      lVar9 = lVar15;
      (**(code **)(lVar8 + 0x30))(lVar15,1,lVar10);
      lVar8 = local_148;
      if ((int)lVar9 == 1) {
        (**(code **)(local_138 + 8))(lVar15,local_130);
        Swift::Collection::_get_endIndex();
        _Var13 = Swift::Collection::_distance();
        (*local_c8)(lVar22,lVar10);
        lVar9 = local_f8;
        Swift::Collection::_get_startIndex();
        puVar3 = local_118;
        lVar8 = local_128;
        if (SBORROW8(lVar5,_Var13)) {
                    /* WARNING: Does not return */
          pcVar21 = (code *)SoftwareBreakpoint(1,0x1001c7268);
          (*pcVar21)();
        }
        Swift::Collection::_index(lVar9);
        lVar10 = local_e8;
        pcVar21 = *(code **)(local_e0 + 8);
        (*pcVar21)(lVar9,local_e8);
        *(undefined8 *)(lVar17 + -0x20) = uVar23;
        *(undefined8 *)(lVar17 + -0x18) = uVar20;
        *(undefined8 *)(lVar17 + -0x10) = param_6;
        *(undefined8 *)(lVar17 + -8) = param_7;
        uVar12 = 0;
        local_88 = uVar23;
        uStack_80 = uVar20;
        local_78 = param_6;
        uStack_70 = param_7;
        FUN_1001c6954(0,&local_88);
        lVar9 = local_100;
        FUN_1001c7aac(local_d8,FUN_1001c7c0c,lVar17 + -0x30,local_100,
                      PTR___type_metadata_for_Swift_Never_100702648,uVar12,
                      PTR___protocol_witness_table_for_Swift_Never___Swift_Error_in_Swift_100702658)
        ;
        (**(code **)(local_110 + 8))(puVar3,lVar9);
        (*pcVar21)(lVar8,lVar10);
        (*local_c8)(local_120,local_108);
      }
      else {
        (*pcVar21)(local_148,lVar15,lVar10);
        uVar12 = local_d8;
        FUN_1001c5f4c(local_d8,lVar8,local_f0,param_6,param_7);
        pcVar21 = local_c8;
        (*local_c8)(lVar8,lVar10);
        (**(code **)(local_e0 + 8))(local_128,lVar4);
        (*pcVar21)(local_120,lVar10);
        lVar8 = 0;
        local_88 = uVar23;
        uStack_80 = uVar20;
        local_78 = param_6;
        uStack_70 = param_7;
        FUN_1001c6954(0,&local_88);
        (**(code **)(*(long *)(lVar8 + -8) + 0x38))(uVar12,0,1,lVar8);
      }
    }
    else {
      (*pcVar21)(lVar22,lVar17,local_108);
      (*pcVar21)(lVar19,lVar17 + lVar18,lVar10);
      lVar8 = local_140;
      Swift::Collection::_index(lVar22);
      *(undefined8 *)(lVar17 + -0x20) = uVar23;
      *(undefined8 *)(lVar17 + -0x18) = uVar20;
      *(undefined8 *)(lVar17 + -0x10) = param_6;
      *(undefined8 *)(lVar17 + -8) = param_7;
      uVar12 = 0;
      local_88 = uVar23;
      uStack_80 = uVar20;
      local_78 = param_6;
      uStack_70 = param_7;
      FUN_1001c6954(0,&local_88);
      lVar9 = local_130;
      FUN_1001c7aac(local_d8,FUN_1001c7c2c,lVar17 + -0x30,local_130,
                    PTR___type_metadata_for_Swift_Never_100702648,uVar12,
                    PTR___protocol_witness_table_for_Swift_Never___Swift_Error_in_Swift_100702658);
      (**(code **)(local_138 + 8))(lVar8,lVar9);
      pcVar21 = *(code **)(local_c0 + 8);
      (*pcVar21)(lVar19,lVar10);
      (*pcVar21)(lVar22,lVar10);
    }
  }
  return;
}

