// rea decompile_all
// name: FUN_100202ac4
// address: 0x100202ac4
// body: available
// range: 0x100202ac4-0x100202c03 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100202ac4(long param_1,long param_2)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  
  puVar3 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  puVar2 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  lVar9 = *(long *)(param_2 + 0x20);
  uVar10 = *(undefined8 *)(param_2 + 0x10);
  lVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,lVar9,uVar10,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar13 = *(long *)(*(long *)(lVar4 + -8) + 0x40);
  (**(code **)(*(long *)(lVar4 + -8) + 8))(param_1,lVar4);
  uVar12 = *(undefined8 *)(param_2 + 0x30);
  uVar5 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(lVar9 + 8),uVar10,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar6 = 0;
  _swift_getAssociatedTypeWitness(0,uVar12,uVar5,puVar3,puVar2);
  lVar11 = *(long *)(lVar6 + -8);
  bVar1 = *(byte *)(lVar11 + 0x50);
  lVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_2 + 0x28),*(undefined8 *)(param_2 + 0x18),puVar3,puVar2);
  lVar9 = *(long *)(lVar4 + -8);
  uVar7 = (ulong)(*(byte *)(lVar9 + 0x50) | bVar1);
  uVar8 = param_1 + lVar13 + uVar7 + 1 & (uVar7 ^ 0xffffffffffffffff);
  uVar7 = *(ulong *)(lVar9 + 0x40);
  if (*(ulong *)(lVar9 + 0x40) <= *(ulong *)(lVar11 + 0x40)) {
    uVar7 = *(ulong *)(lVar11 + 0x40);
  }
  bVar1 = *(byte *)(uVar8 + uVar7);
  if (1 < bVar1) {
    return;
  }
  if (bVar1 != 1) {
    lVar4 = lVar6;
    lVar9 = lVar11;
  }
                    /* WARNING: Could not recover jumptable at 0x000100202be8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar9 + 8))(uVar8,lVar4);
  return;
}

