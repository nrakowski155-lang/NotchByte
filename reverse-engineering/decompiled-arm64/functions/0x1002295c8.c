// rea decompile_all
// name: FUN_1002295c8
// address: 0x1002295c8
// body: available
// range: 0x1002295c8-0x1002296cb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002295c8(undefined8 param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long unaff_x20;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  
  lVar6 = *(long *)(param_2 + 0x10);
  lVar9 = *(long *)(lVar6 + -8);
  lVar5 = *(long *)(lVar9 + 0x40);
  uVar8 = *(undefined8 *)(param_2 + 0x20);
  lVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar8,lVar6,PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar4 = *(long *)(*(long *)(lVar4 + -8) + 0x40);
  (**(code **)(lVar9 + 0x10))(&stack0xffffffffffffffb0 + -(lVar5 + 0xfU & 0xfffffffffffffff0));
  Swift::Sequence::_makeIterator();
  puVar1 = (undefined8 *)(unaff_x20 + *(int *)(param_2 + 0x34));
  uVar2 = *puVar1;
  uVar3 = puVar1[1];
  uVar10 = *(undefined8 *)(param_2 + 0x18);
  uVar7 = *(undefined8 *)(param_2 + 0x28);
  _swift_retain(uVar3);
  FUN_100229214(param_1,(long)(&stack0xffffffffffffffb0 + -(lVar5 + 0xfU & 0xfffffffffffffff0)) -
                        (lVar4 + 0xfU & 0xfffffffffffffff0),uVar2,uVar3,lVar6,uVar10,uVar8,uVar7);
  return;
}

