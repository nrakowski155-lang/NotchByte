// rea decompile_all
// name: FUN_10047fc24
// address: 0x10047fc24
// body: available
// range: 0x10047fc24-0x10047fdd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10047fc24(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  long param_5)

{
  Optional OVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined7 extraout_var;
  long lVar5;
  long extraout_x8;
  long extraout_x8_00;
  undefined1 *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined1 auStack_80 [8];
  long local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  uVar2 = 0xff;
  local_70 = param_2;
  local_68 = param_1;
  _swift_getAssociatedTypeWitness
            (0xff,param_5,param_3,0x10068f078,&TargetProtocolRequirement_10068f088);
  lVar3 = param_5;
  _swift_getAssociatedConformanceWitness
            (param_5,param_3,uVar2,0x10068f078,&TargetProtocolRequirement_10068f080);
  lVar4 = 0xff;
  _swift_getAssociatedTypeWitness(0xff,lVar3,uVar2,0x10068f0b0,&TargetProtocolRequirement_10068f0c0)
  ;
  OVar1 = Swift::Optional::typeMetadataAccessor();
  local_78 = CONCAT71(extraout_var,OVar1.value);
  lVar8 = *(long *)(local_78 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  puVar6 = auStack_80 + -extraout_x8;
  lVar5 = 0;
  _swift_checkMetadataState(0,uVar2);
  lVar9 = *(long *)(lVar5 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar9 + 0x40) + 0xfU & 0xfffffffffffffff0);
  (**(code **)(param_5 + 0x18))((long)puVar6 - extraout_x8_00,param_3,param_5);
  lVar7 = *(long *)(lVar4 + -8);
  (**(code **)(lVar7 + 0x10))(puVar6,local_70,lVar4);
  (**(code **)(lVar7 + 0x38))(puVar6,0,1,lVar4);
  (**(code **)(lVar3 + 0x20))(local_68,puVar6,lVar5,lVar3);
  (**(code **)(lVar8 + 8))(puVar6,local_78);
  (**(code **)(lVar9 + 8))((long)puVar6 - extraout_x8_00,lVar5);
  return;
}

