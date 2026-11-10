// rea decompile_all
// name: FUN_10023db74
// address: 0x10023db74
// body: available
// range: 0x10023db74-0x10023dc57 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10023db74(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  undefined *local_50;
  long local_48;
  
  local_50 = &DAT_10062bf50;
  uVar1 = *(undefined8 *)(param_1 + 0x10);
  uVar3 = *(ulong *)(param_1 + 0x18);
  uVar2 = 0xff;
  _swift_getAssociatedTypeWitness(0xff,uVar3,uVar1,0x10068b040,&TargetProtocolRequirement_10068b068)
  ;
  _swift_getAssociatedConformanceWitness
            (uVar3,uVar1,uVar2,0x10068b040,&TargetProtocolRequirement_10068b048);
  lVar4 = 0x13f;
  _swift_getAssociatedTypeWitness
            (0x13f,uVar3,uVar2,0x10068b0fc,&TargetProtocolRequirement_10068b114);
  if (uVar3 < 0x40) {
    local_48 = *(long *)(lVar4 + -8) + 0x40;
    _swift_initStructMetadata(param_1,0,2,&local_50,param_1 + 0x20);
  }
  return;
}

