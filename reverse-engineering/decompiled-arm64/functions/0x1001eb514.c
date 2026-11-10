// rea decompile_all
// name: FUN_1001eb514
// address: 0x1001eb514
// body: available
// range: 0x1001eb514-0x1001eb61b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001eb514(undefined8 param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long unaff_x20;
  undefined8 uVar8;
  long lVar9;
  
  lVar7 = *(long *)(param_2 + 0x10);
  lVar9 = *(long *)(lVar7 + -8);
  lVar6 = *(long *)(lVar9 + 0x40);
  uVar8 = *(undefined8 *)(param_2 + 0x20);
  lVar5 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar8,lVar7,PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar5 = *(long *)(*(long *)(lVar5 + -8) + 0x40);
  (**(code **)(lVar9 + 0x10))(&stack0xffffffffffffffb0 + -(lVar6 + 0xfU & 0xfffffffffffffff0));
  Swift::Sequence::_makeIterator();
  puVar1 = (undefined8 *)(unaff_x20 + *(int *)(param_2 + 0x2c));
  uVar3 = puVar1[1];
  puVar2 = (undefined8 *)(unaff_x20 + *(int *)(param_2 + 0x30));
  uVar4 = puVar2[1];
  FUN_1001eafb0(param_1,(long)(&stack0xffffffffffffffb0 + -(lVar6 + 0xfU & 0xfffffffffffffff0)) -
                        (lVar5 + 0xfU & 0xfffffffffffffff0),*puVar1,uVar3,*puVar2,uVar4,lVar7,
                *(undefined8 *)(param_2 + 0x18),uVar8);
  _swift_retain(uVar3);
  _swift_retain(uVar4);
  return;
}

