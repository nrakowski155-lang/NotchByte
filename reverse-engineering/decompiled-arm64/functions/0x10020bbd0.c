// rea decompile_all
// name: FUN_10020bbd0
// address: 0x10020bbd0
// body: available
// range: 0x10020bbd0-0x10020bce3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_10020bbd0(undefined8 param_1,long param_2,undefined8 *param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined *puVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  
  puVar1 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  lVar3 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_5,param_4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar5 = *(long *)(lVar3 + -8);
  puVar7 = &stack0xffffffffffffffa0 + -(*(long *)(lVar5 + 0x40) + 0xfU & 0xfffffffffffffff0);
  uVar6 = *param_3;
  lVar4 = 0;
  FUN_10020b5d8(0,param_4,param_5);
  Swift::Array<undefined>::get_subscript
            (puVar7,uVar6,*(undefined8 *)(param_2 + *(int *)(lVar4 + 0x2c)),lVar3);
  _swift_getAssociatedConformanceWitness
            (param_5,param_4,lVar3,puVar1,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  bVar2 = Swift::Comparable::<_infix(puVar7,param_1,lVar3,param_5);
  (**(code **)(lVar5 + 8))(puVar7,lVar3);
  return bVar2;
}

