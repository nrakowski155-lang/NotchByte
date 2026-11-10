// rea decompile_all
// name: FUN_1001fa430
// address: 0x1001fa430
// body: available
// range: 0x1001fa430-0x1001fa653 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1001fa430(long *param_1,long *param_2,long param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  byte bVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  uint uVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  uint *puVar16;
  uint uVar17;
  long lVar18;
  long lVar19;
  
  lVar14 = *(long *)(param_3 + 0x10);
  lVar12 = *(long *)(lVar14 + -8);
  lVar19 = *(long *)(lVar12 + 0x40);
  uVar5 = (lVar19 + 7U & 0xfffffffffffffff8) + 0x10;
  lVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x20),lVar14,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar10 = *(long *)(lVar4 + -8);
  lVar9 = *(long *)(param_3 + 0x18);
  lVar18 = *(long *)(lVar9 + -8);
  uVar7 = *(uint *)(lVar18 + 0x50) | *(uint *)(lVar10 + 0x50);
  uVar11 = uVar7 & 0xff;
  uVar13 = (ulong)uVar11;
  uVar1 = *(ulong *)(lVar18 + 0x40);
  if (*(ulong *)(lVar18 + 0x40) <= *(ulong *)(lVar10 + 0x40)) {
    uVar1 = *(ulong *)(lVar10 + 0x40);
  }
  uVar11 = uVar11 | *(uint *)(lVar12 + 0x50) & 0xf8;
  if ((7 < uVar11 || ((*(uint *)(lVar12 + 0x50) | uVar7) & 0x100000) != 0) ||
      0x18 < uVar1 + (uVar5 + uVar13 & (uVar13 ^ 0xffffffffffffffff)) + 1) {
    uVar5 = (ulong)(uVar11 | 7);
    lVar4 = *param_2;
    *param_1 = lVar4;
    _swift_retain();
    return (long *)(lVar4 + (uVar5 + 0x10 & (uVar5 ^ 0xffffffffffffffff)));
  }
  (**(code **)(lVar12 + 0x10))(param_1,param_2,lVar14);
  puVar6 = (undefined8 *)((long)param_1 + lVar19 + 7 & 0xfffffffffffffff8);
  puVar8 = (undefined8 *)((long)param_2 + lVar19 + 7 & 0xfffffffffffffff8);
  uVar2 = puVar8[1];
  *puVar6 = *puVar8;
  puVar6[1] = uVar2;
  uVar5 = uVar5 | uVar13;
  uVar15 = uVar5 + (long)param_1 & ~uVar13;
  puVar16 = (uint *)(uVar5 + (long)param_2 & ~uVar13);
  bVar3 = *(byte *)((long)puVar16 + uVar1);
  uVar11 = (uint)bVar3;
  _swift_retain();
  if (1 < bVar3) {
    uVar17 = (uint)uVar1;
    uVar7 = 4;
    if (uVar17 < 4) {
      uVar7 = uVar17;
    }
    if ((int)uVar7 < 2) {
      if (uVar7 == 0) goto LAB_1001fa5f0;
      uVar7 = (uint)(byte)*puVar16;
    }
    else if (uVar7 == 2) {
      uVar7 = (uint)(ushort)*puVar16;
    }
    else if (uVar7 == 3) {
      uVar7 = (uint)(uint3)*puVar16;
    }
    else {
      uVar7 = *puVar16;
    }
    uVar11 = uVar7 | bVar3 - 2 << (ulong)((uVar17 & 3) << 3);
    if (3 < uVar17) {
      uVar11 = uVar7;
    }
    uVar11 = uVar11 + 2;
  }
LAB_1001fa5f0:
  if (uVar11 == 1) {
    (**(code **)(lVar18 + 0x10))(uVar15,puVar16,lVar9);
    *(undefined1 *)(uVar15 + uVar1) = 1;
  }
  else {
    (**(code **)(lVar10 + 0x10))(uVar15,puVar16,lVar4);
    *(undefined1 *)(uVar15 + uVar1) = 0;
  }
  return param_1;
}

