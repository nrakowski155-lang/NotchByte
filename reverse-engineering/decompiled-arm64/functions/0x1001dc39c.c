// rea decompile_all
// name: FUN_1001dc39c
// address: 0x1001dc39c
// body: available
// range: 0x1001dc39c-0x1001dc45f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1001dc39c(long *param_1,long *param_2,long param_3)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  
  lVar1 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x18),*(undefined8 *)(param_3 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar3 = *(long *)(lVar1 + -8);
  uVar2 = (ulong)*(uint *)(lVar3 + 0x50) & 0xff;
  if (((uint)uVar2 < 8 && (*(uint *)(lVar3 + 0x50) & 0x100000) == 0) &&
      0xffffffffffffffe6 < (-uVar2 - 9 | uVar2) - *(long *)(lVar3 + 0x40)) {
    *param_1 = *param_2;
    (**(code **)(lVar3 + 0x10))
              ((long)param_1 + uVar2 + 8 & (uVar2 ^ 0xffffffffffffffff),
               (long)param_2 + uVar2 + 8 & (uVar2 ^ 0xffffffffffffffff),lVar1);
  }
  else {
    lVar1 = *param_2;
    *param_1 = lVar1;
    param_1 = (long *)(lVar1 + ((ulong)((uint)uVar2 & 0xf8 ^ 0x1f8) & uVar2 + 0x10));
    _swift_retain();
  }
  return param_1;
}

