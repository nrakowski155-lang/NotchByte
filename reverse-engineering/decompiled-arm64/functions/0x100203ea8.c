// rea decompile_all
// name: FUN_100203ea8
// address: 0x100203ea8
// body: available
// range: 0x100203ea8-0x10020408b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100203ea8(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  byte bVar5;
  ulong uVar6;
  uint uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  uint uVar11;
  long lVar12;
  uint *puVar13;
  long lVar14;
  code *pcVar15;
  uint uVar16;
  ulong uVar17;
  long lVar18;
  
  lVar12 = *(long *)(param_3 + 0x10);
  lVar14 = *(long *)(lVar12 + -8);
  (**(code **)(lVar14 + 0x10))(param_1,param_2,lVar12);
  uVar1 = *(long *)(lVar14 + 0x40) + 7;
  puVar8 = (undefined8 *)(uVar1 + param_1 & 0xfffffffffffffff8);
  puVar10 = (undefined8 *)(uVar1 + param_2 & 0xfffffffffffffff8);
  uVar3 = puVar10[1];
  *puVar8 = *puVar10;
  puVar8[1] = uVar3;
  uVar4 = puVar10[3];
  puVar8[2] = puVar10[2];
  puVar8[3] = uVar4;
  lVar14 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x20),lVar12,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar18 = *(long *)(lVar14 + -8);
  uVar17 = (ulong)*(byte *)(lVar18 + 0x50);
  lVar12 = (uVar1 & 0xfffffffffffffff8) + uVar17 + 0x20;
  uVar9 = lVar12 + param_1 & (uVar17 ^ 0xffffffffffffffff);
  puVar13 = (uint *)(lVar12 + param_2 & (uVar17 ^ 0xffffffffffffffff));
  uVar6 = *(ulong *)(lVar18 + 0x40);
  uVar1 = uVar6 + uVar17;
  uVar2 = (uVar1 & (uVar17 ^ 0xffffffffffffffff)) + uVar6;
  if (uVar2 <= uVar6) {
    uVar2 = uVar6;
  }
  bVar5 = *(byte *)((long)puVar13 + uVar2);
  uVar11 = (uint)bVar5;
  _swift_retain(uVar3);
  _swift_retain(uVar4);
  if (1 < bVar5) {
    uVar16 = (uint)uVar2;
    uVar7 = 4;
    if (uVar16 < 4) {
      uVar7 = uVar16;
    }
    if ((int)uVar7 < 2) {
      if (uVar7 == 0) goto LAB_100204020;
      uVar7 = (uint)(byte)*puVar13;
    }
    else if (uVar7 == 2) {
      uVar7 = (uint)(ushort)*puVar13;
    }
    else if (uVar7 == 3) {
      uVar7 = (uint)(uint3)*puVar13;
    }
    else {
      uVar7 = *puVar13;
    }
    uVar11 = uVar7 | bVar5 - 2 << (ulong)((uVar16 & 3) << 3);
    if (3 < uVar16) {
      uVar11 = uVar7;
    }
    uVar11 = uVar11 + 2;
  }
LAB_100204020:
  pcVar15 = *(code **)(lVar18 + 0x10);
  (*pcVar15)(uVar9,puVar13,lVar14);
  if (uVar11 == 1) {
    (*pcVar15)(uVar1 + uVar9 & ~uVar17,(ulong)(uVar1 + (long)puVar13) & ~uVar17,lVar14);
  }
  *(bool *)(uVar9 + uVar2) = uVar11 == 1;
  return param_1;
}

