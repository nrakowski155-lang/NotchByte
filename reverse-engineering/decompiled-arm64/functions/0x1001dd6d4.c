// rea decompile_all
// name: FUN_1001dd6d4
// address: 0x1001dd6d4
// body: available
// range: 0x1001dd6d4-0x1001dd89b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001dd6d4(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,
                  code *param_5)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  code *local_70;
  undefined8 local_68;
  
  lVar1 = *(long *)(param_2 + 0x10);
  lVar2 = *(long *)(param_2 + 0x18);
  lVar11 = *(long *)(lVar2 + -8);
  lVar10 = (long)&local_70 - (*(long *)(lVar11 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar12 = *(long *)(lVar1 + -8);
  lVar13 = lVar10 - (*(long *)(lVar12 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar14 = lVar13 - (*(long *)(*(long *)(param_2 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_70 = param_5;
  local_68 = param_4;
  (**(code **)(*(long *)(param_2 + -8) + 0x10))(lVar14);
  lVar6 = lVar14;
  _swift_getEnumCaseMultiPayload(lVar14,param_2);
  bVar5 = (int)lVar6 != 1;
  if (bVar5) {
    (**(code **)(lVar12 + 0x20))(lVar13,lVar14,lVar1);
    (*local_70)(param_1,lVar1,param_3);
    (**(code **)(lVar12 + 8))(lVar13,lVar1);
    uVar9 = local_68;
  }
  else {
    (**(code **)(lVar11 + 0x20))(lVar10,lVar14,lVar2);
    uVar9 = local_68;
    (*local_70)(param_1,lVar2,local_68);
    (**(code **)(lVar11 + 8))(lVar10,lVar2);
  }
  puVar4 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  puVar3 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  uVar7 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,param_3,lVar1,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  uVar8 = 0xff;
  _swift_getAssociatedTypeWitness(0xff,uVar9,lVar2,puVar4,puVar3);
  uVar9 = 0;
  FUN_1001dcc58(0,uVar7,uVar8);
  _swift_storeEnumTagMultiPayload(param_1,uVar9,!bVar5);
  return;
}

