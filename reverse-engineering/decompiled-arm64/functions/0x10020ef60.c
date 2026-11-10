// rea decompile_all
// name: FUN_10020ef60
// address: 0x10020ef60
// body: available
// range: 0x10020ef60-0x10020f08b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_10020ef60(long param_1,long param_2,undefined8 param_3,undefined8 param_4,long param_5,
                  long param_6)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_60;
  long lStack_58;
  
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  uVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_5,param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar5 = param_5;
  _swift_getAssociatedConformanceWitness
            (param_5,param_3,uVar4,puVar2,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  bVar3 = Swift::Equatable::___infix(param_1,param_2,uVar4,*(undefined8 *)(lVar5 + 8));
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  if (bVar3) {
    uVar4 = 0;
    _swift_getAssociatedTypeWitness
              (0,param_6,param_4,
               PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
               PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
    lVar5 = 0;
    local_70 = param_3;
    uStack_68 = param_4;
    local_60 = param_5;
    lStack_58 = param_6;
    FUN_10020f08c(0,&local_70);
    iVar1 = *(int *)(lVar5 + 0x34);
    _swift_getAssociatedConformanceWitness
              (param_6,param_4,uVar4,puVar2,
               PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
              );
    bVar3 = Swift::Equatable::___infix
                      (param_1 + iVar1,param_2 + iVar1,uVar4,*(undefined8 *)(param_6 + 8));
  }
  else {
    bVar3 = false;
  }
  return bVar3;
}

