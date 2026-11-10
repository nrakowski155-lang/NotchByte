// rea decompile_all
// name: FUN_10023c484
// address: 0x10023c484
// body: available
// range: 0x10023c484-0x10023c593 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10023c484(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long extraout_x8;
  code *pcVar6;
  
  uVar1 = *(undefined8 *)(param_2 + 0x10);
  lVar2 = *(long *)(param_2 + 0x18);
  uVar3 = 0xff;
  _swift_getAssociatedTypeWitness(0xff,lVar2,uVar1,0x10068b040,&TargetProtocolRequirement_10068b068)
  ;
  lVar4 = lVar2;
  _swift_getAssociatedConformanceWitness
            (lVar2,uVar1,uVar3,0x10068b040,&TargetProtocolRequirement_10068b048);
  lVar5 = 0;
  _swift_getAssociatedTypeWitness(0,lVar4,uVar3,0x10068b0fc,&TargetProtocolRequirement_10068b114);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(long *)(*(long *)(lVar5 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  pcVar6 = *(code **)(lVar4 + 0x50);
  _swift_checkMetadataState(0,uVar3);
  (*pcVar6)(&stack0xffffffffffffffa0 + -extraout_x8);
  FUN_10023c2e0(param_1,&stack0xffffffffffffffa0 + -extraout_x8,uVar1,lVar2);
  return;
}

