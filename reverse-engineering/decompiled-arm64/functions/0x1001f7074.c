// rea decompile_all
// name: FUN_1001f7074
// address: 0x1001f7074
// body: available
// range: 0x1001f7074-0x1001f729b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001f7074(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  long param_5)

{
  long lVar1;
  long lVar2;
  Optional OVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  LazyMapSequence LVar6;
  undefined *puVar7;
  undefined8 uVar8;
  TargetResilientWitness *pTVar9;
  undefined7 extraout_var;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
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
  undefined8 local_b8;
  undefined8 local_b0;
  long local_a8;
  long local_a0;
  long lStack_98;
  long local_88;
  long lStack_80;
  undefined *local_78;
  long local_70 [2];
  
  uVar12 = *(undefined8 *)(param_5 + 0x10);
  lVar10 = *(long *)(param_5 + 0x20);
  uVar4 = 0xff;
  local_120 = lVar10;
  local_110 = param_3;
  local_108 = param_4;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(lVar10 + 8),uVar12,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  local_118 = *(undefined8 *)(param_5 + 0x18);
  lVar1 = *(long *)(param_5 + 0x28);
  lVar2 = *(long *)(param_5 + 0x30);
  local_a8 = *(undefined8 *)(lVar2 + 8);
  local_a0 = *(undefined8 *)(lVar1 + 8);
  uVar5 = 0xff;
  local_b8 = uVar4;
  local_b0 = local_118;
  FUN_1001e06bc(0xff,&local_b8);
  LVar6 = Swift::LazyMapSequence::typeMetadataAccessor();
  puVar7 = PTR_Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__Sequence_1007020b8;
  _swift_getWitnessTable
            (PTR_Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__Sequence_1007020b8,
             LVar6.unknown);
  uVar8 = 0xff;
  FUN_1001e8430(0xff,LVar6.unknown,puVar7);
  puVar7 = PTR__Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__Collection_1007020c0;
  local_70[0] = lVar10;
  _swift_getWitnessTable
            (PTR__Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__Collection_1007020c0,
             LVar6.unknown,local_70);
  uVar4 = 0x1006280b0;
  local_78 = puVar7;
  _swift_getWitnessTable(0x1006280b0,uVar8,&local_78);
  pTVar9 = &TargetResilientWitness_100627738;
  local_88 = lVar2;
  lStack_80 = lVar1;
  _swift_getWitnessTable(&TargetResilientWitness_100627738,uVar5,&local_88);
  FUN_1001e1c88(0xff,uVar8,uVar4,pTVar9);
  OVar3 = Swift::Optional::typeMetadataAccessor();
  lVar10 = CONCAT71(extraout_var,OVar3.value);
  lVar13 = *(long *)(lVar10 + -8);
  lVar11 = (long)&local_120 - (*(long *)(lVar13 + 0x40) + 0xfU & 0xfffffffffffffff0);
  uVar5 = 0;
  FUN_1001e1ab0(0,uVar8,uVar4,pTVar9);
  FUN_1001e3fb0(lVar11,param_2,local_110,local_108,uVar5);
  uStack_d8 = local_118;
  local_d0 = local_120;
  local_b0 = local_118;
  local_a8 = local_120;
  uVar4 = 0;
  local_e0 = uVar12;
  lStack_c8 = lVar1;
  local_c0 = lVar2;
  local_b8 = uVar12;
  local_a0 = lVar1;
  lStack_98 = lVar2;
  FUN_1001f7448(0,&local_b8);
  FUN_1001c7aac(param_1,FUN_1001f742c,auStack_f0,lVar10,
                PTR___type_metadata_for_Swift_Never_100702648,uVar4,
                PTR___protocol_witness_table_for_Swift_Never___Swift_Error_in_Swift_100702658);
  (**(code **)(lVar13 + 8))(lVar11,lVar10);
  return;
}

