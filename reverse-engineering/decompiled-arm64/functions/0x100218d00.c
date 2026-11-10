// rea decompile_all
// name: FUN_100218d00
// address: 0x100218d00
// body: available
// range: 0x100218d00-0x100218e67 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100218d00(Hasher param_1,long param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined1 *puVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  
  uVar7 = *(undefined8 *)(param_2 + 0x20);
  uVar9 = *(undefined8 *)(param_2 + 0x10);
  lVar2 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar7,uVar9,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar10 = *(long *)(lVar2 + -8);
  puVar6 = &stack0xffffffffffffffa0 + -(*(long *)(lVar10 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar5 = *(long *)(param_2 + 0x18);
  lVar3 = 0;
  FUN_100217ac8(0,uVar9,lVar5,uVar7);
  lVar8 = (long)puVar6 - (*(long *)(*(long *)(lVar3 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  (**(code **)(*(long *)(lVar3 + -8) + 0x10))(lVar8);
  lVar4 = 0;
  _swift_getTupleTypeMetadata2(0,lVar2,lVar5,0,0);
  lVar3 = lVar8;
  (**(code **)(*(long *)(lVar4 + -8) + 0x30))(lVar8,1,lVar4);
  if ((int)lVar3 != 1) {
    iVar1 = *(int *)(lVar4 + 0x30);
    (**(code **)(lVar10 + 0x20))(puVar6,lVar8,lVar2);
    Swift::Hashable::hash(param_1);
    (**(code **)(lVar10 + 8))(puVar6,lVar2);
    (**(code **)(*(long *)(lVar5 + -8) + 8))(lVar8 + iVar1,lVar5);
  }
  return;
}

