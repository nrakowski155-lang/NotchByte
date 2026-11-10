// rea decompile_all
// name: FUN_1001ef75c
// address: 0x1001ef75c
// body: available
// range: 0x1001ef75c-0x1001ef85f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001ef75c(long param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  code *UNRECOVERED_JUMPTABLE;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  
  puVar3 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  uVar1 = *(undefined8 *)(param_2 + 0x10);
  uVar2 = *(undefined8 *)(param_2 + 0x18);
  lVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar2,uVar1,PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar9 = *(long *)(lVar4 + -8);
  (**(code **)(lVar9 + 8))(param_1,lVar4);
  lVar9 = *(long *)(lVar9 + 0x40);
  lVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar2,uVar1,puVar3,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar8 = *(long *)(lVar4 + -8);
  uVar7 = (ulong)*(byte *)(lVar8 + 0x50);
  uVar6 = lVar9 + param_1 + uVar7 & (uVar7 ^ 0xffffffffffffffff);
  UNRECOVERED_JUMPTABLE = *(code **)(lVar8 + 8);
  (*UNRECOVERED_JUMPTABLE)(uVar6,lVar4);
  uVar6 = *(long *)(lVar8 + 0x40) + uVar7 + uVar6;
  uVar5 = uVar6 & (uVar7 ^ 0xffffffffffffffff);
  (**(code **)(lVar8 + 0x30))(uVar5,2,lVar4);
  if ((int)uVar5 != 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001001ef85c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar6 & (uVar7 ^ 0xffffffffffffffff),lVar4);
  return;
}

