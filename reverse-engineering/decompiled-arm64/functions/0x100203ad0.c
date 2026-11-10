// rea decompile_all
// name: FUN_100203ad0
// address: 0x100203ad0
// body: available
// range: 0x100203ad0-0x100203d17 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_100203ad0(long *param_1,long *param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  byte bVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  uint uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long lVar11;
  uint *puVar12;
  long lVar13;
  code *pcVar14;
  uint uVar15;
  uint uVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  
  lVar11 = *(long *)(param_3 + 0x10);
  lVar17 = *(long *)(lVar11 + -8);
  lVar13 = *(long *)(lVar17 + 0x40);
  uVar6 = (lVar13 + 7U & 0xfffffffffffffff8) + 0x20;
  lVar5 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x20),lVar11,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar18 = *(long *)(lVar5 + -8);
  uVar19 = (ulong)*(uint *)(lVar18 + 0x50) & 0xff;
  uVar10 = *(ulong *)(lVar18 + 0x40);
  uVar1 = uVar10 + uVar19;
  uVar2 = (uVar1 & (uVar19 ^ 0xffffffffffffffff)) + uVar10;
  if (uVar2 <= uVar10) {
    uVar2 = uVar10;
  }
  uVar16 = (uint)uVar19 | *(uint *)(lVar17 + 0x50) & 0xf8;
  if ((7 < uVar16 || ((*(uint *)(lVar17 + 0x50) | *(uint *)(lVar18 + 0x50)) & 0x100000) != 0) ||
      0x18 < (uVar6 + uVar19 & (uVar19 ^ 0xffffffffffffffff)) + uVar2 + 1) {
    uVar6 = (ulong)(uVar16 | 7);
    lVar5 = *param_2;
    *param_1 = lVar5;
    _swift_retain();
    return (long *)(lVar5 + (uVar6 + 0x10 & (uVar6 ^ 0xffffffffffffffff)));
  }
  uVar10 = ~uVar19;
  (**(code **)(lVar17 + 0x10))(param_1,param_2,lVar11);
  puVar7 = (undefined8 *)((long)param_1 + lVar13 + 7 & 0xfffffffffffffff8);
  puVar9 = (undefined8 *)((long)param_2 + lVar13 + 7 & 0xfffffffffffffff8);
  uVar3 = puVar9[1];
  *puVar7 = *puVar9;
  puVar7[1] = uVar3;
  uVar3 = puVar9[3];
  puVar7[2] = puVar9[2];
  puVar7[3] = uVar3;
  uVar6 = uVar6 | uVar19;
  uVar19 = uVar6 + (long)param_1 & uVar10;
  puVar12 = (uint *)(uVar6 + (long)param_2 & uVar10);
  bVar4 = *(byte *)((long)puVar12 + uVar2);
  uVar16 = (uint)bVar4;
  _swift_retain();
  _swift_retain(uVar3);
  if (1 < bVar4) {
    uVar15 = (uint)uVar2;
    uVar8 = 4;
    if (uVar15 < 4) {
      uVar8 = uVar15;
    }
    if ((int)uVar8 < 2) {
      if (uVar8 == 0) goto LAB_100203cac;
      uVar8 = (uint)(byte)*puVar12;
    }
    else if (uVar8 == 2) {
      uVar8 = (uint)(ushort)*puVar12;
    }
    else if (uVar8 == 3) {
      uVar8 = (uint)(uint3)*puVar12;
    }
    else {
      uVar8 = *puVar12;
    }
    uVar16 = uVar8 | bVar4 - 2 << (ulong)((uVar15 & 3) << 3);
    if (3 < uVar15) {
      uVar16 = uVar8;
    }
    uVar16 = uVar16 + 2;
  }
LAB_100203cac:
  pcVar14 = *(code **)(lVar18 + 0x10);
  (*pcVar14)(uVar19,puVar12,lVar5);
  if (uVar16 == 1) {
    (*pcVar14)(uVar1 + uVar19 & uVar10,(ulong)(uVar1 + (long)puVar12) & uVar10,lVar5);
    *(undefined1 *)(uVar19 + uVar2) = 1;
  }
  else {
    *(undefined1 *)(uVar19 + uVar2) = 0;
  }
  return param_1;
}

