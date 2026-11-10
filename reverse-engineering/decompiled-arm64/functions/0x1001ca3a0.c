// rea decompile_all
// name: thunk_FUN_1001ca3a4
// address: 0x1001ca3a0
// body: available
// range: 0x1001ca3a0-0x1001ca3a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * thunk_FUN_1001ca3a4(uint *param_1,uint *param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  byte bVar3;
  long lVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  
  puVar6 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  puVar5 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  if (param_1 == param_2) {
    return param_1;
  }
  lVar7 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x20),*(undefined8 *)(param_3 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar12 = *(long *)(lVar7 + -8);
  uVar14 = *(ulong *)(lVar12 + 0x40);
  lVar8 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x28),*(undefined8 *)(param_3 + 0x18),puVar6,puVar5);
  lVar13 = *(long *)(lVar8 + -8);
  uVar1 = *(ulong *)(lVar13 + 0x40);
  if (*(ulong *)(lVar13 + 0x40) <= uVar14) {
    uVar1 = uVar14;
  }
  bVar3 = *(byte *)((long)param_1 + uVar1);
  uVar9 = (uint)bVar3;
  uVar11 = (uint)uVar1;
  if (1 < bVar3) {
    uVar10 = 4;
    if (uVar11 < 4) {
      uVar10 = uVar11;
    }
    if ((int)uVar10 < 2) {
      if (uVar10 == 0) goto LAB_1001ca4a8;
      uVar10 = (uint)(byte)*param_1;
    }
    else if (uVar10 == 2) {
      uVar10 = (uint)(ushort)*param_1;
    }
    else if (uVar10 == 3) {
      uVar10 = (uint)(uint3)*param_1;
    }
    else {
      uVar10 = *param_1;
    }
    uVar9 = uVar10 | bVar3 - 2 << (ulong)((uVar11 & 3) << 3);
    if (3 < uVar11) {
      uVar9 = uVar10;
    }
    uVar9 = uVar9 + 2;
  }
LAB_1001ca4a8:
  lVar2 = lVar8;
  lVar4 = lVar13;
  if (uVar9 != 1) {
    lVar2 = lVar7;
    lVar4 = lVar12;
  }
  (**(code **)(lVar4 + 8))(param_1,lVar2);
  bVar3 = *(byte *)((long)param_2 + uVar1);
  uVar9 = (uint)bVar3;
  if (1 < bVar3) {
    uVar10 = 4;
    if (uVar11 < 4) {
      uVar10 = uVar11;
    }
    if ((int)uVar10 < 2) {
      if (uVar10 == 0) goto LAB_1001ca534;
      uVar10 = (uint)(byte)*param_2;
    }
    else if (uVar10 == 2) {
      uVar10 = (uint)(ushort)*param_2;
    }
    else if (uVar10 == 3) {
      uVar10 = (uint)(uint3)*param_2;
    }
    else {
      uVar10 = *param_2;
    }
    uVar9 = uVar10 | bVar3 - 2 << (ulong)((uVar11 & 3) << 3);
    if (3 < uVar11) {
      uVar9 = uVar10;
    }
    uVar9 = uVar9 + 2;
  }
LAB_1001ca534:
  if (uVar9 != 1) {
    lVar8 = lVar7;
    lVar13 = lVar12;
  }
  (**(code **)(lVar13 + 0x20))(param_1,param_2,lVar8);
  *(bool *)((long)param_1 + uVar1) = uVar9 == 1;
  return param_1;
}

