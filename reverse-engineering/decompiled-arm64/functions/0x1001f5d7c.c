// rea decompile_all
// name: FUN_1001f5d7c
// address: 0x1001f5d7c
// body: available
// range: 0x1001f5d7c-0x1001f5e6b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001f5d7c(undefined8 param_1,long param_2,code *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  TargetResilientWitness *pTVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  uVar6 = *(undefined8 *)(param_2 + 0x10);
  uVar7 = *(undefined8 *)(param_2 + 0x20);
  uVar1 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,uVar7,uVar6,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  uStack_58 = *(undefined8 *)(param_2 + 0x18);
  auVar8 = NEON_ext(*(undefined1 (*) [16])(param_2 + 0x28),*(undefined1 (*) [16])(param_2 + 0x28),8,
                    1);
  uStack_48 = auVar8._8_8_;
  local_50 = auVar8._0_8_;
  uVar2 = 0xff;
  local_60 = uVar1;
  FUN_1001e06bc(0xff,&local_60);
  uVar3 = 0xff;
  FUN_1001f22bc(0xff,uVar6,uVar2,uVar7);
  uVar1 = 0x100628330;
  _swift_getWitnessTable(0x100628330,uVar3);
  pTVar4 = &TargetResilientWitness_1006276d0;
  _swift_getWitnessTable(&TargetResilientWitness_1006276d0,uVar2);
  lVar5 = 0;
  (*param_3)(0,uVar3,uVar1,pTVar4);
  (**(code **)(*(long *)(lVar5 + -8) + 0x10))(param_1);
  return;
}

