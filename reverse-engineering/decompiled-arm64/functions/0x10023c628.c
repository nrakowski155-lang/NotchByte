// rea decompile_all
// name: FUN_10023c628
// address: 0x10023c628
// body: available
// range: 0x10023c628-0x10023c7a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10023c628(undefined1 *param_1,undefined8 param_2,undefined8 param_3,long param_4,
                  long param_5,long param_6)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long extraout_x8;
  long unaff_x21;
  long local_80;
  undefined1 *local_78;
  long local_70;
  long lStack_68;
  
  lVar1 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_5,param_3,0x10068b040,&TargetProtocolRequirement_10068b068);
  local_80 = *(long *)(lVar1 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_80 + 0x40) + 0xfU & 0xfffffffffffffff0);
  uVar2 = param_3;
  (**(code **)(param_5 + 0x38))(param_3,param_5);
  *param_1 = (char)uVar2;
  lVar4 = param_4;
  local_78 = param_1;
  (**(code **)(param_6 + 0x58))();
  lVar3 = param_5;
  local_70 = lVar4;
  lStack_68 = param_6;
  _swift_getAssociatedConformanceWitness
            (param_5,param_3,lVar1,0x10068b040,&TargetProtocolRequirement_10068b048);
  (**(code **)(lVar3 + 0x38))
            ((long)&local_80 - extraout_x8,&local_70,
             PTR___type_metadata_for_Foundation_Data_1006fd778,
             PTR___protocol_witness_table_for_Foundation_Data___Foundation_ContiguousBytes_in_Foundation_1006fd768
             ,lVar1,lVar3);
  (**(code **)(*(long *)(param_4 + -8) + 8))(param_2,param_4);
  if (unaff_x21 == 0) {
    lVar4 = 0;
    FUN_10023d9bc(0,param_3,param_5);
    (**(code **)(local_80 + 0x20))
              (local_78 + *(int *)(lVar4 + 0x24),(long)&local_80 - extraout_x8,lVar1);
  }
  return;
}

