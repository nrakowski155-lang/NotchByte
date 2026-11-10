// rea decompile_all
// name: FUN_1001e2e8c
// address: 0x1001e2e8c
// body: available
// range: 0x1001e2e8c-0x1001e309f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001e2e8c(undefined8 param_1,long param_2,long param_3)

{
  long lVar1;
  code *pcVar2;
  Optional OVar3;
  undefined8 uVar4;
  long lVar5;
  undefined7 extraout_var;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 local_a0;
  long local_98;
  long local_90;
  undefined1 auStack_80 [32];
  
  lVar8 = *(long *)(param_3 + 0x18);
  lVar1 = *(long *)(param_3 + 0x20);
  uVar13 = *(undefined8 *)(param_3 + 0x10);
  uVar4 = 0xff;
  local_a0 = param_1;
  local_98 = lVar1;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(lVar8 + 8),uVar13,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar5 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,lVar1,uVar4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  OVar3 = Swift::Optional::typeMetadataAccessor();
  local_90 = CONCAT71(extraout_var,OVar3.value);
  lVar12 = *(long *)(local_90 + -8);
  lVar10 = (long)&local_a0 - (*(long *)(lVar12 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar6 = 0;
  _swift_checkMetadataState(0,uVar4);
  lVar9 = *(long *)(lVar6 + -8);
  lVar11 = lVar10 - (*(long *)(lVar9 + 0x40) + 0xfU & 0xfffffffffffffff0);
  pcVar2 = (code *)auStack_80;
  __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
            (pcVar2,param_2,uVar13,lVar8);
  lVar1 = local_98;
  (**(code **)(lVar9 + 0x10))(lVar11);
  (*pcVar2)(auStack_80,0);
  lVar7 = 0;
  FUN_1001e1c88(0,uVar13,lVar8,lVar1);
  (**(code **)(lVar12 + 0x10))(lVar10,param_2 + *(int *)(lVar7 + 0x2c),local_90);
  lVar7 = *(long *)(lVar5 + -8);
  lVar8 = lVar10;
  (**(code **)(lVar7 + 0x30))(lVar10,1,lVar5);
  if ((int)lVar8 != 1) {
    pcVar2 = (code *)auStack_80;
    lVar8 = lVar10;
    __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
              (pcVar2,lVar10,lVar6,lVar1);
    lVar12 = 0;
    _swift_getAssociatedTypeWitness
              (0,*(undefined8 *)(lVar1 + 8),lVar6,
               PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
               PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
    (**(code **)(*(long *)(lVar12 + -8) + 0x10))(local_a0,lVar8,lVar12);
    (*pcVar2)(auStack_80,0);
    (**(code **)(lVar9 + 8))(lVar11,lVar6);
    (**(code **)(lVar7 + 8))(lVar10,lVar5);
    return;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x1001e30a0);
  (*pcVar2)();
}

