// rea decompile_all
// name: FUN_1001f9f3c
// address: 0x1001f9f3c
// body: available
// range: 0x1001f9f3c-0x1001fa007 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001001f9fe8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1001f9f3c(undefined8 param_1,undefined8 param_2,undefined8 param_3,code *param_4,
                  undefined8 param_5,undefined8 param_6,long param_7,long param_8)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  puVar1 = PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008;
  uVar5 = *(undefined8 *)(param_8 + 8);
  uVar3 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(param_7 + 8),param_6,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar4 = 0;
  _swift_getAssociatedTypeWitness(0,uVar5,uVar3,puVar2,puVar1);
  (*param_4)(&stack0xffffffffffffffb0 +
             -(*(long *)(*(long *)(lVar4 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0),param_2,param_3)
  ;
  Swift::CollectionOfOne::init(param_1,lVar4,lVar4);
  return;
}

