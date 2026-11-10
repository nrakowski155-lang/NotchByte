// rea decompile_all
// name: FUN_10043fcf4
// address: 0x10043fcf4
// body: available
// range: 0x10043fcf4-0x10043fd7b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10043fcf4(undefined8 *param_1,long param_2,undefined8 param_3,code *param_4)

{
  TargetProtocolConformanceDescriptor *pTVar1;
  undefined8 uVar2;
  TargetProtocolConformanceDescriptor *pTVar3;
  undefined8 local_48;
  
  pTVar1 = &TargetProtocolConformanceDescriptor_100673c58;
  _swift_getWitnessTable(&TargetProtocolConformanceDescriptor_100673c58);
  uVar2 = 0xff;
  FUN_1004417f8(0xff,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x18));
  pTVar3 = &TargetProtocolConformanceDescriptor_100673f00;
  _swift_getWitnessTable(&TargetProtocolConformanceDescriptor_100673f00,uVar2);
  (*param_4)(&local_48,param_1,param_2,pTVar1,pTVar3);
  *param_1 = local_48;
  return;
}

