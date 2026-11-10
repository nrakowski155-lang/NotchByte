// rea decompile_all
// name: thunk_FUN_1001c9ca4
// address: 0x1001c9ca0
// body: available
// range: 0x1001c9ca0-0x1001c9ca3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * thunk_FUN_1001c9ca4(long *param_1,uint *param_2,long param_3)

{
  ulong uVar1;
  byte bVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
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
  lVar7 = *(long *)(lVar6 + -8);
  uVar1 = *(ulong *)(lVar7 + 0x40);
  if (*(ulong *)(lVar7 + 0x40) <= uVar12) {
    uVar1 = uVar12;
  }
  uVar9 = *(uint *)(lVar7 + 0x50) | *(uint *)(lVar11 + 0x50);
  uVar8 = uVar9 & 0xff;
  if ((7 < uVar8 || 0x18 < uVar1 + 1) || (uVar9 & 0x100000) != 0) {
    lVar5 = *(long *)param_2;
    *param_1 = lVar5;
    _swift_retain();
    return (long *)(lVar5 + ((ulong)uVar8 + 0x10 & ((ulong)uVar8 ^ 0xffffffffffffffff)));
  }
  bVar2 = *(byte *)((long)param_2 + uVar1);
  uVar8 = (uint)bVar2;
  if (1 < bVar2) {
    uVar10 = (uint)uVar1;
    uVar9 = 4;
    if (uVar10 < 4) {
      uVar9 = uVar10;
    }
    if ((int)uVar9 < 2) {
      if (uVar9 == 0) goto LAB_1001c9de0;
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
    uVar8 = uVar9 | bVar2 - 2 << (ulong)((uVar10 & 3) << 3);
    if (3 < uVar10) {
      uVar8 = uVar9;
    }
    uVar8 = uVar8 + 2;
  }
LAB_1001c9de0:
  if (uVar8 == 1) {
    (**(code **)(lVar7 + 0x10))(param_1,param_2,lVar6);
    *(undefined1 *)((long)param_1 + uVar1) = 1;
  }
  else {
    (**(code **)(lVar11 + 0x10))(param_1,param_2,lVar5);
    *(undefined1 *)((long)param_1 + uVar1) = 0;
  }
  return param_1;
}

