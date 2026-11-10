// rea decompile_all
// name: FUN_1001f9078
// address: 0x1001f9078
// body: available
// range: 0x1001f9078-0x1001f91bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001001f9158 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1001f9078(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  CollectionOfOne CVar4;
  undefined *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 local_70;
  
  puVar1 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  puVar5 = PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008;
  uVar2 = 0xff;
  local_70 = param_1;
  _swift_getAssociatedTypeWitness
            (0xff,param_4,param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar3 = 0;
  _swift_getAssociatedTypeWitness(0,param_5,uVar2,puVar1,puVar5);
  lVar6 = *(long *)(lVar3 + -8);
  lVar8 = (long)&local_70 - (*(long *)(lVar6 + 0x40) + 0xfU & 0xfffffffffffffff0);
  CVar4 = Swift::CollectionOfOne::typeMetadataAccessor();
  lVar7 = *(long *)(CVar4.unknown + -8);
  lVar9 = lVar8 - (*(long *)(lVar7 + 0x40) + 0xfU & 0xfffffffffffffff0);
  (**(code **)(lVar6 + 0x10))(lVar8,param_2,lVar3);
  Swift::CollectionOfOne::init(lVar9,CVar4.unknown,lVar3);
  puVar5 = PTR_Swift__Swift__CollectionOfOne<undefined>_>Swift__Collection_100701ff0;
  _swift_getWitnessTable
            (PTR_Swift__Swift__CollectionOfOne<undefined>_>Swift__Collection_100701ff0,CVar4.unknown
            );
  FUN_1001f91bc(local_70,lVar9,param_3,CVar4.unknown,param_4,puVar5,param_5);
  (**(code **)(lVar7 + 8))(lVar9,CVar4.unknown);
  return;
}

