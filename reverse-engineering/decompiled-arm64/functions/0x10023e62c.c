// rea decompile_all
// name: FUN_10023e62c
// address: 0x10023e62c
// body: available
// range: 0x10023e62c-0x10023e6eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_10023e62c(long *param_1,long *param_2,long param_3)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  
  lVar1 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x18),*(undefined8 *)(param_3 + 0x10),0x10068b040,
             &TargetProtocolRequirement_10068b068);
  lVar3 = *(long *)(lVar1 + -8);
  uVar4 = (ulong)*(uint *)(lVar3 + 0x50) & 0xff;
  uVar2 = ~uVar4;
  if (((uint)uVar4 < 8 && (*(uint *)(lVar3 + 0x50) & 0x100000) == 0) &&
      0xffffffffffffffe6 < (-uVar4 - 2 | uVar4) - *(long *)(lVar3 + 0x40)) {
    *(char *)param_1 = (char)*param_2;
    (**(code **)(lVar3 + 0x10))
              ((ulong)((long)param_1 + uVar4 + 1) & uVar2,(ulong)((long)param_2 + uVar4 + 1) & uVar2
               ,lVar1);
  }
  else {
    lVar1 = *param_2;
    *param_1 = lVar1;
    param_1 = (long *)(lVar1 + (uVar4 + 0x10 & uVar2));
    _swift_retain();
  }
  return param_1;
}

