// rea decompile_all
// name: FUN_1001ea224
// address: 0x1001ea224
// body: available
// range: 0x1001ea224-0x1001ea6cb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001ea224(undefined8 param_1,undefined8 param_2,ulong param_3,undefined8 param_4,
                  long param_5,undefined8 param_6)

{
  long lVar1;
  Optional OVar2;
  long lVar3;
  undefined7 extraout_var;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  undefined1 *puVar10;
  ulong uVar11;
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
  long local_b0;
  long lVar4;
  
  uVar15 = *(undefined8 *)(param_5 + 0x10);
  lVar3 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,param_6,uVar15,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  OVar2 = Swift::Optional::typeMetadataAccessor();
  lVar4 = CONCAT71(extraout_var,OVar2.value);
  lVar9 = *(long *)(lVar4 + -8);
  puVar10 = auStack_d0 + -(*(long *)(lVar9 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar5 = 0xff;
  FUN_1001e8de0(0xff,uVar15,param_6);
  lVar6 = 0;
  _swift_getTupleTypeMetadata3(0,lVar5,lVar5,PTR___type_metadata_for_Swift_Bool_100701758,0,0);
  lVar12 = (long)puVar10 - (*(long *)(*(long *)(lVar6 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar18 = *(long *)(lVar3 + -8);
  uVar11 = *(long *)(lVar18 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_b0 = lVar12 - uVar11;
  local_b8 = local_b0 - uVar11;
  local_c0 = local_b8 - uVar11;
  local_c8 = local_c0 - uVar11;
  lVar13 = local_c8 - uVar11;
  lVar16 = lVar13 - uVar11;
  lVar14 = (long)*(int *)(lVar6 + 0x30);
  pcVar17 = *(code **)(*(long *)(lVar5 + -8) + 0x10);
  (*pcVar17)(lVar12,param_2,lVar5);
  (*pcVar17)(lVar12 + lVar14,param_4,lVar5);
  lVar7 = lVar12;
  _swift_getEnumCaseMultiPayload(lVar12,lVar5);
  lVar6 = lVar12 + lVar14;
  _swift_getEnumCaseMultiPayload(lVar6,lVar5);
  lVar1 = local_b8;
  lVar5 = local_c8;
  pcVar17 = *(code **)(lVar18 + 0x20);
  if ((int)lVar7 == 1) {
    if ((int)lVar6 == 1) {
      if ((param_3 & 1) == 0) {
LAB_1001ea3e0:
        (*pcVar17)(local_c8,lVar12,lVar3);
        lVar6 = local_c0;
        (*pcVar17)(local_c0,lVar12 + lVar14,lVar3);
        Swift::Collection::_index(lVar5);
        *(undefined8 *)(lVar16 + -0x10) = uVar15;
        *(undefined8 *)(lVar16 + -8) = param_6;
        uVar8 = 0;
        FUN_1001e95c0(0,uVar15,param_6);
        FUN_1001c7aac(param_1,FUN_1001f504c,lVar16 + -0x20,lVar4,
                      PTR___type_metadata_for_Swift_Never_100702648,uVar8,
                      PTR___protocol_witness_table_for_Swift_Never___Swift_Error_in_Swift_100702658)
        ;
        (**(code **)(lVar9 + 8))(puVar10,lVar4);
        pcVar17 = *(code **)(lVar18 + 8);
        (*pcVar17)(lVar6,lVar3);
        (*pcVar17)(lVar5,lVar3);
        return;
      }
    }
    else if ((param_3 & 1) == 0) {
LAB_1001ea5c0:
      (*pcVar17)(local_b8,lVar12,lVar3);
      lVar6 = local_b0;
      (*pcVar17)(local_b0,lVar12 + lVar14,lVar3);
      Swift::Collection::_index(lVar1);
      *(undefined8 *)(lVar16 + -0x20) = uVar15;
      *(undefined8 *)(lVar16 + -0x18) = param_6;
      *(long *)(lVar16 + -0x10) = lVar6;
      uVar8 = 0;
      FUN_1001e95c0(0,uVar15,param_6);
      FUN_1001ea6f4(param_1,FUN_1001ea9a4,lVar16 + -0x30,lVar4,
                    PTR___type_metadata_for_Swift_Never_100702648,uVar8,
                    PTR___protocol_witness_table_for_Swift_Never___Swift_Error_in_Swift_100702658);
      (**(code **)(lVar9 + 8))(puVar10,lVar4);
      pcVar17 = *(code **)(lVar18 + 8);
      (*pcVar17)(lVar1,lVar3);
      (*pcVar17)(lVar6,lVar3);
      return;
    }
  }
  else if ((int)lVar6 == 1) {
    if ((param_3 & 1) != 0) goto LAB_1001ea3e0;
  }
  else if ((param_3 & 1) != 0) goto LAB_1001ea5c0;
  (*pcVar17)(lVar16,lVar12,lVar3);
  (*pcVar17)(lVar13,lVar12 + lVar14,lVar3);
  if (!SCARRY8(param_3,1)) {
    Swift::Collection::_index(lVar16);
    *(undefined8 *)(lVar16 + -0x10) = uVar15;
    *(undefined8 *)(lVar16 + -8) = param_6;
    uVar8 = 0;
    FUN_1001e95c0(0,uVar15,param_6);
    FUN_1001c7aac(param_1,FUN_1001f5038,lVar16 + -0x20,lVar4,
                  PTR___type_metadata_for_Swift_Never_100702648,uVar8,
                  PTR___protocol_witness_table_for_Swift_Never___Swift_Error_in_Swift_100702658);
    (**(code **)(lVar9 + 8))(puVar10,lVar4);
    pcVar17 = *(code **)(lVar18 + 8);
    (*pcVar17)(lVar13,lVar3);
    (*pcVar17)(lVar16,lVar3);
    return;
  }
                    /* WARNING: Does not return */
  pcVar17 = (code *)SoftwareBreakpoint(1,0x1001ea6cc);
  (*pcVar17)();
}

