// rea decompile_all
// name: FUN_1001df9a8
// address: 0x1001df9a8
// body: available
// range: 0x1001df9a8-0x1001dfa97 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001df9a8(undefined8 param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  puVar4 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  puVar3 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  lVar1 = *(long *)(param_3 + -0x10);
  lVar2 = *(long *)(param_3 + -8);
  uVar5 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(lVar2 + 8),*(undefined8 *)(param_2 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  uVar6 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(lVar1 + 8),*(undefined8 *)(param_2 + 0x18),puVar4,puVar3);
  lVar7 = 0;
  FUN_1001dcc58(0,uVar5,uVar6);
  lVar9 = *(long *)(lVar7 + -8);
  lVar8 = *(long *)(lVar9 + 0x40);
  FUN_1001df4f4(&stack0xffffffffffffffb0 + -(lVar8 + 0xfU & 0xfffffffffffffff0),param_1,param_2,
                lVar2,lVar1);
  (**(code **)(lVar9 + 8))(param_1,lVar7);
  (**(code **)(lVar9 + 0x20))
            (param_1,&stack0xffffffffffffffb0 + -(lVar8 + 0xfU & 0xfffffffffffffff0),lVar7);
  return;
}

