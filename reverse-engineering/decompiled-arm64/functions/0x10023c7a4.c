// rea decompile_all
// name: FUN_10023c7a4
// address: 0x10023c7a4
// body: available
// range: 0x10023c7a4-0x10023c8db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10023c7a4(undefined1 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  long param_5)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  long extraout_x8;
  long lVar4;
  long unaff_x21;
  undefined1 auStack_70 [8];
  undefined1 *local_68;
  
  lVar1 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_5,param_4,0x10068b040,&TargetProtocolRequirement_10068b068);
  lVar4 = *(long *)(lVar1 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar4 + 0x40) + 0xfU & 0xfffffffffffffff0);
  uVar2 = param_4;
  (**(code **)(param_5 + 0x38))(param_4,param_5);
  *param_1 = (char)uVar2;
  lVar3 = param_5;
  local_68 = param_1;
  _swift_getAssociatedConformanceWitness
            (param_5,param_4,lVar1,0x10068b040,&TargetProtocolRequirement_10068b048);
  (**(code **)(lVar3 + 0x40))(auStack_70 + -extraout_x8,param_2,param_3,lVar1,lVar3);
  if (unaff_x21 == 0) {
    lVar3 = 0;
    FUN_10023d9bc(0,param_4,param_5);
    (**(code **)(lVar4 + 0x20))(local_68 + *(int *)(lVar3 + 0x24),auStack_70 + -extraout_x8,lVar1);
  }
  return;
}

