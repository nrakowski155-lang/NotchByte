// rea decompile_all
// name: FUN_1001ed910
// address: 0x1001ed910
// body: available
// range: 0x1001ed910-0x1001edb1b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001ed910(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,long param_7)

{
  undefined *puVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined1 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  code *pcVar9;
  long lVar10;
  long lVar11;
  undefined1 auStack_80 [8];
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  puVar1 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  lVar3 = 0;
  local_78 = param_4;
  local_70 = param_6;
  local_68 = param_1;
  _swift_getAssociatedTypeWitness
            (0,param_7,param_5,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar10 = *(long *)(lVar3 + -8);
  uVar5 = *(long *)(lVar10 + 0x40) + 0xfU & 0xfffffffffffffff0;
  puVar6 = auStack_80 + -uVar5;
  lVar11 = (long)puVar6 - uVar5;
  lVar4 = param_7;
  _swift_getAssociatedConformanceWitness
            (param_7,param_5,lVar3,puVar1,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  uVar8 = *(undefined8 *)(lVar4 + 8);
  bVar2 = Swift::Equatable::___infix(param_2,param_3,lVar3,uVar8);
  if (bVar2) {
    lVar4 = 0;
    FUN_1001eca70(0,param_5,local_70,param_7);
    (**(code **)(*(long *)(lVar4 + -8) + 0x38))(local_68,1,1,lVar4);
  }
  else {
    Swift::Collection::_index();
    Swift::Collection::_get_endIndex();
    bVar2 = Swift::Equatable::___infix(lVar11,puVar6,lVar3,uVar8);
    pcVar9 = *(code **)(lVar10 + 8);
    (*pcVar9)(puVar6,lVar3);
    uVar7 = local_68;
    uVar8 = local_70;
    if (bVar2) {
      FUN_1001f22bc(0,param_5,local_70,*(undefined8 *)(param_7 + 8));
      uVar7 = local_68;
      FUN_1001ebf48(local_68);
    }
    else {
      FUN_1001eb7a8(local_68,param_2,lVar11,param_5,local_70,param_7);
    }
    (*pcVar9)(lVar11,lVar3);
    lVar4 = 0;
    FUN_1001eca70(0,param_5,uVar8,param_7);
    (**(code **)(*(long *)(lVar4 + -8) + 0x38))(uVar7,0,1,lVar4);
  }
  return;
}

