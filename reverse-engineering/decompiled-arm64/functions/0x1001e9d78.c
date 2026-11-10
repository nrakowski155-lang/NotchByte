// rea decompile_all
// name: FUN_1001e9d78
// address: 0x1001e9d78
// body: available
// range: 0x1001e9d78-0x1001ea223 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001e9d78(undefined8 param_1,undefined8 param_2,ulong param_3,undefined8 param_4,
                  long param_5,undefined8 param_6)

{
  Optional OVar1;
  long lVar2;
  undefined7 extraout_var;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined1 *puVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  long lVar16;
  code *pcVar17;
  long lVar18;
  undefined1 auStack_100 [16];
  long alStack_f0 [4];
  undefined1 auStack_d0 [8];
  long local_c8;
  long local_c0;
  long local_b8;
  long lVar3;
  
  uVar15 = *(undefined8 *)(param_5 + 0x10);
  lVar2 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,param_6,uVar15,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  OVar1 = Swift::Optional::typeMetadataAccessor();
  lVar3 = CONCAT71(extraout_var,OVar1.value);
  lVar8 = *(long *)(lVar3 + -8);
  puVar9 = auStack_d0 + -(*(long *)(lVar8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar4 = 0xff;
  FUN_1001e8de0(0xff,uVar15,param_6);
  lVar5 = 0;
  _swift_getTupleTypeMetadata3(0,lVar4,lVar4,PTR___type_metadata_for_Swift_Bool_100701758,0,0);
  lVar12 = (long)puVar9 - (*(long *)(*(long *)(lVar5 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar14 = *(long *)(lVar2 + -8);
  uVar10 = *(long *)(lVar14 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_b8 = lVar12 - uVar10;
  local_c0 = local_b8 - uVar10;
  lVar18 = local_c0 - uVar10;
  lVar13 = lVar18 - uVar10;
  local_c8 = lVar13 - uVar10;
  lVar16 = local_c8 - uVar10;
  lVar11 = (long)*(int *)(lVar5 + 0x30);
  pcVar17 = *(code **)(*(long *)(lVar4 + -8) + 0x10);
  (*pcVar17)(lVar12,param_2,lVar4);
  (*pcVar17)(lVar12 + lVar11,param_4,lVar4);
  lVar6 = lVar12;
  _swift_getEnumCaseMultiPayload(lVar12,lVar4);
  lVar5 = lVar12 + lVar11;
  _swift_getEnumCaseMultiPayload(lVar5,lVar4);
  lVar4 = local_c0;
  pcVar17 = *(code **)(lVar14 + 0x20);
  if ((int)lVar6 == 1) {
    if ((int)lVar5 == 1) {
      if ((param_3 & 1) != 0) {
LAB_1001e9f34:
        (*pcVar17)(local_c0,lVar12,lVar2);
        lVar5 = local_b8;
        (*pcVar17)(local_b8,lVar12 + lVar11,lVar2);
        Swift::Collection::_index(lVar4);
        *(undefined8 *)(lVar16 + -0x20) = uVar15;
        *(undefined8 *)(lVar16 + -0x18) = param_6;
        *(long *)(lVar16 + -0x10) = lVar5;
        uVar7 = 0;
        FUN_1001e95c0(0,uVar15,param_6);
        FUN_1001ea6f4(param_1,FUN_1001ea6cc,lVar16 + -0x30,lVar3,
                      PTR___type_metadata_for_Swift_Never_100702648,uVar7,
                      PTR___protocol_witness_table_for_Swift_Never___Swift_Error_in_Swift_100702658)
        ;
        (**(code **)(lVar8 + 8))(puVar9,lVar3);
        pcVar17 = *(code **)(lVar14 + 8);
        (*pcVar17)(lVar4,lVar2);
        (*pcVar17)(lVar5,lVar2);
        return;
      }
    }
    else if ((param_3 & 1) != 0) {
LAB_1001ea030:
      (*pcVar17)(lVar16,lVar12,lVar2);
      lVar5 = local_c8;
      (*pcVar17)(local_c8,lVar12 + lVar11,lVar2);
      Swift::Collection::_index(lVar16);
      *(undefined8 *)(lVar16 + -0x10) = uVar15;
      *(undefined8 *)(lVar16 + -8) = param_6;
      uVar7 = 0;
      FUN_1001e95c0(0,uVar15,param_6);
      FUN_1001c7aac(param_1,FUN_1001ea87c,lVar16 + -0x20,lVar3,
                    PTR___type_metadata_for_Swift_Never_100702648,uVar7,
                    PTR___protocol_witness_table_for_Swift_Never___Swift_Error_in_Swift_100702658);
      (**(code **)(lVar8 + 8))(puVar9,lVar3);
      pcVar17 = *(code **)(lVar14 + 8);
      (*pcVar17)(lVar5,lVar2);
      goto LAB_1001ea1f8;
    }
  }
  else if ((int)lVar5 == 1) {
    if ((param_3 & 1) == 0) goto LAB_1001e9f34;
  }
  else if ((param_3 & 1) == 0) goto LAB_1001ea030;
  (*pcVar17)(lVar13,lVar12,lVar2);
  (*pcVar17)(lVar18,lVar12 + lVar11,lVar2);
  if (SCARRY8(param_3,1)) {
                    /* WARNING: Does not return */
    pcVar17 = (code *)SoftwareBreakpoint(1,0x1001ea224);
    (*pcVar17)();
  }
  Swift::Collection::_index(lVar13);
  *(undefined8 *)(lVar16 + -0x10) = uVar15;
  *(undefined8 *)(lVar16 + -8) = param_6;
  uVar7 = 0;
  FUN_1001e95c0(0,uVar15,param_6);
  FUN_1001c7aac(param_1,FUN_1001ea854,lVar16 + -0x20,lVar3,
                PTR___type_metadata_for_Swift_Never_100702648,uVar7,
                PTR___protocol_witness_table_for_Swift_Never___Swift_Error_in_Swift_100702658);
  (**(code **)(lVar8 + 8))(puVar9,lVar3);
  pcVar17 = *(code **)(lVar14 + 8);
  (*pcVar17)(lVar18,lVar2);
  lVar16 = lVar13;
LAB_1001ea1f8:
  (*pcVar17)(lVar16,lVar2);
  return;
}

