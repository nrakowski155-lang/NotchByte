// rea decompile_all
// name: FUN_100217dac
// address: 0x100217dac
// body: available
// range: 0x100217dac-0x10021800f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_100217dac(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
                  undefined8 param_5)

{
  undefined1 *puVar1;
  long lVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  ulong uVar11;
  long lVar12;
  code *pcVar13;
  long lVar14;
  undefined1 auStack_90 [8];
  long local_88;
  long local_80;
  undefined1 *local_78;
  undefined8 local_70;
  long local_68;
  
  lVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_5,param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  local_68 = *(long *)(lVar4 + -8);
  uVar11 = *(long *)(local_68 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_78 = auStack_90 + -uVar11;
  lVar12 = (long)local_78 - uVar11;
  lVar5 = 0xff;
  local_80 = lVar12;
  local_70 = param_5;
  FUN_100217ac8(0xff,param_3,param_4,param_5);
  lVar6 = 0;
  _swift_getTupleTypeMetadata2(0,lVar5,lVar5,0,0);
  lVar12 = lVar12 - (*(long *)(*(long *)(lVar6 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar6 = lVar12 + *(int *)(lVar6 + 0x30);
  lVar14 = *(long *)(lVar5 + -8);
  pcVar13 = *(code **)(lVar14 + 0x10);
  (*pcVar13)(lVar12,param_1,lVar5);
  (*pcVar13)(lVar6,param_2,lVar5);
  lVar7 = 0;
  _swift_getTupleTypeMetadata2(0,lVar4,param_4,0,0);
  pcVar13 = *(code **)(*(long *)(lVar7 + -8) + 0x30);
  lVar8 = lVar12;
  (*pcVar13)(lVar12,1,lVar7);
  if ((int)lVar8 == 1) {
    (**(code **)(lVar14 + 8))(lVar6,lVar5);
    bVar3 = false;
  }
  else {
    lVar9 = lVar6;
    (*pcVar13)(lVar6,1,lVar7);
    lVar2 = local_68;
    lVar8 = local_80;
    if ((int)lVar9 == 1) {
      (**(code **)(lVar14 + 8))(lVar12,lVar5);
      bVar3 = true;
    }
    else {
      local_88 = (long)*(int *)(lVar7 + 0x30);
      pcVar13 = *(code **)(local_68 + 0x20);
      (*pcVar13)(local_80,lVar12,lVar4);
      puVar1 = local_78;
      (*pcVar13)(local_78,lVar6,lVar4);
      uVar10 = local_70;
      _swift_getAssociatedConformanceWitness
                (local_70,param_3,lVar4,
                 PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
                 PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
                );
      bVar3 = Swift::Comparable::<_infix(lVar8,puVar1,lVar4,uVar10);
      pcVar13 = *(code **)(lVar2 + 8);
      (*pcVar13)(puVar1,lVar4);
      (*pcVar13)(lVar8,lVar4);
      lVar8 = local_88;
      pcVar13 = *(code **)(*(long *)(param_4 + -8) + 8);
      (*pcVar13)(lVar6 + local_88,param_4);
      (*pcVar13)(lVar12 + lVar8,param_4);
    }
  }
  return bVar3;
}

