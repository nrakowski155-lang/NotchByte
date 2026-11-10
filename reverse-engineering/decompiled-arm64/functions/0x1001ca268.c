// rea decompile_all
// name: thunk_FUN_1001ca26c
// address: 0x1001ca268
// body: available
// range: 0x1001ca268-0x1001ca26b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long thunk_FUN_1001ca26c(long param_1,uint *param_2,long param_3)

{
  byte bVar1;
  long lVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  ulong uVar12;
  
  puVar4 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  puVar3 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  lVar5 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x20),*(undefined8 *)(param_3 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar11 = *(long *)(lVar5 + -8);
  uVar12 = *(ulong *)(lVar11 + 0x40);
  lVar6 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x28),*(undefined8 *)(param_3 + 0x18),puVar4,puVar3);
  uVar7 = *(ulong *)(*(long *)(lVar6 + -8) + 0x40);
  if (uVar7 <= uVar12) {
    uVar7 = uVar12;
  }
  bVar1 = *(byte *)((long)param_2 + uVar7);
  uVar8 = (uint)bVar1;
  if (1 < bVar1) {
    uVar10 = (uint)uVar7;
    uVar9 = 4;
    if (uVar10 < 4) {
      uVar9 = uVar10;
    }
    if ((int)uVar9 < 2) {
      if (uVar9 == 0) goto LAB_1001ca364;
      uVar9 = (uint)(byte)*param_2;
    }
    else if (uVar9 == 2) {
      uVar9 = (uint)(ushort)*param_2;
    }
    else if (uVar9 == 3) {
      uVar9 = (uint)(uint3)*param_2;
    }
    else {
      uVar9 = *param_2;
    }
    uVar8 = uVar9 | bVar1 - 2 << (ulong)((uVar10 & 3) << 3);
    if (3 < uVar10) {
      uVar8 = uVar9;
    }
    uVar8 = uVar8 + 2;
  }
LAB_1001ca364:
  lVar2 = *(long *)(lVar6 + -8);
  if (uVar8 != 1) {
    lVar6 = lVar5;
    lVar2 = lVar11;
  }
  (**(code **)(lVar2 + 0x20))(param_1,param_2,lVar6);
  *(bool *)(param_1 + uVar7) = uVar8 == 1;
  return param_1;
}

