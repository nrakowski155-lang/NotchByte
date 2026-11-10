// rea decompile_all
// name: FUN_1001c64c8
// address: 0x1001c64c8
// body: available
// range: 0x1001c64c8-0x1001c66f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001c64c8(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  code *pcVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  undefined1 auStack_d0 [8];
  long local_c8;
  undefined1 *local_c0;
  long local_b8;
  undefined8 local_b0;
  long local_a8;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  puVar1 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  uVar12 = *(undefined8 *)(param_3 + 0x18);
  lVar5 = 0;
  local_b0 = param_2;
  _swift_getAssociatedTypeWitness
            (0,param_5,uVar12,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  local_c8 = *(long *)(lVar5 + -8);
  uVar8 = *(long *)(local_c8 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_c0 = auStack_d0 + -uVar8;
  lVar16 = (long)local_c0 - uVar8;
  uVar13 = *(undefined8 *)(param_3 + 0x10);
  lVar6 = 0;
  local_b8 = lVar5;
  local_a8 = param_3;
  _swift_getAssociatedTypeWitness(0,param_4,uVar13,puVar2,puVar1);
  lVar11 = *(long *)(lVar6 + -8);
  uVar8 = *(long *)(lVar11 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar14 = lVar16 - uVar8;
  lVar15 = lVar14 - uVar8;
  lVar5 = 0;
  local_80 = uVar13;
  uStack_78 = uVar12;
  local_70 = param_4;
  uStack_68 = param_5;
  FUN_1001c5a50(0,&local_80);
  lVar10 = lVar15 - (*(long *)(*(long *)(lVar5 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  (**(code **)(*(long *)(lVar5 + -8) + 0x10))(lVar10,local_b0,lVar5);
  lVar7 = lVar10;
  _swift_getEnumCaseMultiPayload(lVar10,lVar5);
  lVar4 = local_b8;
  lVar5 = local_c8;
  if ((int)lVar7 == 1) {
    (**(code **)(local_c8 + 0x20))(lVar16,lVar10,local_b8);
    puVar3 = local_c0;
    Swift::Collection::_index();
    (**(code **)(lVar5 + 8))(lVar16,lVar4);
    FUN_1001c5b60(param_1,puVar3,uVar13,uVar12,param_4,param_5);
  }
  else {
    (**(code **)(lVar11 + 0x20))(lVar15,lVar10,lVar6);
    Swift::Collection::_index();
    FUN_1001c5f4c(param_1,lVar14,local_a8,param_4,param_5);
    pcVar9 = *(code **)(lVar11 + 8);
    (*pcVar9)(lVar14,lVar6);
    (*pcVar9)(lVar15,lVar6);
  }
  return;
}

