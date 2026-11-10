// rea decompile_all
// name: FUN_1001d8520
// address: 0x1001d8520
// body: available
// range: 0x1001d8520-0x1001d8707 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001d8520(long param_1,undefined8 param_2,long param_3,undefined8 param_4,
                  undefined8 param_5)

{
  int iVar1;
  Optional OVar2;
  long lVar3;
  undefined7 extraout_var;
  long lVar4;
  code *pcVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long local_b0;
  long lStack_a8;
  undefined8 local_a0;
  long local_98;
  long local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  
  lVar3 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,param_5,param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  OVar2 = Swift::Optional::typeMetadataAccessor();
  lStack_a8 = CONCAT71(extraout_var,OVar2.value);
  local_b0 = *(long *)(lStack_a8 + -8);
  lVar8 = (long)&local_b0 - (*(long *)(local_b0 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar6 = *(long *)(lVar3 + -8);
  lVar7 = lVar8 - (*(long *)(lVar6 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar9 = *(long *)(param_3 + -8);
  local_98 = param_1;
  (**(code **)(lVar9 + 0x10))(param_1,param_2,param_3);
  local_a0 = param_4;
  local_80 = param_3;
  uStack_78 = param_4;
  local_70 = param_5;
  (extension_Swift)::Swift::Collection::_firstIndex();
  pcVar5 = *(code **)(lVar6 + 0x30);
  lVar4 = lVar8;
  (*pcVar5)(lVar8,1,lVar3);
  if ((int)lVar4 == 1) {
    Swift::Collection::_get_endIndex();
    (**(code **)(lVar9 + 8))(param_2,param_3);
    lVar4 = lVar8;
    (*pcVar5)(lVar8,1,lVar3);
    if ((int)lVar4 != 1) {
      (**(code **)(local_b0 + 8))(lVar8,lStack_a8);
    }
  }
  else {
    (**(code **)(lVar9 + 8))(param_2,param_3);
    (**(code **)(lVar6 + 0x20))(lVar7,lVar8,lVar3);
  }
  lVar4 = 0;
  FUN_1001d87a4(0,param_3,local_a0,param_5);
  iVar1 = *(int *)(lVar4 + 0x2c);
  lVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_5,param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  (**(code **)(*(long *)(lVar4 + -8) + 0x20))(local_98 + iVar1,lVar7,lVar4);
  return;
}

