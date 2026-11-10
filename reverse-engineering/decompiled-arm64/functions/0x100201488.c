// rea decompile_all
// name: FUN_100201488
// address: 0x100201488
// body: available
// range: 0x100201488-0x10020161b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100201488(long param_1,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  byte bVar4;
  long lVar5;
  ulong uVar6;
  uint *puVar7;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  uint uVar15;
  
  lVar12 = *(long *)(param_2 + 0x10);
  lVar13 = *(long *)(lVar12 + -8);
  (**(code **)(lVar13 + 8))(param_1,lVar12);
  uVar1 = *(long *)(lVar13 + 0x40) + 7;
  _swift_release(*(undefined8 *)((uVar1 + param_1 & 0xfffffffffffffff8) + 8));
  lVar14 = *(long *)(param_2 + 0x20);
  lVar5 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(lVar14 + 8),lVar12,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar8 = *(long *)(lVar5 + -8);
  lVar13 = *(long *)(*(long *)(param_2 + 0x18) + -8);
  uVar6 = (ulong)(*(byte *)(lVar13 + 0x50) | *(byte *)(lVar8 + 0x50));
  uVar1 = (uVar1 & 0xfffffffffffffff8) + uVar6 + 0x10;
  puVar7 = (uint *)(uVar1 + param_1 & (uVar6 ^ 0xffffffffffffffff));
  uVar2 = *(ulong *)(lVar13 + 0x40);
  if (*(ulong *)(lVar13 + 0x40) <= *(ulong *)(lVar8 + 0x40)) {
    uVar2 = *(ulong *)(lVar8 + 0x40);
  }
  bVar4 = *(byte *)((long)puVar7 + uVar2);
  uVar10 = (uint)bVar4;
  if (1 < bVar4) {
    uVar15 = (uint)uVar2;
    uVar11 = 4;
    if (uVar15 < 4) {
      uVar11 = uVar15;
    }
    if ((int)uVar11 < 2) {
      if (uVar11 == 0) goto LAB_1002015a8;
      uVar11 = (uint)(byte)*puVar7;
    }
    else if (uVar11 == 2) {
      uVar11 = (uint)(ushort)*puVar7;
    }
    else if (uVar11 == 3) {
      uVar11 = (uint)(uint3)*puVar7;
    }
    else {
      uVar11 = *puVar7;
    }
    uVar10 = uVar11 | bVar4 - 2 << (ulong)((uVar15 & 3) << 3);
    if (3 < uVar15) {
      uVar10 = uVar11;
    }
    uVar10 = uVar10 + 2;
  }
LAB_1002015a8:
  lVar3 = *(long *)(param_2 + 0x18);
  if (uVar10 != 1) {
    lVar3 = lVar5;
    lVar13 = lVar8;
  }
  (**(code **)(lVar13 + 8))(puVar7,lVar3);
  lVar13 = 0;
  _swift_getAssociatedTypeWitness
            (0,lVar14,lVar12,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  uVar9 = (ulong)*(byte *)(*(long *)(lVar13 + -8) + 0x50);
                    /* WARNING: Could not recover jumptable at 0x000100201618. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(lVar13 + -8) + 8))
            (param_1 + uVar2 + uVar9 + (uVar1 & ~uVar6) + 1 & (uVar9 ^ 0xffffffffffffffff),lVar13);
  return;
}

