// rea decompile_all
// name: FUN_100224110
// address: 0x100224110
// body: available
// range: 0x100224110-0x1002241df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100224110(long param_1,long param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  
  lVar2 = *(long *)(param_2 + 0x10);
  lVar3 = *(long *)(lVar2 + -8);
  (**(code **)(lVar3 + 8))(param_1,lVar2);
  uVar1 = param_1 + *(long *)(lVar3 + 0x40) + 7U & 0xfffffffffffffff8;
  _swift_release(*(undefined8 *)(uVar1 + 8));
  lVar3 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_2 + 0x18),lVar2,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar2 = *(long *)(lVar3 + -8);
  uVar4 = (ulong)*(byte *)(lVar2 + 0x50);
  uVar1 = uVar1 + (uVar4 | 7) + 0x19 & ((uVar4 | 7) ^ 0xffffffffffffffff);
  UNRECOVERED_JUMPTABLE = *(code **)(lVar2 + 8);
  (*UNRECOVERED_JUMPTABLE)(uVar1,lVar3);
                    /* WARNING: Could not recover jumptable at 0x0001002241dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long *)(lVar2 + 0x40) + uVar4 + uVar1 & (uVar4 ^ 0xffffffffffffffff),lVar3);
  return;
}

