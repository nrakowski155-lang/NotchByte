// rea decompile_all
// name: FUN_10047e774
// address: 0x10047e774
// body: available
// range: 0x10047e774-0x10047e863 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10047e774(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  long lVar1;
  long extraout_x8;
  long lVar2;
  
  lVar1 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_4,param_3,0x10068f078,&TargetProtocolRequirement_10068f088);
  lVar2 = *(long *)(lVar1 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar2 + 0x40) + 0xfU & 0xfffffffffffffff0);
  (**(code **)(param_4 + 0x18))(&stack0xffffffffffffffb0 + -extraout_x8,param_3,param_4);
  _swift_getAssociatedConformanceWitness
            (param_4,param_3,lVar1,0x10068f078,&TargetProtocolRequirement_10068f080);
  (**(code **)(param_4 + 0x18))(param_1,param_2,lVar1,param_4);
  (**(code **)(lVar2 + 8))(&stack0xffffffffffffffb0 + -extraout_x8,lVar1);
  return;
}

