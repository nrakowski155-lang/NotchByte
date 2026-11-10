// rea decompile_all
// name: FUN_100217918
// address: 0x100217918
// body: available
// range: 0x100217918-0x100217a7b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100217918(undefined8 param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  Optional OVar4;
  undefined7 extraout_var;
  long lVar5;
  long lVar6;
  long unaff_x20;
  long lVar7;
  undefined1 *puVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  
  lVar6 = *(long *)(param_2 + 0x18);
  OVar4 = Swift::Optional::typeMetadataAccessor();
  puVar8 = &stack0xffffffffffffffa0 +
           -(*(long *)(*(long *)(CONCAT71(extraout_var,OVar4.value) + -8) + 0x40) + 0xfU &
            0xfffffffffffffff0);
  lVar9 = *(long *)(param_2 + 0x10);
  lVar11 = *(long *)(lVar9 + -8);
  lVar7 = (long)puVar8 - (*(long *)(lVar11 + 0x40) + 0xfU & 0xfffffffffffffff0);
  uVar10 = *(undefined8 *)(param_2 + 0x20);
  lVar5 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar10,lVar9,PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548
             ,PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar5 = *(long *)(*(long *)(lVar5 + -8) + 0x40);
  (**(code **)(lVar11 + 0x10))(lVar7);
  Swift::Sequence::_makeIterator();
  lVar11 = *(long *)(lVar6 + -8);
  (**(code **)(lVar11 + 0x10))(puVar8,unaff_x20 + *(int *)(param_2 + 0x2c),lVar6);
  (**(code **)(lVar11 + 0x38))(puVar8,0,1,lVar6);
  puVar1 = (undefined8 *)(unaff_x20 + *(int *)(param_2 + 0x30));
  uVar2 = *puVar1;
  uVar3 = puVar1[1];
  _swift_retain(uVar3);
  FUN_1002174b8(param_1,lVar7 - (lVar5 + 0xfU & 0xfffffffffffffff0),puVar8,uVar2,uVar3,lVar9,lVar6,
                uVar10);
  return;
}

