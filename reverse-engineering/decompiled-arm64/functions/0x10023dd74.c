// rea decompile_all
// name: FUN_10023dd74
// address: 0x10023dd74
// body: available
// range: 0x10023dd74-0x10023de23 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10023dd74(long param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  
  uVar1 = *(undefined8 *)(param_2 + 0x10);
  uVar3 = *(undefined8 *)(param_2 + 0x18);
  uVar2 = 0xff;
  _swift_getAssociatedTypeWitness(0xff,uVar3,uVar1,0x10068b040,&TargetProtocolRequirement_10068b068)
  ;
  _swift_getAssociatedConformanceWitness
            (uVar3,uVar1,uVar2,0x10068b040,&TargetProtocolRequirement_10068b048);
  lVar4 = 0;
  _swift_getAssociatedTypeWitness(0,uVar3,uVar2,0x10068b0fc,&TargetProtocolRequirement_10068b114);
  uVar5 = (ulong)*(byte *)(*(long *)(lVar4 + -8) + 0x50);
                    /* WARNING: Could not recover jumptable at 0x00010023de20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(lVar4 + -8) + 8))(param_1 + uVar5 + 1 & (uVar5 ^ 0xffffffffffffffff),lVar4)
  ;
  return;
}

