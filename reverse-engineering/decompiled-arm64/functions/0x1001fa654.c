// rea decompile_all
// name: FUN_1001fa654
// address: 0x1001fa654
// body: available
// range: 0x1001fa654-0x1001fa78b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001fa654(long param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  byte bVar3;
  ulong uVar4;
  uint *puVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  
  lVar10 = *(long *)(param_2 + 0x10);
  lVar11 = *(long *)(lVar10 + -8);
  (**(code **)(lVar11 + 8))(param_1,lVar10);
  uVar1 = *(long *)(lVar11 + 0x40) + 7;
  _swift_release(*(undefined8 *)((uVar1 + param_1 & 0xfffffffffffffff8) + 8));
  lVar11 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_2 + 0x20),lVar10,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar6 = *(long *)(lVar11 + -8);
  lVar10 = *(long *)(*(long *)(param_2 + 0x18) + -8);
  uVar4 = (ulong)(*(byte *)(lVar10 + 0x50) | *(byte *)(lVar6 + 0x50));
  puVar5 = (uint *)(param_1 + (uVar1 & 0xfffffffffffffff8) + uVar4 + 0x10 &
                   (uVar4 ^ 0xffffffffffffffff));
  uVar1 = *(ulong *)(lVar10 + 0x40);
  if (*(ulong *)(lVar10 + 0x40) <= *(ulong *)(lVar6 + 0x40)) {
    uVar1 = *(ulong *)(lVar6 + 0x40);
  }
  bVar3 = *(byte *)((long)puVar5 + uVar1);
  uVar8 = (uint)bVar3;
  if (1 < bVar3) {
    uVar7 = (uint)uVar1;
    uVar9 = 4;
    if (uVar7 < 4) {
      uVar9 = uVar7;
    }
    if ((int)uVar9 < 2) {
      if (uVar9 == 0) goto LAB_1001fa768;
      uVar9 = (uint)(byte)*puVar5;
    }
    else if (uVar9 == 2) {
      uVar9 = (uint)(ushort)*puVar5;
    }
    else if (uVar9 == 3) {
      uVar9 = (uint)(uint3)*puVar5;
    }
    else {
      uVar9 = *puVar5;
    }
    uVar8 = uVar9 | bVar3 - 2 << (ulong)((uVar7 & 3) << 3);
    if (3 < uVar7) {
      uVar8 = uVar9;
    }
    uVar8 = uVar8 + 2;
  }
LAB_1001fa768:
  lVar2 = *(long *)(param_2 + 0x18);
  if (uVar8 != 1) {
    lVar2 = lVar11;
    lVar10 = lVar6;
  }
                    /* WARNING: Could not recover jumptable at 0x0001001fa788. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar10 + 8))(puVar5,lVar2);
  return;
}

