// rea decompile_all
// name: FUN_1001c72ac
// address: 0x1001c72ac
// body: available
// range: 0x1001c72ac-0x1001c7aab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001c72ac(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4,
                  long param_5,undefined8 param_6,undefined8 param_7)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  Optional OVar8;
  long lVar9;
  undefined7 extraout_var;
  long lVar10;
  undefined7 extraout_var_00;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  __int64 _Var14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  code *pcVar18;
  code *pcVar19;
  long lVar20;
  long lVar21;
  undefined8 uVar22;
  long lVar23;
  undefined8 uVar24;
  long lVar25;
  String SVar26;
  undefined1 auStack_180 [16];
  undefined8 auStack_170 [3];
  undefined8 uStack_158;
  undefined1 auStack_150 [8];
  long local_148;
  long local_140;
  code *local_138;
  long local_130;
  long local_128;
  long local_120;
  long local_118;
  long local_110;
  long local_108;
  long local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  long local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  long local_c8;
  undefined8 local_c0;
  code *local_b8;
  undefined8 local_b0;
  long local_a8;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  
  puVar3 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  puVar2 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  uVar24 = *(undefined8 *)(param_5 + 0x18);
  lVar9 = 0xff;
  local_d8 = param_1;
  local_c0 = param_2;
  local_b8 = (code *)param_4;
  local_a8 = param_3;
  _swift_getAssociatedTypeWitness
            (0xff,param_7,uVar24,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  OVar8 = Swift::Optional::typeMetadataAccessor();
  local_118 = CONCAT71(extraout_var,OVar8.value);
  local_120 = *(long *)(local_118 + -8);
  uVar15 = *(long *)(local_120 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_138 = (code *)(auStack_150 + -uVar15);
  local_130 = (long)local_138 - uVar15;
  lVar21 = *(long *)(lVar9 + -8);
  uVar15 = *(long *)(lVar21 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_128 = local_130 - uVar15;
  local_108 = local_128 - uVar15;
  local_140 = local_108 - uVar15;
  lVar16 = local_140 - uVar15;
  uVar22 = *(undefined8 *)(param_5 + 0x10);
  lVar10 = 0xff;
  local_e8 = lVar16;
  local_e0 = lVar9;
  _swift_getAssociatedTypeWitness(0xff,param_6,uVar22,puVar3,puVar2);
  OVar8 = Swift::Optional::typeMetadataAccessor();
  local_f0 = CONCAT71(extraout_var_00,OVar8.value);
  local_f8 = *(long *)(local_f0 + -8);
  local_100 = lVar16 - (*(long *)(local_f8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_c8 = *(long *)(lVar10 + -8);
  uVar15 = *(long *)(local_c8 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_110 = local_100 - uVar15;
  lVar20 = local_110 - uVar15;
  lVar23 = lVar20 - uVar15;
  lVar16 = 0xff;
  local_d0 = param_6;
  local_b0 = param_7;
  local_88 = uVar22;
  uStack_80 = uVar24;
  local_78 = param_6;
  uStack_70 = param_7;
  FUN_1001c5a50(0xff,&local_88);
  lVar9 = 0;
  _swift_getTupleTypeMetadata2(0,lVar16,lVar16,0,0);
  lVar25 = lVar23 - (*(long *)(*(long *)(lVar9 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar17 = (long)*(int *)(lVar9 + 0x30);
  pcVar18 = *(code **)(*(long *)(lVar16 + -8) + 0x10);
  (*pcVar18)(lVar25,local_c0,lVar16);
  (*pcVar18)(lVar25 + lVar17,local_b8,lVar16);
  lVar11 = lVar25;
  _swift_getEnumCaseMultiPayload(lVar25,lVar16);
  lVar9 = lVar25 + lVar17;
  _swift_getEnumCaseMultiPayload(lVar9,lVar16);
  lVar6 = local_c8;
  lVar4 = local_e0;
  lVar13 = local_e8;
  lVar16 = local_108;
  if ((int)lVar11 == 1) {
    pcVar18 = *(code **)(lVar21 + 0x20);
    if ((int)lVar9 == 1) {
      (*pcVar18)(local_108,lVar25,local_e0);
      lVar9 = local_128;
      (*pcVar18)(local_128,lVar25 + lVar17,lVar4);
      uVar12 = local_b0;
      pcVar18 = local_138;
      if (SBORROW8(0,local_a8)) {
                    /* WARNING: Does not return */
        pcVar18 = (code *)SoftwareBreakpoint(1,0x1001c7a5c);
        (*pcVar18)();
      }
      Swift::Collection::_index(lVar16);
      *(undefined8 *)(lVar25 + -0x20) = uVar22;
      *(undefined8 *)(lVar25 + -0x18) = uVar24;
      uVar5 = local_d0;
      *(undefined8 *)(lVar25 + -0x10) = local_d0;
      *(undefined8 *)(lVar25 + -8) = uVar12;
      local_78 = uVar5;
      uStack_70 = uVar12;
      uVar12 = 0;
      local_88 = uVar22;
      uStack_80 = uVar24;
      FUN_1001c6954(0,&local_88);
      lVar13 = local_118;
      FUN_1001c7aac(local_d8,FUN_1001cab84,lVar25 + -0x30,local_118,
                    PTR___type_metadata_for_Swift_Never_100702648,uVar12,
                    PTR___protocol_witness_table_for_Swift_Never___Swift_Error_in_Swift_100702658);
      (**(code **)(local_120 + 8))(pcVar18,lVar13);
      pcVar18 = *(code **)(lVar21 + 8);
      (*pcVar18)(lVar9,lVar4);
      (*pcVar18)(lVar16,lVar4);
    }
    else {
      local_b8 = (code *)lVar21;
      (*pcVar18)(local_e8,lVar25,local_e0);
      (**(code **)(local_c8 + 0x20))(local_110,lVar25 + lVar17,lVar10);
      uVar12 = local_b0;
      lVar9 = local_108;
      if (SBORROW8(0,local_a8)) {
                    /* WARNING: Does not return */
        pcVar18 = (code *)SoftwareBreakpoint(1,0x1001c7a60);
        (*pcVar18)();
      }
      iVar1 = *(int *)(param_5 + 0x34);
      local_138 = pcVar18;
      local_128 = lVar10;
      local_c0 = uVar22;
      Swift::Collection::_get_startIndex();
      lVar16 = local_130;
      local_148 = (long)iVar1;
      Swift::Collection::_index(lVar13);
      pcVar18 = local_b8;
      pcVar19 = *(code **)((long)local_b8 + 8);
      (*pcVar19)(lVar9,lVar4);
      lVar13 = lVar16;
      (**(code **)((long)pcVar18 + 0x30))(lVar16,1,lVar4);
      if ((int)lVar13 == 1) {
        (**(code **)(local_120 + 8))(lVar16,local_118);
        Swift::Collection::_get_startIndex();
        _Var14 = Swift::Collection::_distance();
        local_b8 = pcVar19;
        (*pcVar19)(lVar9,lVar4);
        uVar12 = local_c0;
        uVar22 = local_d0;
        Swift::Collection::_get_endIndex();
        lVar13 = local_100;
        lVar16 = local_110;
        lVar9 = local_128;
        if (SBORROW8(local_a8,_Var14)) {
                    /* WARNING: Does not return */
          pcVar18 = (code *)SoftwareBreakpoint(1,0x1001c7a64);
          (*pcVar18)();
        }
        if (SBORROW8(0,local_a8 - _Var14)) {
                    /* WARNING: Does not return */
          pcVar18 = (code *)SoftwareBreakpoint(1,0x1001c7a68);
          (*pcVar18)();
        }
        Swift::Collection::_index(lVar23);
        pcVar18 = *(code **)(local_c8 + 8);
        (*pcVar18)(lVar23,lVar9);
        *(undefined8 *)(lVar25 + -0x20) = uVar12;
        *(undefined8 *)(lVar25 + -0x18) = uVar24;
        uVar5 = local_b0;
        *(undefined8 *)(lVar25 + -0x10) = uVar22;
        *(undefined8 *)(lVar25 + -8) = uVar5;
        local_88 = uVar12;
        local_78 = uVar22;
        uStack_70 = uVar5;
        uVar22 = 0;
        uStack_80 = uVar24;
        FUN_1001c6954(0,&local_88);
        lVar4 = local_f0;
        FUN_1001c7aac(local_d8,FUN_1001cab98,lVar25 + -0x30,local_f0,
                      PTR___type_metadata_for_Swift_Never_100702648,uVar22,
                      PTR___protocol_witness_table_for_Swift_Never___Swift_Error_in_Swift_100702658)
        ;
        (**(code **)(local_f8 + 8))(lVar13,lVar4);
        (*pcVar18)(lVar16,lVar9);
        (*local_b8)(local_e8,local_e0);
      }
      else {
        (**(code **)(local_c8 + 8))(local_110,local_128);
        (*pcVar19)(local_e8,lVar4);
        pcVar18 = local_138;
        lVar13 = local_140;
        (*local_138)(local_140,lVar16,lVar4);
        (*pcVar18)(lVar9,lVar13,lVar4);
        uVar7 = local_c0;
        uVar5 = local_d0;
        uVar22 = local_d8;
        FUN_1001c5b60(local_d8,lVar9,local_c0,uVar24,local_d0,uVar12);
        local_88 = uVar7;
        local_78 = uVar5;
        uStack_70 = uVar12;
        lVar9 = 0;
        uStack_80 = uVar24;
        FUN_1001c6954(0,&local_88);
        (**(code **)(*(long *)(lVar9 + -8) + 0x38))(uVar22,0,1,lVar9);
      }
    }
  }
  else {
    if ((int)lVar9 == 1) {
      *(undefined4 *)(lVar25 + -8) = 0;
      *(undefined8 *)(lVar25 + -0x10) = 0xe5;
      SVar26.bridgeObject = (void *)0x2;
      SVar26.str = (char *)0xb;
      Swift::_assertionFailure
                ((StaticString)0x1005a93e0,SVar26,(StaticString)0x0,0xe000000000000000,0x5a9320);
                    /* WARNING: Does not return */
      pcVar18 = (code *)SoftwareBreakpoint(1,0x1001c7aac);
      (*pcVar18)();
    }
    pcVar18 = *(code **)(local_c8 + 0x20);
    (*pcVar18)(lVar23,lVar25,lVar10);
    (*pcVar18)(lVar20,lVar25 + lVar17,lVar10);
    uVar12 = local_d0;
    lVar9 = local_100;
    if (SBORROW8(0,local_a8)) {
                    /* WARNING: Does not return */
      pcVar18 = (code *)SoftwareBreakpoint(1,0x1001c7a58);
      (*pcVar18)();
    }
    local_a8 = lVar23;
    Swift::Collection::_index(lVar23);
    *(undefined8 *)(lVar25 + -0x20) = uVar22;
    *(undefined8 *)(lVar25 + -0x18) = uVar24;
    uVar5 = local_b0;
    *(undefined8 *)(lVar25 + -0x10) = uVar12;
    *(undefined8 *)(lVar25 + -8) = uVar5;
    local_78 = uVar12;
    uStack_70 = uVar5;
    uVar12 = 0;
    local_88 = uVar22;
    uStack_80 = uVar24;
    FUN_1001c6954(0,&local_88);
    lVar16 = local_f0;
    FUN_1001c7aac(local_d8,FUN_1001cab98,lVar25 + -0x30,local_f0,
                  PTR___type_metadata_for_Swift_Never_100702648,uVar12,
                  PTR___protocol_witness_table_for_Swift_Never___Swift_Error_in_Swift_100702658);
    (**(code **)(local_f8 + 8))(lVar9,lVar16);
    pcVar18 = *(code **)(lVar6 + 8);
    (*pcVar18)(lVar20,lVar10);
    (*pcVar18)(local_a8,lVar10);
  }
  return;
}

