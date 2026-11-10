// rea decompile_all
// name: FUN_100218030
// address: 0x100218030
// body: available
// range: 0x100218030-0x10021814f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100218030(undefined8 param_1,long param_2,undefined8 param_3)

{
  undefined8 uVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long unaff_x20;
  undefined1 *puVar7;
  long lVar8;
  undefined1 auStack_70 [8];
  undefined8 local_68;
  
  uVar1 = *(undefined8 *)(param_2 + 0x10);
  lVar2 = *(long *)(param_2 + 0x18);
  lVar4 = 0;
  local_68 = param_1;
  FUN_100217ac8(0,uVar1,lVar2,param_3);
  lVar8 = *(long *)(lVar4 + -8);
  puVar7 = auStack_70 + -(*(long *)(lVar8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  uVar5 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,param_3,uVar1,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar6 = 0;
  _swift_getTupleTypeMetadata2(0,uVar5,lVar2,0,0);
  iVar3 = *(int *)(lVar6 + 0x30);
  Swift::Collection::_get_startIndex();
  (**(code **)(*(long *)(lVar2 + -8) + 0x10))
            (puVar7 + iVar3,unaff_x20 + *(int *)(param_2 + 0x2c),lVar2);
  (**(code **)(*(long *)(lVar6 + -8) + 0x38))(puVar7,0,1,lVar6);
  (**(code **)(lVar8 + 0x20))(local_68,puVar7,lVar4);
  return;
}

