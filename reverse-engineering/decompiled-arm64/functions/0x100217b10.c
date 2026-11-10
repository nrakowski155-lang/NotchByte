// rea decompile_all
// name: FUN_100217b10
// address: 0x100217b10
// body: available
// range: 0x100217b10-0x100217dab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_100217b10(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
                  long param_5)

{
  undefined1 *puVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  code *pcVar11;
  undefined1 auStack_80 [8];
  long local_78;
  undefined1 *local_70;
  long local_68;
  
  lVar3 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_5,param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  local_68 = *(long *)(lVar3 + -8);
  uVar8 = *(long *)(local_68 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_70 = auStack_80 + -uVar8;
  lVar9 = (long)local_70 - uVar8;
  lVar4 = 0xff;
  local_78 = lVar9;
  FUN_100217ac8(0xff,param_3,param_4,param_5);
  lVar5 = 0;
  _swift_getTupleTypeMetadata2(0,lVar4,lVar4,0,0);
  lVar9 = lVar9 - (*(long *)(*(long *)(lVar5 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar5 = lVar9 + *(int *)(lVar5 + 0x30);
  pcVar11 = *(code **)(*(long *)(lVar4 + -8) + 0x10);
  (*pcVar11)(lVar9,param_1,lVar4);
  (*pcVar11)(lVar5,param_2,lVar4);
  lVar6 = 0;
  _swift_getTupleTypeMetadata2(0,lVar3,param_4,0,0);
  pcVar11 = *(code **)(*(long *)(lVar6 + -8) + 0x30);
  lVar4 = lVar9;
  (*pcVar11)(lVar9,1,lVar6);
  if ((int)lVar4 == 1) {
    lVar4 = lVar5;
    (*pcVar11)(lVar5,1,lVar6);
    if ((int)lVar4 == 1) {
      return true;
    }
    (**(code **)(*(long *)(param_4 + -8) + 8))(lVar5 + *(int *)(lVar6 + 0x30),param_4);
    pcVar11 = *(code **)(local_68 + 8);
    lVar9 = lVar5;
  }
  else {
    lVar10 = (long)*(int *)(lVar6 + 0x30);
    lVar7 = lVar5;
    (*pcVar11)(lVar5,1,lVar6);
    lVar4 = local_78;
    if ((int)lVar7 != 1) {
      pcVar11 = *(code **)(local_68 + 0x20);
      (*pcVar11)(local_78,lVar9,lVar3);
      puVar1 = local_70;
      (*pcVar11)(local_70,lVar5,lVar3);
      _swift_getAssociatedConformanceWitness
                (param_5,param_3,lVar3,
                 PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
                 PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
                );
      bVar2 = Swift::Equatable::___infix(lVar4,puVar1,lVar3,*(undefined8 *)(param_5 + 8));
      pcVar11 = *(code **)(local_68 + 8);
      (*pcVar11)(puVar1,lVar3);
      (*pcVar11)(lVar4,lVar3);
      pcVar11 = *(code **)(*(long *)(param_4 + -8) + 8);
      (*pcVar11)(lVar5 + lVar10,param_4);
      (*pcVar11)(lVar9 + lVar10,param_4);
      return bVar2;
    }
    (**(code **)(*(long *)(param_4 + -8) + 8))(lVar9 + lVar10,param_4);
    pcVar11 = *(code **)(local_68 + 8);
  }
  (*pcVar11)(lVar9,lVar3);
  return false;
}

