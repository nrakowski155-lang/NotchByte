// rea decompile_all
// name: FUN_1001ccac0
// address: 0x1001ccac0
// body: available
// range: 0x1001ccac0-0x1001ccc2f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001ccac0(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined *puVar1;
  code *pcVar2;
  Optional OVar3;
  long lVar4;
  undefined7 extraout_var;
  long lVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  long unaff_x20;
  undefined1 *puVar8;
  long lVar9;
  undefined8 uVar10;
  
  lVar9 = *(long *)(param_4 + 0x20);
  uVar10 = *(undefined8 *)(param_4 + 0x10);
  lVar4 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(lVar9 + 8),uVar10,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  OVar3 = Swift::Optional::typeMetadataAccessor();
  puVar8 = &stack0xffffffffffffffa0 +
           -(*(long *)(*(long *)(CONCAT71(extraout_var,OVar3.value) + -8) + 0x40) + 0xfU &
            0xfffffffffffffff0);
  lVar5 = 0;
  FUN_1001caebc(0,uVar10,*(undefined8 *)(param_4 + 0x18),lVar9);
  FUN_1001cbe50(param_2,param_3,lVar5);
  puVar1 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  pcVar2 = *(code **)(unaff_x20 + *(int *)(lVar5 + 0x2c));
  uVar6 = 0;
  _swift_getAssociatedTypeWitness
            (0,lVar9,uVar10,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_SubSequence_100700fd8);
  _swift_getAssociatedConformanceWitness
            (lVar9,uVar10,uVar6,puVar1,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_SubSequence__Swift_Collection_100701970
            );
  (extension_Swift)::Swift::Collection::_get_first();
  lVar5 = *(long *)(lVar4 + -8);
  puVar7 = puVar8;
  (**(code **)(lVar5 + 0x30))(puVar8,1,lVar4);
  if ((int)puVar7 != 1) {
    (*pcVar2)(param_1,puVar8);
    (**(code **)(lVar5 + 8))(puVar8,lVar4);
    return;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x1001ccc30);
  (*pcVar2)();
}

