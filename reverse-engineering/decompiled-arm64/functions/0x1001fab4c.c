// rea decompile_all
// name: FUN_1001fab4c
// address: 0x1001fab4c
// body: available
// range: 0x1001fab4c-0x1001facb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1001fab4c(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  byte bVar2;
  long lVar3;
  uint *puVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  
  lVar12 = *(long *)(param_3 + 0x10);
  lVar13 = *(long *)(lVar12 + -8);
  (**(code **)(lVar13 + 0x20))(param_1,param_2,lVar12);
  uVar1 = *(long *)(lVar13 + 0x40) + 7;
  puVar6 = (undefined8 *)(uVar1 + param_1 & 0xfffffffffffffff8);
  puVar7 = (undefined8 *)(uVar1 + param_2 & 0xfffffffffffffff8);
  uVar14 = *puVar7;
  puVar6[1] = puVar7[1];
  *puVar6 = uVar14;
  lVar3 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x20),lVar12,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar5 = *(long *)(lVar3 + -8);
  lVar13 = *(long *)(*(long *)(param_3 + 0x18) + -8);
  uVar8 = (ulong)(*(byte *)(lVar13 + 0x50) | *(byte *)(lVar5 + 0x50));
  lVar12 = (uVar1 & 0xfffffffffffffff8) + uVar8 + 0x10;
  puVar4 = (uint *)(lVar12 + param_2 & (uVar8 ^ 0xffffffffffffffff));
  uVar1 = *(ulong *)(lVar13 + 0x40);
  if (*(ulong *)(lVar13 + 0x40) <= *(ulong *)(lVar5 + 0x40)) {
    uVar1 = *(ulong *)(lVar5 + 0x40);
  }
  bVar2 = *(byte *)((long)puVar4 + uVar1);
  uVar9 = (uint)bVar2;
  if (1 < bVar2) {
    uVar11 = (uint)uVar1;
    uVar10 = 4;
    if (uVar11 < 4) {
      uVar10 = uVar11;
    }
    if ((int)uVar10 < 2) {
      if (uVar10 == 0) goto LAB_1001fac74;
      uVar10 = (uint)(byte)*puVar4;
    }
    else if (uVar10 == 2) {
      uVar10 = (uint)(ushort)*puVar4;
    }
    else if (uVar10 == 3) {
      uVar10 = (uint)(uint3)*puVar4;
    }
    else {
      uVar10 = *puVar4;
    }
    uVar9 = uVar10 | bVar2 - 2 << (ulong)((uVar11 & 3) << 3);
    if (3 < uVar11) {
      uVar9 = uVar10;
    }
    uVar9 = uVar9 + 2;
  }
LAB_1001fac74:
  uVar8 = lVar12 + param_1 & ~uVar8;
  lVar12 = *(long *)(param_3 + 0x18);
  if (uVar9 != 1) {
    lVar12 = lVar3;
    lVar13 = lVar5;
  }
  (**(code **)(lVar13 + 0x20))(uVar8,puVar4,lVar12);
  *(bool *)(uVar8 + uVar1) = uVar9 == 1;
  return param_1;
}

