// rea decompile_all
// name: FUN_100210b24
// address: 0x100210b24
// body: available
// range: 0x100210b24-0x100210cff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100210b24(long param_1,long param_2,long param_3,long param_4,undefined8 param_5,
                  undefined8 param_6)

{
  int iVar1;
  long lVar2;
  Optional OVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined7 extraout_var;
  long lVar7;
  code *pcVar8;
  long lVar9;
  undefined1 auStack_c0 [8];
  undefined8 local_b8;
  undefined8 local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  code *local_90;
  undefined1 *local_88;
  long local_80;
  long local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  lVar9 = *(long *)(param_4 + -8);
  local_88 = auStack_c0 + -(*(long *)(lVar9 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_a8 = *(long *)(param_3 + -8);
  lVar7 = (long)local_88 - (*(long *)(local_a8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar4 = 0;
  local_b0 = param_6;
  local_a0 = param_2;
  local_80 = param_3;
  local_78 = param_4;
  local_70 = param_5;
  local_68 = param_6;
  FUN_100213e30(0,&local_80);
  iVar1 = *(int *)(lVar4 + 0x38);
  lVar5 = 0;
  local_b8 = param_5;
  local_98 = (long)iVar1;
  _swift_getAssociatedTypeWitness
            (0,param_5,param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  local_90 = *(code **)(*(long *)(lVar5 + -8) + 0x38);
  (*local_90)(param_1 + iVar1,1,1,lVar5);
  lVar6 = 0;
  local_80 = param_3;
  local_78 = param_4;
  local_70 = param_5;
  local_68 = param_6;
  FUN_10020ef54(0,&local_80);
  lVar2 = local_a0;
  iVar1 = *(int *)(lVar6 + 0x34);
  pcVar8 = *(code **)(lVar9 + 0x10);
  (*pcVar8)(param_1 + *(int *)(lVar4 + 0x3c),local_a0 + iVar1,param_4);
  (**(code **)(local_a8 + 0x10))(lVar7,lVar2,param_3);
  Swift::Sequence::_makeIterator();
  (*pcVar8)(local_88,lVar2 + iVar1,param_4);
  Swift::Sequence::_makeIterator();
  (**(code **)(*(long *)(lVar6 + -8) + 8))(lVar2,lVar6);
  OVar3 = Swift::Optional::typeMetadataAccessor();
  lVar2 = local_98;
  (**(code **)(*(long *)(CONCAT71(extraout_var,OVar3.value) + -8) + 8))
            (param_1 + local_98,CONCAT71(extraout_var,OVar3.value));
  (*local_90)(param_1 + lVar2,1,1,lVar5);
  return;
}

