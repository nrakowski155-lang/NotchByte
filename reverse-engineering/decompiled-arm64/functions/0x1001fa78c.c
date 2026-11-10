// rea decompile_all
// name: FUN_1001fa78c
// address: 0x1001fa78c
// body: available
// range: 0x1001fa78c-0x1001fa92b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1001fa78c(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  byte bVar3;
  long lVar4;
  ulong uVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  uint uVar9;
  long lVar10;
  uint *puVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  uint uVar15;
  
  lVar10 = *(long *)(param_3 + 0x10);
  lVar12 = *(long *)(lVar10 + -8);
  (**(code **)(lVar12 + 0x10))(param_1,param_2,lVar10);
  uVar1 = *(long *)(lVar12 + 0x40) + 7;
  puVar7 = (undefined8 *)(uVar1 + param_1 & 0xfffffffffffffff8);
  puVar8 = (undefined8 *)(uVar1 + param_2 & 0xfffffffffffffff8);
  uVar2 = puVar8[1];
  *puVar7 = *puVar8;
  puVar7[1] = uVar2;
  lVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x20),lVar10,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar13 = *(long *)(lVar4 + -8);
  lVar12 = *(long *)(param_3 + 0x18);
  lVar14 = *(long *)(lVar12 + -8);
  uVar5 = (ulong)(*(byte *)(lVar14 + 0x50) | *(byte *)(lVar13 + 0x50));
  lVar10 = (uVar1 & 0xfffffffffffffff8) + uVar5 + 0x10;
  puVar11 = (uint *)(lVar10 + param_2 & (uVar5 ^ 0xffffffffffffffff));
  uVar1 = *(ulong *)(lVar14 + 0x40);
  if (*(ulong *)(lVar14 + 0x40) <= *(ulong *)(lVar13 + 0x40)) {
    uVar1 = *(ulong *)(lVar13 + 0x40);
  }
  bVar3 = *(byte *)((long)puVar11 + uVar1);
  uVar9 = (uint)bVar3;
  _swift_retain(uVar2);
  if (1 < bVar3) {
    uVar15 = (uint)uVar1;
    uVar6 = 4;
    if (uVar15 < 4) {
      uVar6 = uVar15;
    }
    if ((int)uVar6 < 2) {
      if (uVar6 == 0) goto LAB_1001fa8dc;
      uVar6 = (uint)(byte)*puVar11;
    }
    else if (uVar6 == 2) {
      uVar6 = (uint)(ushort)*puVar11;
    }
    else if (uVar6 == 3) {
      uVar6 = (uint)(uint3)*puVar11;
    }
    else {
      uVar6 = *puVar11;
    }
    uVar9 = uVar6 | bVar3 - 2 << (ulong)((uVar15 & 3) << 3);
    if (3 < uVar15) {
      uVar9 = uVar6;
    }
    uVar9 = uVar9 + 2;
  }
LAB_1001fa8dc:
  uVar5 = lVar10 + param_1 & ~uVar5;
  if (uVar9 != 1) {
    lVar12 = lVar4;
    lVar14 = lVar13;
  }
  (**(code **)(lVar14 + 0x10))(uVar5,puVar11,lVar12);
  *(bool *)(uVar5 + uVar1) = uVar9 == 1;
  return param_1;
}

