// rea decompile_all
// name: FUN_10020f548
// address: 0x10020f548
// body: available
// range: 0x10020f548-0x10020f6ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10020f548(undefined8 param_1,undefined8 param_2,long param_3,long param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  code *pcVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  long local_b0;
  undefined8 local_a8;
  long local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_70;
  undefined8 uStack_68;
  
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  puVar1 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  local_a8 = *(undefined8 *)(param_3 + 0x28);
  uVar10 = *(undefined8 *)(param_3 + 0x18);
  lVar5 = 0;
  local_98 = param_1;
  _swift_getAssociatedTypeWitness
            (0,local_a8,uVar10,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  local_b0 = *(long *)(lVar5 + -8);
  lVar11 = (long)&local_b0 - (*(long *)(local_b0 + 0x40) + 0xfU & 0xfffffffffffffff0);
  uVar9 = *(undefined8 *)(param_3 + 0x10);
  lVar6 = 0;
  local_a0 = lVar5;
  _swift_getAssociatedTypeWitness(0,param_4,uVar9,puVar2,puVar1);
  lVar8 = *(long *)(lVar6 + -8);
  lVar7 = lVar11 - (*(long *)(lVar8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  Swift::Collection::_get_endIndex();
  lVar5 = param_4;
  _swift_getAssociatedConformanceWitness
            (param_4,uVar9,lVar6,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  local_90 = param_2;
  bVar4 = Swift::Equatable::___infix(param_2,lVar7,lVar6,*(undefined8 *)(lVar5 + 8));
  (**(code **)(lVar8 + 8))(lVar7,lVar6);
  if (!bVar4) {
    uStack_68 = local_a8;
    local_80 = uVar9;
    uStack_78 = uVar10;
    local_70 = param_4;
    FUN_10020f08c(0,&local_80);
    uVar9 = local_90;
    Swift::Collection::_index();
    FUN_10021169c(local_98,uVar9,lVar11,param_3,param_4);
    (**(code **)(local_b0 + 8))(lVar11,local_a0);
    return;
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1,0x10020f700);
  (*pcVar3)();
}

