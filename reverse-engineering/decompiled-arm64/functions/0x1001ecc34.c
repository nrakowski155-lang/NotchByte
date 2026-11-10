// rea decompile_all
// name: FUN_1001ecc34
// address: 0x1001ecc34
// body: available
// range: 0x1001ecc34-0x1001ed2af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001ecc34(undefined8 param_1,undefined8 param_2,ulong param_3,undefined8 param_4,
                  long param_5,undefined8 param_6)

{
  int iVar1;
  undefined8 uVar2;
  Optional OVar3;
  long lVar4;
  undefined7 extraout_var;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  undefined8 unaff_x20;
  long lVar15;
  long lVar16;
  undefined8 uVar17;
  long lVar18;
  long lVar19;
  code *pcVar20;
  __int64 _Var21;
  undefined1 auStack_110 [16];
  long alStack_100 [6];
  long local_d0;
  long local_c8;
  __int64 local_c0;
  long local_b8;
  undefined8 local_b0;
  long lVar5;
  
  uVar17 = *(undefined8 *)(param_5 + 0x10);
  lVar4 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,param_6,uVar17,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  OVar3 = Swift::Optional::typeMetadataAccessor();
  lVar5 = CONCAT71(extraout_var,OVar3.value);
  lVar11 = *(long *)(lVar5 + -8);
  lVar12 = (long)&local_d0 - (*(long *)(lVar11 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_b0 = *(undefined8 *)(param_5 + 0x18);
  lVar6 = 0xff;
  FUN_1001eb698(0xff,uVar17,local_b0,param_6);
  lVar7 = 0;
  _swift_getTupleTypeMetadata3(0,lVar6,lVar6,PTR___type_metadata_for_Swift_Bool_100701758,0,0);
  lVar15 = lVar12 - (*(long *)(*(long *)(lVar7 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar13 = *(long *)(lVar4 + -8);
  uVar14 = *(long *)(lVar13 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_c8 = lVar15 - uVar14;
  local_d0 = local_c8 - uVar14;
  local_b8 = local_d0 - uVar14;
  local_c0 = local_b8 - uVar14;
  lVar18 = local_c0 - uVar14;
  lVar19 = lVar18 - uVar14;
  lVar7 = lVar15 + *(int *)(lVar7 + 0x30);
  pcVar20 = *(code **)(*(long *)(lVar6 + -8) + 0x10);
  (*pcVar20)(lVar15,param_2,lVar6);
  (*pcVar20)(lVar7,param_4,lVar6);
  lVar8 = lVar15;
  _swift_getEnumCaseMultiPayload(lVar15,lVar6);
  if ((int)lVar8 == 1) {
    lVar8 = 0;
    _swift_getTupleTypeMetadata2(0,lVar4,lVar4,"previous next ",0);
    lVar16 = (long)*(int *)(lVar8 + 0x30);
    lVar9 = lVar7;
    _swift_getEnumCaseMultiPayload(lVar7,lVar6);
    _Var21 = local_c0;
    lVar8 = local_d0;
    if ((int)lVar9 == 1) {
      pcVar20 = *(code **)(lVar13 + 0x20);
      if ((param_3 & 1) != 0) {
        (*pcVar20)(local_d0,lVar15 + lVar16,lVar4);
        lVar6 = local_c8;
        (*pcVar20)(local_c8,lVar7 + lVar16,lVar4);
        pcVar20 = *(code **)(lVar13 + 8);
        (*pcVar20)(lVar7,lVar4);
        lVar7 = lVar15;
LAB_1001ecf90:
        (*pcVar20)(lVar7,lVar4);
        Swift::Collection::_index(lVar8);
        uVar2 = local_b0;
        *(undefined8 *)(lVar19 + -0x20) = uVar17;
        *(undefined8 *)(lVar19 + -0x18) = uVar2;
        *(undefined8 *)(lVar19 + -0x10) = param_6;
        *(long *)(lVar19 + -8) = lVar6;
        uVar10 = 0;
        FUN_1001eca70(0,uVar17,uVar2,param_6);
        FUN_1001ea6f4(param_1,FUN_1001edc24,lVar19 + -0x30,lVar5,
                      PTR___type_metadata_for_Swift_Never_100702648,uVar10,
                      PTR___protocol_witness_table_for_Swift_Never___Swift_Error_in_Swift_100702658)
        ;
        (**(code **)(lVar11 + 8))(lVar12,lVar5);
        (*pcVar20)(lVar8,lVar4);
        (*pcVar20)(lVar6,lVar4);
        return;
      }
      (*pcVar20)(local_c0,lVar15 + lVar16,lVar4);
      lVar8 = local_b8;
      (*pcVar20)(local_b8,lVar7 + lVar16,lVar4);
      pcVar20 = *(code **)(lVar13 + 8);
      (*pcVar20)(lVar7,lVar4);
      (*pcVar20)(lVar15,lVar4);
      goto joined_r0x0001001ed2a8;
    }
    pcVar20 = *(code **)(lVar13 + 0x20);
    if ((param_3 & 1) != 0) {
      (*pcVar20)(lVar19,lVar15 + lVar16,lVar4);
      (*pcVar20)(lVar18,lVar7,lVar4);
      (**(code **)(lVar13 + 8))(lVar15,lVar4);
LAB_1001ed198:
      Swift::Collection::_index(lVar19);
      uVar2 = local_b0;
      *(undefined8 *)(lVar19 + -0x20) = uVar17;
      *(undefined8 *)(lVar19 + -0x18) = uVar2;
      *(undefined8 *)(lVar19 + -0x10) = param_6;
      uVar10 = 0;
      FUN_1001eca70(0,uVar17,uVar2,param_6);
      FUN_1001c7aac(param_1,FUN_1001edc60,lVar19 + -0x30,lVar5,
                    PTR___type_metadata_for_Swift_Never_100702648,uVar10,
                    PTR___protocol_witness_table_for_Swift_Never___Swift_Error_in_Swift_100702658);
      (**(code **)(lVar11 + 8))(lVar12,lVar5);
      pcVar20 = *(code **)(lVar13 + 8);
      (*pcVar20)(lVar18,lVar4);
      (*pcVar20)(lVar19,lVar4);
      return;
    }
    (*pcVar20)(local_c0,lVar15 + lVar16,lVar4);
    lVar8 = local_b8;
    (*pcVar20)(local_b8,lVar7,lVar4);
    pcVar20 = *(code **)(lVar13 + 8);
    lVar7 = lVar15;
  }
  else {
    lVar8 = lVar7;
    _swift_getEnumCaseMultiPayload(lVar7,lVar6);
    _Var21 = local_c0;
    if ((int)lVar8 != 1) {
      pcVar20 = *(code **)(lVar13 + 0x20);
      if ((param_3 & 1) == 0) {
        (*pcVar20)(lVar19,lVar15,lVar4);
        (*pcVar20)(lVar18,lVar7,lVar4);
        goto LAB_1001ed198;
      }
      (*pcVar20)(local_c0,lVar15,lVar4);
      lVar8 = local_b8;
      (*pcVar20)(local_b8,lVar7,lVar4);
      goto joined_r0x0001001ed2a8;
    }
    lVar6 = 0;
    _swift_getTupleTypeMetadata2(0,lVar4,lVar4,"previous next ",0);
    _Var21 = local_c0;
    lVar8 = local_d0;
    iVar1 = *(int *)(lVar6 + 0x30);
    pcVar20 = *(code **)(lVar13 + 0x20);
    if ((param_3 & 1) == 0) {
      (*pcVar20)(local_d0,lVar15,lVar4);
      lVar6 = local_c8;
      (*pcVar20)(local_c8,lVar7 + iVar1,lVar4);
      pcVar20 = *(code **)(lVar13 + 8);
      goto LAB_1001ecf90;
    }
    (*pcVar20)(local_c0,lVar15,lVar4);
    lVar8 = local_b8;
    (*pcVar20)(local_b8,lVar7 + iVar1,lVar4);
    pcVar20 = *(code **)(lVar13 + 8);
  }
  (*pcVar20)(lVar7,lVar4);
joined_r0x0001001ed2a8:
  if (!SBORROW8(param_3,1)) {
    Swift::Collection::_index(_Var21);
    uVar2 = local_b0;
    *(undefined8 *)(lVar19 + -0x30) = uVar17;
    *(undefined8 *)(lVar19 + -0x28) = uVar2;
    *(undefined8 *)(lVar19 + -0x20) = param_6;
    *(long *)(lVar19 + -0x18) = lVar8;
    *(undefined8 *)(lVar19 + -0x10) = unaff_x20;
    uVar10 = 0;
    FUN_1001eca70(0,uVar17,uVar2,param_6);
    FUN_1001ea6f4(param_1,FUN_1001edc44,lVar19 + -0x40,lVar5,
                  PTR___type_metadata_for_Swift_Never_100702648,uVar10,
                  PTR___protocol_witness_table_for_Swift_Never___Swift_Error_in_Swift_100702658);
    (**(code **)(lVar11 + 8))(lVar12,lVar5);
    pcVar20 = *(code **)(lVar13 + 8);
    (*pcVar20)(_Var21,lVar4);
    (*pcVar20)(lVar8,lVar4);
    return;
  }
                    /* WARNING: Does not return */
  pcVar20 = (code *)SoftwareBreakpoint(1,0x1001ed2b0);
  (*pcVar20)();
}

