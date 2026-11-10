// rea decompile_all
// name: FUN_1001e2c7c
// address: 0x1001e2c7c
// body: available
// range: 0x1001e2c7c-0x1001e2e8b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001e2c7c(undefined8 param_1,long param_2,long param_3)

{
  long lVar1;
  undefined8 uVar2;
  Optional OVar3;
  undefined8 uVar4;
  long lVar5;
  undefined7 extraout_var;
  long lVar6;
  undefined1 *puVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  code *pcVar11;
  long lVar12;
  undefined8 uVar13;
  undefined1 *puVar14;
  undefined1 auStack_d0 [8];
  long local_c8;
  long local_c0;
  undefined8 local_b8;
  long lStack_b0;
  undefined1 auStack_80 [32];
  
  lVar1 = *(long *)(param_3 + 0x18);
  uVar2 = *(undefined8 *)(param_3 + 0x20);
  uVar13 = *(undefined8 *)(param_3 + 0x10);
  uVar4 = 0xff;
  local_b8 = param_1;
  lStack_b0 = param_3;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(lVar1 + 8),uVar13,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar5 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,uVar2,uVar4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  OVar3 = Swift::Optional::typeMetadataAccessor();
  lVar8 = *(long *)(CONCAT71(extraout_var,OVar3.value) + -8);
  puVar14 = auStack_d0 + -(*(long *)(lVar8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar10 = *(long *)(lVar5 + -8);
  lVar9 = (long)puVar14 - (*(long *)(lVar10 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar6 = 0;
  local_c8 = lVar9;
  _swift_checkMetadataState(0,uVar4);
  lVar12 = *(long *)(lVar6 + -8);
  lVar9 = lVar9 - (*(long *)(lVar12 + 0x40) + 0xfU & 0xfffffffffffffff0);
  pcVar11 = (code *)auStack_80;
  __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
            (pcVar11,param_2,uVar13,lVar1);
  local_c0 = lVar12;
  (**(code **)(lVar12 + 0x10))(lVar9);
  (*pcVar11)(auStack_80,0);
  lVar12 = 0;
  FUN_1001e1c88(0,uVar13,lVar1,uVar2);
  (**(code **)(lVar8 + 0x10))
            (puVar14,param_2 + *(int *)(lVar12 + 0x2c),CONCAT71(extraout_var,OVar3.value));
  puVar7 = puVar14;
  (**(code **)(lVar10 + 0x30))(puVar14,1,lVar5);
  lVar1 = local_c8;
  if ((int)puVar7 != 1) {
    Swift::Collection::_index();
    pcVar11 = *(code **)(lVar10 + 8);
    (*pcVar11)(puVar14,lVar5);
    FUN_1001e262c(local_b8,param_2,lVar1,lStack_b0);
    (*pcVar11)(lVar1,lVar5);
    (**(code **)(local_c0 + 8))(lVar9,lVar6);
    return;
  }
                    /* WARNING: Does not return */
  pcVar11 = (code *)SoftwareBreakpoint(1,0x1001e2e8c);
  (*pcVar11)();
}

