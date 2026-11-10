// rea decompile_all
// name: FUN_10020ae38
// address: 0x10020ae38
// body: available
// range: 0x10020ae38-0x10020af9b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_10020ae38(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  long param_5,undefined8 param_6,undefined8 param_7)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  code *pcVar4;
  long lVar5;
  long lVar6;
  undefined1 *puVar7;
  long lVar8;
  long lVar9;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [32];
  
  lVar9 = *(long *)(param_5 + 8);
  lVar2 = 0;
  local_98 = param_2;
  local_90 = param_1;
  uStack_88 = param_7;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(lVar9 + 8),param_4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar6 = *(long *)(lVar2 + -8);
  puVar7 = auStack_a0 + -(*(long *)(lVar6 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar3 = 0;
  _swift_getAssociatedTypeWitness
            (0,lVar9,param_4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar8 = *(long *)(lVar3 + -8);
  lVar5 = (long)puVar7 - (*(long *)(lVar8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  (**(code **)(lVar8 + 0x10))(lVar5,param_3,lVar3);
  pcVar4 = (code *)auStack_80;
  __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
            (pcVar4,lVar5,param_4,lVar9);
  (**(code **)(lVar6 + 0x10))(puVar7);
  (*pcVar4)(auStack_80,0);
  (**(code **)(lVar8 + 8))(lVar5,lVar3);
  bVar1 = Swift::Comparable::<_infix(puVar7,local_90,lVar2,uStack_88);
  (**(code **)(lVar6 + 8))(puVar7,lVar2);
  return bVar1;
}

