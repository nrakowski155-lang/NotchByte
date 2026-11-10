// rea decompile_all
// name: thunk_FUN_1001f4948
// address: 0x1001f4944
// body: available
// range: 0x1001f4944-0x1001f4947 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * thunk_FUN_1001f4948(uint *param_1,uint *param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  byte bVar3;
  long lVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  code *pcVar11;
  
  if (param_1 == param_2) {
    return param_1;
  }
  lVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x20),*(undefined8 *)(param_3 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar9 = *(long *)(lVar4 + -8);
  uVar7 = *(ulong *)(lVar9 + 0x40);
  uVar5 = (ulong)*(byte *)(lVar9 + 0x50);
  uVar1 = uVar7 + uVar5;
  uVar2 = (uVar1 & (uVar5 ^ 0xffffffffffffffff)) + uVar7;
  if (uVar2 <= uVar7) {
    uVar2 = uVar7;
  }
  bVar3 = *(byte *)((long)param_1 + uVar2);
  uVar10 = (uint)bVar3;
  uVar8 = (uint)uVar2;
  if (1 < bVar3) {
    uVar6 = 4;
    if (uVar8 < 4) {
      uVar6 = uVar8;
    }
    if ((int)uVar6 < 2) {
      if (uVar6 == 0) goto LAB_1001f4a2c;
      uVar6 = (uint)(byte)*param_1;
    }
    else if (uVar6 == 2) {
      uVar6 = (uint)(ushort)*param_1;
    }
    else if (uVar6 == 3) {
      uVar6 = (uint)(uint3)*param_1;
    }
    else {
      uVar6 = *param_1;
    }
    uVar10 = uVar6 | bVar3 - 2 << (ulong)((uVar8 & 3) << 3);
    if (3 < uVar8) {
      uVar10 = uVar6;
    }
    uVar10 = uVar10 + 2;
  }
LAB_1001f4a2c:
  uVar5 = ~uVar5;
  pcVar11 = *(code **)(lVar9 + 8);
  (*pcVar11)(param_1,lVar4);
  if (uVar10 == 1) {
    (*pcVar11)((ulong)(uVar1 + (long)param_1) & uVar5,lVar4);
  }
  bVar3 = *(byte *)((long)param_2 + uVar2);
  uVar10 = (uint)bVar3;
  if (1 < bVar3) {
    uVar6 = 4;
    if (uVar8 < 4) {
      uVar6 = uVar8;
    }
    if ((int)uVar6 < 2) {
      if (uVar6 == 0) goto LAB_1001f4acc;
      uVar6 = (uint)(byte)*param_2;
    }
    else if (uVar6 == 2) {
      uVar6 = (uint)(ushort)*param_2;
    }
    else if (uVar6 == 3) {
      uVar6 = (uint)(uint3)*param_2;
    }
    else {
      uVar6 = *param_2;
    }
    uVar10 = uVar6 | bVar3 - 2 << (ulong)((uVar8 & 3) << 3);
    if (3 < uVar8) {
      uVar10 = uVar6;
    }
    uVar10 = uVar10 + 2;
  }
LAB_1001f4acc:
  pcVar11 = *(code **)(lVar9 + 0x20);
  (*pcVar11)(param_1,param_2,lVar4);
  if (uVar10 == 1) {
    (*pcVar11)((ulong)(uVar1 + (long)param_1) & uVar5,(ulong)(uVar1 + (long)param_2) & uVar5,lVar4);
  }
  *(bool *)((long)param_1 + uVar2) = uVar10 == 1;
  return param_1;
}

