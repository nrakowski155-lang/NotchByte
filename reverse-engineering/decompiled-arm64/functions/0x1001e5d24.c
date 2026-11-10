// rea decompile_all
// name: FUN_1001e5d24
// address: 0x1001e5d24
// body: available
// range: 0x1001e5d24-0x1001e5e87 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001e5d24(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  long param_5,undefined8 param_6)

{
  undefined *puVar1;
  undefined *puVar2;
  Optional OVar3;
  undefined8 uVar4;
  long lVar5;
  undefined7 extraout_var;
  long lVar6;
  undefined1 *puVar7;
  long lVar8;
  undefined1 auStack_70 [8];
  undefined8 local_68;
  
  uVar4 = 0xff;
  local_68 = param_1;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(param_5 + 8),param_4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  puVar1 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  lVar5 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,param_6,uVar4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  OVar3 = Swift::Optional::typeMetadataAccessor();
  puVar7 = auStack_70 +
           -(*(long *)(*(long *)(CONCAT71(extraout_var,OVar3.value) + -8) + 0x40) + 0xfU &
            0xfffffffffffffff0);
  lVar6 = 0;
  _swift_getAssociatedTypeWitness(0,param_5,param_4,puVar2,puVar1);
  lVar8 = (long)puVar7 - (*(long *)(*(long *)(lVar6 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  (**(code **)(*(long *)(lVar6 + -8) + 0x10))(lVar8,param_3,lVar6);
  lVar6 = *(long *)(lVar5 + -8);
  (**(code **)(lVar6 + 0x10))(puVar7,param_2,lVar5);
  (**(code **)(lVar6 + 0x38))(puVar7,0,1,lVar5);
  FUN_1001e1b94(local_68,lVar8,puVar7,param_4,param_5,param_6);
  return;
}

