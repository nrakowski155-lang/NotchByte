// rea decompile_all
// name: FUN_1001f8118
// address: 0x1001f8118
// body: available
// range: 0x1001f8118-0x1001f8273 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001f8118(undefined8 param_1,long param_2,code *param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  TargetResilientWitness *pTVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 auStack_b0 [8];
  code *local_a8;
  undefined8 local_a0;
  long local_98;
  long lStack_90;
  long local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  uVar9 = *(undefined8 *)(param_2 + 0x10);
  lVar8 = *(long *)(param_2 + 0x20);
  uVar11 = *(undefined8 *)(lVar8 + 8);
  uVar3 = 0xff;
  local_a8 = param_3;
  local_a0 = param_1;
  _swift_getAssociatedTypeWitness
            (0xff,uVar11,uVar9,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  uVar10 = *(undefined8 *)(param_2 + 0x18);
  lVar1 = *(long *)(param_2 + 0x28);
  lVar2 = *(long *)(param_2 + 0x30);
  local_70 = *(undefined8 *)(lVar2 + 8);
  uStack_68 = *(undefined8 *)(lVar1 + 8);
  uVar4 = 0xff;
  local_80 = uVar3;
  uStack_78 = uVar10;
  FUN_1001e06bc(0xff,&local_80);
  uVar5 = 0xff;
  FUN_1001f22bc(0xff,uVar9,uVar4,uVar11);
  uVar3 = 0x100628408;
  local_88 = lVar8;
  _swift_getWitnessTable(0x100628408,uVar5,&local_88);
  pTVar6 = &TargetResilientWitness_100627738;
  local_98 = lVar2;
  lStack_90 = lVar1;
  _swift_getWitnessTable(&TargetResilientWitness_100627738,uVar4,&local_98);
  lVar7 = 0;
  FUN_1001e1c88(0,uVar5,uVar3,pTVar6);
  lVar7 = *(long *)(*(long *)(lVar7 + -8) + 0x40);
  FUN_1001e1ab0(0,uVar5,uVar3,pTVar6);
  (*local_a8)(auStack_b0 + -(lVar7 + 0xfU & 0xfffffffffffffff0));
  FUN_1001f7eb8(local_a0,auStack_b0 + -(lVar7 + 0xfU & 0xfffffffffffffff0),uVar9,uVar10,lVar8,lVar1,
                lVar2);
  return;
}

