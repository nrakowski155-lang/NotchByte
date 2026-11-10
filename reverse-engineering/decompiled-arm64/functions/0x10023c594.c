// rea decompile_all
// name: FUN_10023c594
// address: 0x10023c594
// body: available
// range: 0x10023c594-0x10023c627 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10023c594(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  code *pcVar4;
  
  uVar1 = *(undefined8 *)(param_1 + 0x10);
  lVar3 = *(long *)(param_1 + 0x18);
  uVar2 = 0xff;
  _swift_getAssociatedTypeWitness(0xff,lVar3,uVar1,0x10068b040,&TargetProtocolRequirement_10068b068)
  ;
  _swift_getAssociatedConformanceWitness
            (lVar3,uVar1,uVar2,0x10068b040,&TargetProtocolRequirement_10068b048);
  pcVar4 = *(code **)(lVar3 + 0x70);
  _swift_checkMetadataState(0,uVar2);
  (*pcVar4)();
  return;
}

