// rea decompile_all
// name: FUN_10047e14c
// address: 0x10047e14c
// body: available
// range: 0x10047e14c-0x10047e26f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010047e1ec) */

void FUN_10047e14c(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4,
                  long param_5)

{
  long lVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_3 == 0) {
    lVar1 = 0;
    _swift_getAssociatedTypeWitness
              (0,*(undefined8 *)(param_5 + 8),param_4,0x10068f0b0,
               &TargetProtocolRequirement_10068f0b8);
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)(lVar1 + -8) + 0x38);
  }
  else {
    lVar1 = 0;
    _swift_getAssociatedTypeWitness
              (0,*(undefined8 *)(param_5 + 8),param_4,0x10068f0b0,
               &TargetProtocolRequirement_10068f0b8);
    _swift_getAssociatedConformanceWitness
              (param_5,param_4,lVar1,0x10068f204,&TargetProtocolRequirement_10068f214);
    _swift_bridgeObjectRetain(param_3);
    FUN_10049e7f0(param_1,param_2,param_3,lVar1,param_5);
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)(lVar1 + -8) + 0x38);
  }
                    /* WARNING: Could not recover jumptable at 0x00010047e26c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,param_3 == 0,1,lVar1);
  return;
}

