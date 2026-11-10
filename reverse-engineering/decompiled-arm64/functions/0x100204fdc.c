// rea decompile_all
// name: FUN_100204fdc
// address: 0x100204fdc
// body: available
// range: 0x100204fdc-0x1002051f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100204fdc(uint *param_1,long param_2)

{
  ulong uVar1;
  uint uVar2;
  byte bVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  ulong uVar14;
  uint uVar15;
  uint uVar16;
  code *pcVar17;
  
  lVar11 = *(long *)(param_2 + 0x20);
  uVar10 = *(undefined8 *)(param_2 + 0x10);
  lVar6 = 0;
  _swift_getAssociatedTypeWitness
            (0,lVar11,uVar10,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar8 = *(long *)(lVar6 + -8);
  uVar9 = *(ulong *)(lVar8 + 0x40);
  uVar14 = (ulong)*(byte *)(lVar8 + 0x50);
  uVar1 = (uVar9 + uVar14 & (uVar14 ^ 0xffffffffffffffff)) + uVar9;
  if (uVar1 <= uVar9) {
    uVar1 = uVar9;
  }
  bVar3 = *(byte *)((long)param_1 + uVar1);
  uVar16 = (uint)bVar3;
  if (1 < bVar3) {
    uVar15 = (uint)uVar1;
    uVar2 = 4;
    if (uVar15 < 4) {
      uVar2 = uVar15;
    }
    if ((int)uVar2 < 2) {
      if (uVar2 == 0) goto LAB_1002050d8;
      uVar16 = (uint)(byte)*param_1;
    }
    else if (uVar2 == 2) {
      uVar16 = (uint)(ushort)*param_1;
    }
    else if (uVar2 == 3) {
      uVar16 = (uint)(uint3)*param_1;
    }
    else {
      uVar16 = *param_1;
    }
    if (uVar15 < 4) {
      uVar16 = (uVar16 | bVar3 - 2 << (ulong)((uVar15 & 3) << 3)) + 2;
    }
    else {
      uVar16 = uVar16 + 2;
    }
  }
LAB_1002050d8:
  pcVar17 = *(code **)(lVar8 + 8);
  (*pcVar17)(param_1,lVar6);
  if (uVar16 == 1) {
    (*pcVar17)((ulong)(uVar9 + uVar14 + (long)param_1) & ~uVar14,lVar6);
  }
  uVar12 = *(undefined8 *)(param_2 + 0x30);
  uVar7 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(lVar11 + 8),uVar10,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  puVar5 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  puVar4 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  lVar11 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar12,uVar7,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar13 = *(long *)(lVar11 + -8);
  bVar3 = *(byte *)(lVar13 + 0x50);
  lVar6 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_2 + 0x28),*(undefined8 *)(param_2 + 0x18),puVar5,puVar4);
  lVar8 = *(long *)(lVar6 + -8);
  uVar9 = (ulong)(*(byte *)(lVar8 + 0x50) | bVar3);
  uVar9 = (ulong)((long)param_1 + uVar9 + uVar1 + 1) & (uVar9 ^ 0xffffffffffffffff);
  uVar1 = *(ulong *)(lVar8 + 0x40);
  if (*(ulong *)(lVar8 + 0x40) <= *(ulong *)(lVar13 + 0x40)) {
    uVar1 = *(ulong *)(lVar13 + 0x40);
  }
  bVar3 = *(byte *)(uVar9 + uVar1);
  if (bVar3 < 2) {
    if (bVar3 != 1) {
      lVar6 = lVar11;
      lVar8 = lVar13;
    }
                    /* WARNING: Could not recover jumptable at 0x0001002051d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar8 + 8))(uVar9,lVar6);
    return;
  }
  return;
}

