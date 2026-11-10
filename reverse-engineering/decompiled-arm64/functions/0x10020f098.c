// rea decompile_all
// name: FUN_10020f098
// address: 0x10020f098
// body: available
// range: 0x10020f098-0x10020f1b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_10020f098(long param_1,long param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  
  lVar5 = 0;
  uStack_80 = param_3;
  local_78 = param_4;
  uStack_70 = param_5;
  local_68 = param_6;
  FUN_10020f08c(0,&uStack_80);
  puVar3 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  puVar2 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  iVar1 = *(int *)(lVar5 + 0x34);
  uVar6 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_5,param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  uVar7 = 0;
  _swift_getAssociatedTypeWitness(0,param_6,param_4,puVar3,puVar2);
  puVar2 = 
  PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
  ;
  _swift_getAssociatedConformanceWitness
            (param_5,param_3,uVar6,puVar3,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  _swift_getAssociatedConformanceWitness(param_6,param_4,uVar7,puVar3,puVar2);
  bVar4 = Swift::_<_infix(param_1,param_1 + iVar1,param_2,param_2 + iVar1,uVar6,uVar7,param_5,
                          param_6);
  return bVar4;
}

