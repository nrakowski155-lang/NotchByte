// rea decompile_all
// name: FUN_1001f8da8
// address: 0x1001f8da8
// body: available
// range: 0x1001f8da8-0x1001f8f6b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001f8da8(undefined8 param_1,undefined8 param_2,long param_3,long param_4,long param_5,
                  long param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  TargetResilientWitness *pTVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  long local_e0;
  long lStack_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  long local_b0;
  long lStack_a8;
  long local_a0;
  long local_98;
  long lStack_90;
  long local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  uVar7 = *(undefined8 *)(param_3 + 0x10);
  lVar6 = *(long *)(param_4 + 8);
  uVar9 = *(undefined8 *)(lVar6 + 8);
  uVar1 = 0xff;
  local_e0 = param_5;
  lStack_d8 = param_6;
  local_c8 = param_2;
  local_c0 = param_1;
  _swift_getAssociatedTypeWitness
            (0xff,uVar9,uVar7,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  local_d0 = *(undefined8 *)(param_3 + 0x18);
  lVar8 = *(long *)(param_6 + 8);
  local_70 = *(undefined8 *)(lVar8 + 8);
  lVar10 = *(long *)(param_5 + 8);
  uStack_68 = *(undefined8 *)(lVar10 + 8);
  uVar2 = 0xff;
  local_80 = uVar1;
  uStack_78 = local_d0;
  FUN_1001e06bc(0xff,&local_80);
  uVar3 = 0xff;
  FUN_1001f22bc(0xff,uVar7,uVar2,uVar9);
  uVar1 = 0x100628408;
  local_88 = lVar6;
  _swift_getWitnessTable(0x100628408,uVar3,&local_88);
  pTVar4 = &TargetResilientWitness_100627738;
  local_98 = lVar8;
  lStack_90 = lVar10;
  _swift_getWitnessTable(&TargetResilientWitness_100627738,uVar2,&local_98);
  lVar5 = 0;
  FUN_1001e1c88(0,uVar3,uVar1,pTVar4);
  lVar5 = (long)&local_e0 - (*(long *)(*(long *)(lVar5 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  uVar9 = 0;
  FUN_1001e1ab0(0,uVar3,uVar1,pTVar4);
  uVar1 = 0x1006284f4;
  local_a0 = param_4;
  _swift_getWitnessTable(0x1006284f4,uVar3,&local_a0);
  local_b0 = lStack_d8;
  lStack_a8 = local_e0;
  uVar3 = 0x100627830;
  _swift_getWitnessTable(0x100627830,uVar2,&local_b0);
  FUN_1001e6180(lVar5,local_c8,uVar9,uVar1,uVar3);
  FUN_1001f7eb8(local_c0,lVar5,uVar7,local_d0,lVar6,lVar10,lVar8);
  return;
}

