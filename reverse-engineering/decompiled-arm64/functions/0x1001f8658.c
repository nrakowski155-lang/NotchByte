// rea decompile_all
// name: FUN_1001f8658
// address: 0x1001f8658
// body: available
// range: 0x1001f8658-0x1001f8843 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001f8658(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  long param_5)

{
  long lVar1;
  long lVar2;
  Optional OVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  TargetResilientWitness *pTVar7;
  undefined7 extraout_var;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 uVar12;
  long local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined1 auStack_f0 [16];
  undefined8 local_e0;
  undefined8 uStack_d8;
  long local_d0;
  long lStack_c8;
  long local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  long local_a0;
  long lStack_98;
  long local_90;
  long local_80;
  long lStack_78;
  long local_70 [2];
  long lVar8;
  
  uVar10 = *(undefined8 *)(param_5 + 0x10);
  lVar11 = *(long *)(param_5 + 0x20);
  uVar12 = *(undefined8 *)(lVar11 + 8);
  uVar4 = 0xff;
  local_110 = param_3;
  local_108 = param_4;
  _swift_getAssociatedTypeWitness
            (0xff,uVar12,uVar10,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  local_118 = *(undefined8 *)(param_5 + 0x18);
  lVar1 = *(long *)(param_5 + 0x28);
  lVar2 = *(long *)(param_5 + 0x30);
  local_a0 = *(undefined8 *)(lVar2 + 8);
  lStack_98 = *(undefined8 *)(lVar1 + 8);
  uVar5 = 0xff;
  local_b0 = uVar4;
  uStack_a8 = local_118;
  FUN_1001e06bc(0xff,&local_b0);
  uVar6 = 0xff;
  FUN_1001f22bc(0xff,uVar10,uVar5,uVar12);
  uVar4 = 0x100628408;
  local_70[0] = lVar11;
  _swift_getWitnessTable(0x100628408,uVar6,local_70);
  pTVar7 = &TargetResilientWitness_100627738;
  local_80 = lVar2;
  lStack_78 = lVar1;
  _swift_getWitnessTable(&TargetResilientWitness_100627738,uVar5,&local_80);
  FUN_1001e1c88(0xff,uVar6,uVar4,pTVar7);
  OVar3 = Swift::Optional::typeMetadataAccessor();
  lVar8 = CONCAT71(extraout_var,OVar3.value);
  local_120 = *(long *)(lVar8 + -8);
  lVar9 = (long)&local_120 - (*(long *)(local_120 + 0x40) + 0xfU & 0xfffffffffffffff0);
  uVar5 = 0;
  FUN_1001e1ab0(0,uVar6,uVar4,pTVar7);
  FUN_1001e3fb0(lVar9,param_2,local_110,local_108,uVar5);
  uStack_d8 = local_118;
  uStack_a8 = local_118;
  uVar4 = 0;
  local_e0 = uVar10;
  local_d0 = lVar11;
  lStack_c8 = lVar1;
  local_c0 = lVar2;
  local_b0 = uVar10;
  local_a0 = lVar11;
  lStack_98 = lVar1;
  local_90 = lVar2;
  FUN_1001f89dc(0,&local_b0);
  FUN_1001c7aac(param_1,FUN_1001f8998,auStack_f0,lVar8,PTR___type_metadata_for_Swift_Never_100702648
                ,uVar4,PTR___protocol_witness_table_for_Swift_Never___Swift_Error_in_Swift_100702658
               );
  (**(code **)(local_120 + 8))(lVar9,lVar8);
  return;
}

