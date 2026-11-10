// rea decompile_all
// name: FUN_1001edd88
// address: 0x1001edd88
// body: available
// range: 0x1001edd88-0x1001edf0b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001edd88(undefined8 param_1,__int64 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,long param_7)

{
  undefined *puVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  code *pcVar6;
  long lVar7;
  long lVar8;
  undefined8 local_70;
  undefined8 local_68;
  
  puVar1 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  lVar3 = 0;
  local_70 = param_4;
  local_68 = param_1;
  _swift_getAssociatedTypeWitness
            (0,param_7,param_5,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar8 = *(long *)(lVar3 + -8);
  lVar7 = (long)&local_70 - (*(long *)(lVar8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar4 = param_7;
  _swift_getAssociatedConformanceWitness
            (param_7,param_5,lVar3,puVar1,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  bVar2 = Swift::Equatable::___infix(param_2,param_3,lVar3,*(undefined8 *)(lVar4 + 8));
  if (!bVar2) {
    Swift::Collection::_index(param_2);
    uVar5 = local_68;
    FUN_1001eb7a8(local_68,lVar7,param_2,param_5,param_6,param_7);
    (**(code **)(lVar8 + 8))(lVar7,lVar3);
    lVar4 = 0;
    FUN_1001eca70(0,param_5,param_6,param_7);
    pcVar6 = *(code **)(*(long *)(lVar4 + -8) + 0x38);
  }
  else {
    lVar4 = 0;
    FUN_1001eca70(0,param_5,param_6,param_7);
    pcVar6 = *(code **)(*(long *)(lVar4 + -8) + 0x38);
    uVar5 = local_68;
  }
  (*pcVar6)(uVar5,bVar2,1,lVar4);
  return;
}

