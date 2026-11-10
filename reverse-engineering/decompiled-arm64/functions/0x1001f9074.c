// rea decompile_all
// name: thunk_FUN_1001f89e8
// address: 0x1001f9074
// body: available
// range: 0x1001f9074-0x1001f9077 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_1001f89e8(undefined8 param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  TargetResilientWitness *pTVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  long lStack_98;
  long lStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  uVar7 = *(undefined8 *)(param_3 + 0x10);
  lVar9 = *(long *)(param_3 + 0x20);
  uVar8 = *(undefined8 *)(lVar9 + 8);
  uVar3 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,uVar8,uVar7,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  uStack_78 = *(undefined8 *)(param_3 + 0x18);
  lVar1 = *(long *)(param_3 + 0x28);
  lVar2 = *(long *)(param_3 + 0x30);
  uStack_70 = *(undefined8 *)(lVar2 + 8);
  uStack_68 = *(undefined8 *)(lVar1 + 8);
  uVar4 = 0xff;
  uStack_80 = uVar3;
  FUN_1001e06bc(0xff,&uStack_80);
  uVar5 = 0xff;
  FUN_1001f22bc(0xff,uVar7,uVar4,uVar8);
  uVar3 = 0x100628408;
  lStack_88 = lVar9;
  _swift_getWitnessTable(0x100628408,uVar5,&lStack_88);
  pTVar6 = &TargetResilientWitness_100627738;
  lStack_98 = lVar2;
  lStack_90 = lVar1;
  _swift_getWitnessTable(&TargetResilientWitness_100627738,uVar4,&lStack_98);
  uVar4 = 0;
  FUN_1001e1ab0(0,uVar5,uVar3,pTVar6);
  FUN_1001e30a0(param_1,param_2,uVar4);
  return;
}

