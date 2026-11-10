// rea decompile_all
// name: FUN_100203d18
// address: 0x100203d18
// body: available
// range: 0x100203d18-0x100203ea7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100203d18(long param_1,long param_2)

{
  ulong uVar1;
  byte bVar2;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  
  lVar6 = *(long *)(param_2 + 0x10);
  lVar8 = *(long *)(lVar6 + -8);
  (**(code **)(lVar8 + 8))(param_1,lVar6);
  uVar1 = *(long *)(lVar8 + 0x40) + 7;
  uVar10 = uVar1 + param_1 & 0xfffffffffffffff8;
  _swift_release(*(undefined8 *)(uVar10 + 8));
  _swift_release(*(undefined8 *)(uVar10 + 0x18));
  lVar8 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_2 + 0x20),lVar6,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar6 = *(long *)(lVar8 + -8);
  uVar7 = (ulong)*(byte *)(lVar6 + 0x50);
  puVar5 = (uint *)(param_1 + uVar7 + (uVar1 & 0xfffffffffffffff8) + 0x20 &
                   (uVar7 ^ 0xffffffffffffffff));
  uVar10 = *(ulong *)(lVar6 + 0x40);
  uVar1 = (uVar10 + uVar7 & (uVar7 ^ 0xffffffffffffffff)) + uVar10;
  if (uVar1 <= uVar10) {
    uVar1 = uVar10;
  }
  bVar2 = *(byte *)((long)puVar5 + uVar1);
  uVar9 = (uint)bVar2;
  if (1 < bVar2) {
    uVar3 = (uint)uVar1;
    uVar4 = 4;
    if (uVar3 < 4) {
      uVar4 = uVar3;
    }
    if ((int)uVar4 < 2) {
      if (uVar4 == 0) goto LAB_100203e48;
      uVar4 = (uint)(byte)*puVar5;
    }
    else if (uVar4 == 2) {
      uVar4 = (uint)(ushort)*puVar5;
    }
    else if (uVar4 == 3) {
      uVar4 = (uint)(uint3)*puVar5;
    }
    else {
      uVar4 = *puVar5;
    }
    uVar9 = uVar4 | bVar2 - 2 << (ulong)((uVar3 & 3) << 3);
    if (3 < uVar3) {
      uVar9 = uVar4;
    }
    uVar9 = uVar9 + 2;
  }
LAB_100203e48:
  UNRECOVERED_JUMPTABLE = *(code **)(lVar6 + 8);
  (*UNRECOVERED_JUMPTABLE)(puVar5,lVar8);
  if (uVar9 == 1) {
                    /* WARNING: Could not recover jumptable at 0x000100203e8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)((ulong)(uVar10 + uVar7 + (long)puVar5) & ~uVar7,lVar8);
    return;
  }
  return;
}

