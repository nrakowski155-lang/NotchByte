// rea decompile_all
// name: FUN_100204328
// address: 0x100204328
// body: available
// range: 0x100204328-0x1002044d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100204328(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  byte bVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  uint uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long lVar10;
  uint *puVar11;
  uint uVar12;
  long lVar13;
  ulong uVar14;
  uint uVar15;
  code *pcVar16;
  undefined8 uVar17;
  
  lVar10 = *(long *)(param_3 + 0x10);
  lVar13 = *(long *)(lVar10 + -8);
  (**(code **)(lVar13 + 0x20))(param_1,param_2,lVar10);
  uVar1 = *(long *)(lVar13 + 0x40) + 7;
  puVar5 = (undefined8 *)(uVar1 + param_1 & 0xfffffffffffffff8);
  puVar8 = (undefined8 *)(uVar1 + param_2 & 0xfffffffffffffff8);
  uVar17 = *puVar8;
  puVar5[1] = puVar8[1];
  *puVar5 = uVar17;
  uVar17 = puVar8[2];
  puVar5[3] = puVar8[3];
  puVar5[2] = uVar17;
  lVar13 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x20),lVar10,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar4 = *(long *)(lVar13 + -8);
  uVar14 = (ulong)*(byte *)(lVar4 + 0x50);
  lVar10 = (uVar1 & 0xfffffffffffffff8) + uVar14 + 0x20;
  uVar9 = lVar10 + param_1 & (uVar14 ^ 0xffffffffffffffff);
  puVar11 = (uint *)(lVar10 + param_2 & (uVar14 ^ 0xffffffffffffffff));
  uVar6 = *(ulong *)(lVar4 + 0x40);
  uVar1 = uVar6 + uVar14;
  uVar2 = (uVar1 & (uVar14 ^ 0xffffffffffffffff)) + uVar6;
  if (uVar2 <= uVar6) {
    uVar2 = uVar6;
  }
  bVar3 = *(byte *)((long)puVar11 + uVar2);
  uVar15 = (uint)bVar3;
  if (1 < bVar3) {
    uVar12 = (uint)uVar2;
    uVar7 = 4;
    if (uVar12 < 4) {
      uVar7 = uVar12;
    }
    if ((int)uVar7 < 2) {
      if (uVar7 == 0) goto LAB_100204470;
      uVar7 = (uint)(byte)*puVar11;
    }
    else if (uVar7 == 2) {
      uVar7 = (uint)(ushort)*puVar11;
    }
    else if (uVar7 == 3) {
      uVar7 = (uint)(uint3)*puVar11;
    }
    else {
      uVar7 = *puVar11;
    }
    uVar15 = uVar7 | bVar3 - 2 << (ulong)((uVar12 & 3) << 3);
    if (3 < uVar12) {
      uVar15 = uVar7;
    }
    uVar15 = uVar15 + 2;
  }
LAB_100204470:
  pcVar16 = *(code **)(lVar4 + 0x20);
  (*pcVar16)(uVar9,puVar11,lVar13);
  if (uVar15 == 1) {
    (*pcVar16)(uVar1 + uVar9 & ~uVar14,(ulong)(uVar1 + (long)puVar11) & ~uVar14,lVar13);
  }
  *(bool *)(uVar9 + uVar2) = uVar15 == 1;
  return param_1;
}

