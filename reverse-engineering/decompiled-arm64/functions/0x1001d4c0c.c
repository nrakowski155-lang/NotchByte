// rea decompile_all
// name: FUN_1001d4c0c
// address: 0x1001d4c0c
// body: available
// range: 0x1001d4c0c-0x1001d4d17 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1001d4c0c(long *param_1,long *param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  code *pcVar6;
  
  lVar2 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x18),*(undefined8 *)(param_3 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar5 = *(long *)(lVar2 + -8);
  uVar4 = (ulong)*(uint *)(lVar5 + 0x50) & 0xff;
  uVar1 = *(long *)(lVar5 + 0x40) + uVar4;
  lVar3 = (uVar1 & (uVar4 ^ 0xffffffffffffffff)) + *(long *)(lVar5 + 0x40);
  if (((uint)uVar4 < 8 && (*(uint *)(lVar5 + 0x50) & 0x100000) == 0) &&
      (lVar3 + 7U & 0xfffffffffffffff8) + 8 < 0x19) {
    pcVar6 = *(code **)(lVar5 + 0x10);
    (*pcVar6)(param_1,param_2,lVar2);
    (*pcVar6)(uVar1 + (long)param_1 & ~uVar4,uVar1 + (long)param_2 & ~uVar4,lVar2);
    *(undefined8 *)((long)param_1 + lVar3 + 7 & 0xfffffffffffffff8) =
         *(undefined8 *)((long)param_2 + lVar3 + 7 & 0xfffffffffffffff8);
  }
  else {
    lVar3 = *param_2;
    *param_1 = lVar3;
    param_1 = (long *)(lVar3 + ((ulong)((uint)uVar4 & 0xf8 ^ 0x1f8) & uVar4 + 0x10));
    _swift_retain();
  }
  return param_1;
}

