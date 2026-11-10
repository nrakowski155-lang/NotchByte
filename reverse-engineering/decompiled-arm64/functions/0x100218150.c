// rea decompile_all
// name: FUN_100218150
// address: 0x100218150
// body: available
// range: 0x100218150-0x10021822b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100218150(undefined8 param_1,long param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  uVar1 = *(undefined8 *)(param_2 + 0x10);
  uVar2 = *(undefined8 *)(param_2 + 0x18);
  lVar3 = 0;
  FUN_100217ac8(0,uVar1,uVar2,param_3);
  lVar7 = *(long *)(lVar3 + -8);
  lVar6 = *(long *)(lVar7 + 0x40);
  uVar4 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,param_3,uVar1,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar5 = 0;
  _swift_getTupleTypeMetadata2(0,uVar4,uVar2,0,0);
  (**(code **)(*(long *)(lVar5 + -8) + 0x38))
            (&stack0xffffffffffffffb0 + -(lVar6 + 0xfU & 0xfffffffffffffff0),1,1,lVar5);
  (**(code **)(lVar7 + 0x20))
            (param_1,&stack0xffffffffffffffb0 + -(lVar6 + 0xfU & 0xfffffffffffffff0),lVar3);
  return;
}

