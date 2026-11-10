// rea decompile_all
// name: FUN_1001e6f5c
// address: 0x1001e6f5c
// body: available
// range: 0x1001e6f5c-0x1001e7063 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001e6f5c(long param_1,long param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  
  puVar4 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  puVar3 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  uVar2 = *(undefined8 *)(param_2 + 0x10);
  lVar7 = *(long *)(param_2 + 0x18);
  lVar5 = 0;
  _swift_getAssociatedTypeWitness
            (0,lVar7,uVar2,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar11 = *(long *)(lVar5 + -8);
  (**(code **)(lVar11 + 8))(param_1,lVar5);
  lVar5 = *(long *)(lVar11 + 0x40);
  uVar9 = *(undefined8 *)(param_2 + 0x20);
  uVar6 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(lVar7 + 8),uVar2,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar7 = 0;
  _swift_getAssociatedTypeWitness(0,uVar9,uVar6,puVar4,puVar3);
  lVar11 = *(long *)(lVar7 + -8);
  uVar10 = (ulong)*(byte *)(lVar11 + 0x50);
  uVar1 = lVar5 + param_1 + uVar10;
  uVar8 = uVar1 & (uVar10 ^ 0xffffffffffffffff);
  (**(code **)(lVar11 + 0x30))(uVar8,1,lVar7);
  if ((int)uVar8 != 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001001e7060. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar11 + 8))(uVar1 & (uVar10 ^ 0xffffffffffffffff),lVar7);
  return;
}

