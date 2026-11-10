// rea decompile_all
// name: FUN_1001f25d4
// address: 0x1001f25d4
// body: available
// range: 0x1001f25d4-0x1001f2733 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001f25d4(long param_1,long param_2)

{
  byte bVar1;
  undefined *puVar2;
  long lVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  uVar9 = *(undefined8 *)(param_2 + 0x20);
  uVar10 = *(undefined8 *)(param_2 + 0x10);
  lVar3 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar9,uVar10,PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548
             ,PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar11 = *(long *)(lVar3 + -8);
  (**(code **)(lVar11 + 8))(param_1,lVar3);
  uVar8 = param_1 + *(long *)(lVar11 + 0x40) + 7U & 0xfffffffffffffff8;
  _swift_release(*(undefined8 *)(uVar8 + 8));
  _swift_release(*(undefined8 *)(uVar8 + 0x18));
  lVar3 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar9,uVar10,puVar2,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar11 = *(long *)(lVar3 + -8);
  puVar4 = (uint *)(uVar8 + *(byte *)(lVar11 + 0x50) + 0x20 &
                   ((ulong)*(byte *)(lVar11 + 0x50) ^ 0xffffffffffffffff));
  bVar1 = *(byte *)((long)puVar4 + *(long *)(lVar11 + 0x40));
  uVar6 = (uint)bVar1;
  if (1 < bVar1) {
    uVar5 = (uint)*(long *)(lVar11 + 0x40);
    uVar7 = 4;
    if (uVar5 < 4) {
      uVar7 = uVar5;
    }
    if ((int)uVar7 < 2) {
      if (uVar7 == 0) goto LAB_1001f2700;
      uVar7 = (uint)(byte)*puVar4;
    }
    else if (uVar7 == 2) {
      uVar7 = (uint)(ushort)*puVar4;
    }
    else if (uVar7 == 3) {
      uVar7 = (uint)(uint3)*puVar4;
    }
    else {
      uVar7 = *puVar4;
    }
    uVar6 = uVar7 | bVar1 - 2 << (ulong)((uVar5 & 3) << 3);
    if (3 < uVar5) {
      uVar6 = uVar7;
    }
    uVar6 = uVar6 + 2;
  }
LAB_1001f2700:
  if (uVar6 < 2) {
                    /* WARNING: Could not recover jumptable at 0x0001001f271c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar11 + 8))(puVar4,lVar3);
    return;
  }
  return;
}

