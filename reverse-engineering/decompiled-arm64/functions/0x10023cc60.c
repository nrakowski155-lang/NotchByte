// rea decompile_all
// name: FUN_10023cc60
// address: 0x10023cc60
// body: available
// range: 0x10023cc60-0x10023cd0f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10023cc60(undefined1 *param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  
  uVar2 = param_2;
  (**(code **)(param_3 + 0x38))();
  *param_1 = (char)uVar2;
  uVar2 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_3,param_2,0x10068b040,&TargetProtocolRequirement_10068b068);
  lVar3 = 0;
  FUN_10023d9bc(0,param_2,param_3);
  iVar1 = *(int *)(lVar3 + 0x24);
  _swift_getAssociatedConformanceWitness
            (param_3,param_2,uVar2,0x10068b040,&TargetProtocolRequirement_10068b048);
  FUN_10023f410(param_1 + iVar1,1,uVar2,param_3);
  return;
}

