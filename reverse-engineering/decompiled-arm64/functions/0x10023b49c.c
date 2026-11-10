// rea decompile_all
// name: FUN_10023b49c
// address: 0x10023b49c
// body: available
// range: 0x10023b49c-0x10023b65f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10023b49c(undefined1 *param_1,undefined8 param_2,undefined8 param_3,long param_4,
                  long param_5,long param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long extraout_x8;
  long unaff_x21;
  long local_90;
  undefined1 *local_88;
  undefined8 local_80;
  long lStack_78;
  long local_70;
  long lStack_68;
  
  uVar2 = 0xff;
  local_80 = param_2;
  lStack_78 = param_4;
  _swift_getAssociatedTypeWitness
            (0xff,param_5,param_3,0x10068b040,&TargetProtocolRequirement_10068b068);
  lVar3 = param_5;
  _swift_getAssociatedConformanceWitness
            (param_5,param_3,uVar2,0x10068b040,&TargetProtocolRequirement_10068b048);
  lVar4 = 0;
  _swift_getAssociatedTypeWitness(0,lVar3,uVar2,0x10068b0fc,&TargetProtocolRequirement_10068b114);
  local_90 = *(long *)(lVar4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_90 + 0x40) + 0xfU & 0xfffffffffffffff0);
  uVar5 = param_3;
  (**(code **)(param_5 + 0x38))(param_3,param_5);
  lVar7 = lStack_78;
  uVar1 = local_80;
  *param_1 = (char)uVar5;
  lVar6 = lStack_78;
  local_88 = param_1;
  (**(code **)(param_6 + 0x48))();
  local_70 = lVar6;
  lStack_68 = param_6;
  _swift_getAssociatedConformanceWitness
            (lVar3,uVar2,lVar4,0x10068b0fc,&TargetProtocolRequirement_10068b104);
  (**(code **)(lVar3 + 8))
            ((long)&local_90 - extraout_x8,&local_70,
             PTR___type_metadata_for_Foundation_Data_1006fd778,
             PTR___protocol_witness_table_for_Foundation_Data___Foundation_ContiguousBytes_in_Foundation_1006fd768
             ,lVar4,lVar3);
  (**(code **)(*(long *)(lVar7 + -8) + 8))(uVar1,lVar7);
  if (unaff_x21 == 0) {
    lVar7 = 0;
    FUN_10023cd14(0,param_3,param_5);
    (**(code **)(local_90 + 0x20))
              (local_88 + *(int *)(lVar7 + 0x24),(long)&local_90 - extraout_x8,lVar4);
  }
  return;
}

