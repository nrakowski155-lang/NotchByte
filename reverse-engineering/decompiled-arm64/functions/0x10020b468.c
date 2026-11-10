// rea decompile_all
// name: FUN_10020b468
// address: 0x10020b468
// body: available
// range: 0x10020b468-0x10020b5d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10020b468(long param_1,long param_2,long param_3,long param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  
  puVar3 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  lVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_4,param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Indices_100701018);
  puVar7 = &stack0xffffffffffffffa0 +
           -(*(long *)(*(long *)(lVar4 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  (**(code **)(*(long *)(param_3 + -8) + 0x10))(param_1,param_2,param_3);
  lVar5 = 0;
  FUN_10020b2b4(0,param_3,param_4);
  uVar8 = *(undefined8 *)(param_2 + *(int *)(lVar5 + 0x24));
  lVar6 = 0;
  FUN_10020b5d8(0,param_3,param_4);
  *(undefined8 *)(param_1 + *(int *)(lVar6 + 0x24)) = uVar8;
  puVar1 = (undefined8 *)(param_2 + *(int *)(lVar5 + 0x28));
  uVar8 = *puVar1;
  puVar2 = (undefined8 *)(param_1 + *(int *)(lVar6 + 0x28));
  puVar2[1] = puVar1[1];
  *puVar2 = uVar8;
  Swift::Collection::_get_indices();
  uVar8 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_4,param_3,puVar3,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  _swift_getAssociatedConformanceWitness
            (param_4,param_3,lVar4,puVar3,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Indices__Swift_Collection_1007019a0
            );
  Swift::Array<undefined>::_init(puVar7,uVar8,lVar4,*(undefined8 *)(param_4 + 8));
  (**(code **)(*(long *)(lVar5 + -8) + 8))(param_2,lVar5);
  *(undefined1 **)(param_1 + *(int *)(lVar6 + 0x2c)) = puVar7;
  return;
}

