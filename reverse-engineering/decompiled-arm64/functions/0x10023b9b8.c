// rea decompile_all
// name: FUN_10023b9b8
// address: 0x10023b9b8
// body: available
// range: 0x10023b9b8-0x10023bb2f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10023b9b8(undefined1 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  long param_5)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long extraout_x8;
  long unaff_x21;
  long lVar5;
  undefined1 auStack_80 [8];
  undefined1 *local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  uVar1 = 0xff;
  local_70 = param_2;
  uStack_68 = param_3;
  _swift_getAssociatedTypeWitness
            (0xff,param_5,param_4,0x10068b040,&TargetProtocolRequirement_10068b068);
  lVar4 = param_5;
  _swift_getAssociatedConformanceWitness
            (param_5,param_4,uVar1,0x10068b040,&TargetProtocolRequirement_10068b048);
  lVar2 = 0;
  _swift_getAssociatedTypeWitness(0,lVar4,uVar1,0x10068b0fc,&TargetProtocolRequirement_10068b114);
  lVar5 = *(long *)(lVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar5 + 0x40) + 0xfU & 0xfffffffffffffff0);
  uVar3 = param_4;
  (**(code **)(param_5 + 0x38))(param_4,param_5);
  *param_1 = (char)uVar3;
  local_78 = param_1;
  _swift_getAssociatedConformanceWitness
            (lVar4,uVar1,lVar2,0x10068b0fc,&TargetProtocolRequirement_10068b104);
  (**(code **)(lVar4 + 0x28))(auStack_80 + -extraout_x8,local_70,uStack_68,lVar2,lVar4);
  if (unaff_x21 == 0) {
    lVar4 = 0;
    FUN_10023cd14(0,param_4,param_5);
    (**(code **)(lVar5 + 0x20))(local_78 + *(int *)(lVar4 + 0x24),auStack_80 + -extraout_x8,lVar2);
  }
  return;
}

