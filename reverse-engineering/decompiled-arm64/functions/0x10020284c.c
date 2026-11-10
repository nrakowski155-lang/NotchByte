// rea decompile_all
// name: FUN_10020284c
// address: 0x10020284c
// body: available
// range: 0x10020284c-0x100202ac3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_10020284c(long *param_1,uint *param_2,long param_3)

{
  ulong uVar1;
  uint uVar2;
  ulong uVar3;
  byte bVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  void *pvVar10;
  ulong uVar11;
  uint uVar12;
  long lVar13;
  void *pvVar14;
  long lVar15;
  undefined8 uVar16;
  long lVar17;
  undefined8 uVar18;
  long lVar19;
  uint uVar20;
  long lVar21;
  
  puVar6 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  puVar5 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  lVar15 = *(long *)(param_3 + 0x20);
  uVar16 = *(undefined8 *)(param_3 + 0x10);
  lVar7 = 0;
  _swift_getAssociatedTypeWitness
            (0,lVar15,uVar16,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar13 = *(long *)(lVar7 + -8);
  lVar21 = *(long *)(lVar13 + 0x40);
  uVar18 = *(undefined8 *)(param_3 + 0x30);
  uVar8 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(lVar15 + 8),uVar16,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar15 = 0;
  _swift_getAssociatedTypeWitness(0,uVar18,uVar8,puVar6,puVar5);
  lVar19 = *(long *)(lVar15 + -8);
  uVar12 = *(uint *)(lVar19 + 0x50);
  lVar9 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x28),*(undefined8 *)(param_3 + 0x18),puVar6,puVar5);
  lVar17 = *(long *)(lVar9 + -8);
  uVar12 = *(uint *)(lVar17 + 0x50) | uVar12;
  uVar11 = (ulong)(uVar12 & 0xff);
  uVar3 = *(ulong *)(lVar17 + 0x40);
  if (*(ulong *)(lVar17 + 0x40) <= *(ulong *)(lVar19 + 0x40)) {
    uVar3 = *(ulong *)(lVar19 + 0x40);
  }
  uVar1 = lVar21 + uVar11 + 1;
  uVar12 = *(uint *)(lVar13 + 0x50) | uVar12;
  uVar2 = uVar12 & 0xff;
  if ((7 < uVar2 || (uVar12 & 0x100000) != 0) ||
      0x18 < (uVar1 & (uVar11 ^ 0xffffffffffffffff)) + uVar3 + 1) {
    lVar7 = *(long *)param_2;
    *param_1 = lVar7;
    _swift_retain();
    return (long *)(lVar7 + ((ulong)uVar2 + 0x10 & ((ulong)uVar2 ^ 0xffffffffffffffff)));
  }
  bVar4 = *(byte *)((long)param_2 + lVar21);
  uVar12 = (uint)bVar4;
  if (1 < bVar4) {
    uVar20 = (uint)lVar21;
    uVar2 = 4;
    if (uVar20 < 4) {
      uVar2 = uVar20;
    }
    if ((int)uVar2 < 2) {
      if (uVar2 == 0) goto LAB_100202a18;
      uVar12 = (uint)(byte)*param_2;
    }
    else if (uVar2 == 2) {
      uVar12 = (uint)(ushort)*param_2;
    }
    else if (uVar2 == 3) {
      uVar12 = (uint)(uint3)*param_2;
    }
    else {
      uVar12 = *param_2;
    }
    if (uVar20 < 4) {
      uVar12 = (uVar12 | bVar4 - 2 << (ulong)((uVar20 & 3) << 3)) + 2;
    }
    else {
      uVar12 = uVar12 + 2;
    }
  }
LAB_100202a18:
  (**(code **)(lVar13 + 0x10))(param_1,param_2,lVar7);
  *(bool *)((long)param_1 + lVar21) = uVar12 == 1;
  pvVar14 = (void *)(uVar1 + (long)param_1 & ~uVar11);
  pvVar10 = (void *)((ulong)(uVar1 + (long)param_2) & ~uVar11);
  if (*(byte *)((long)pvVar10 + uVar3) < 2) {
    if (*(byte *)((long)pvVar10 + uVar3) == 1) {
      (**(code **)(lVar17 + 0x10))(pvVar14,pvVar10,lVar9);
      *(undefined1 *)((long)pvVar14 + uVar3) = 1;
    }
    else {
      (**(code **)(lVar19 + 0x10))(pvVar14,pvVar10,lVar15);
      *(undefined1 *)((long)pvVar14 + uVar3) = 0;
    }
  }
  else {
    _memcpy(pvVar14,pvVar10,uVar3 + 1);
  }
  return param_1;
}

