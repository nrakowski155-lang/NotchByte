// rea decompile_all
// name: FUN_10023c2e0
// address: 0x10023c2e0
// body: available
// range: 0x10023c2e0-0x10023c3bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10023c2e0(undefined1 *param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  
  uVar3 = param_3;
  (**(code **)(param_4 + 0x38))(param_3,param_4);
  *param_1 = (char)uVar3;
  lVar2 = 0;
  FUN_10023cd14(0,param_3,param_4);
  iVar1 = *(int *)(lVar2 + 0x24);
  uVar3 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,param_4,param_3,0x10068b040,&TargetProtocolRequirement_10068b068);
  _swift_getAssociatedConformanceWitness
            (param_4,param_3,uVar3,0x10068b040,&TargetProtocolRequirement_10068b048);
  lVar2 = 0;
  _swift_getAssociatedTypeWitness(0,param_4,uVar3,0x10068b0fc,&TargetProtocolRequirement_10068b114);
                    /* WARNING: Could not recover jumptable at 0x00010023c3bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(lVar2 + -8) + 0x20))(param_1 + iVar1,param_2,lVar2);
  return;
}

