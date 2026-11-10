// rea decompile_all
// name: FUN_1001e89e8
// address: 0x1001e89e8
// body: available
// range: 0x1001e89e8-0x1001e8b27 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001e89e8(undefined8 param_1,long param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  long unaff_x20;
  long lVar6;
  long lVar7;
  undefined1 *puVar8;
  long lVar9;
  undefined1 auStack_70 [8];
  undefined8 local_68;
  
  puVar3 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  lVar1 = *(long *)(param_2 + 0x10);
  uVar2 = *(undefined8 *)(param_2 + 0x18);
  lVar4 = 0;
  local_68 = param_1;
  _swift_getAssociatedTypeWitness
            (0,uVar2,lVar1,PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar7 = *(long *)(lVar4 + -8);
  puVar8 = auStack_70 + -(*(long *)(lVar7 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar6 = *(long *)(lVar1 + -8);
  lVar9 = (long)puVar8 - (*(long *)(lVar6 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar5 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar2,lVar1,puVar3,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar5 = *(long *)(*(long *)(lVar5 + -8) + 0x40);
  (**(code **)(lVar6 + 0x10))(lVar9);
  Swift::Sequence::_makeIterator();
  (**(code **)(lVar7 + 0x10))(puVar8,unaff_x20 + *(int *)(param_2 + 0x24),lVar4);
  FUN_1001e85d4(local_68,lVar9 - (lVar5 + 0xfU & 0xfffffffffffffff0),puVar8,lVar1,uVar2);
  return;
}

