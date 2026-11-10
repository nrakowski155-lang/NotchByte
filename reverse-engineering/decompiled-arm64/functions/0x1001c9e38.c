// rea decompile_all
// name: thunk_FUN_1001c9e3c
// address: 0x1001c9e38
// body: available
// range: 0x1001c9e38-0x1001c9e3b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_1001c9e3c(uint *param_1,long param_2)

{
  byte bVar1;
  long lVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  ulong uVar12;
  
  puVar4 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  puVar3 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  lVar5 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_2 + 0x20),*(undefined8 *)(param_2 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar11 = *(long *)(lVar5 + -8);
  uVar12 = *(ulong *)(lVar11 + 0x40);
  lVar6 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_2 + 0x28),*(undefined8 *)(param_2 + 0x18),puVar4,puVar3);
  uVar8 = *(ulong *)(*(long *)(lVar6 + -8) + 0x40);
  if (uVar8 <= uVar12) {
    uVar8 = uVar12;
  }
  bVar1 = *(byte *)((long)param_1 + uVar8);
  uVar9 = (uint)bVar1;
  if (1 < bVar1) {
    uVar7 = (uint)uVar8;
    uVar10 = 4;
    if (uVar7 < 4) {
      uVar10 = uVar7;
    }
    if ((int)uVar10 < 2) {
      if (uVar10 == 0) goto LAB_1001c9f30;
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
    uVar9 = uVar10 | bVar1 - 2 << (ulong)((uVar7 & 3) << 3);
    if (3 < uVar7) {
      uVar9 = uVar10;
    }
    uVar9 = uVar9 + 2;
  }
LAB_1001c9f30:
  lVar2 = *(long *)(lVar6 + -8);
  if (uVar9 != 1) {
    lVar6 = lVar5;
    lVar2 = lVar11;
  }
                    /* WARNING: Could not recover jumptable at 0x0001001c9f58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar2 + 8))(param_1,lVar6);
  return;
}

