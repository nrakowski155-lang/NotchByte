// rea decompile_all
// name: thunk_FUN_10021baf8
// address: 0x10021baf4
// body: available
// range: 0x10021baf4-0x10021baf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_10021baf8(uint *param_1,long param_2)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  uint *puVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  
  lVar5 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_2 + 0x20),*(undefined8 *)(param_2 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar12 = *(long *)(lVar5 + -8);
  uVar3 = *(uint *)(lVar12 + 0x54);
  lVar10 = *(long *)(param_2 + 0x18);
  lVar11 = *(long *)(lVar10 + -8);
  uVar8 = *(uint *)(lVar11 + 0x54);
  uVar9 = (ulong)*(byte *)(lVar11 + 0x50);
  uVar1 = *(long *)(lVar12 + 0x40) + uVar9;
  if (uVar8 == 0 && uVar3 == 0) {
    uVar6 = (uVar1 & (uVar9 ^ 0xffffffffffffffff)) + *(long *)(lVar11 + 0x40);
    if (*(byte *)((long)param_1 + uVar6) != 0) {
      uVar8 = (uint)uVar6;
      uVar3 = 0;
      if (uVar8 < 4) {
        uVar3 = *(byte *)((long)param_1 + uVar6) - 1 << (ulong)((uVar8 & 3) << 3);
      }
      if (uVar8 != 0) {
        uVar2 = 4;
        if (uVar8 < 4) {
          uVar2 = uVar8;
        }
        if ((int)uVar2 < 3) {
          if (uVar2 == 1) {
            uVar6 = (ulong)(byte)*param_1;
          }
          else {
            uVar6 = (ulong)(ushort)*param_1;
          }
        }
        else if (uVar2 == 3) {
          uVar6 = (ulong)(uint3)*param_1;
        }
        else {
          uVar6 = (ulong)*param_1;
        }
      }
      if (((uint)uVar6 | uVar3) != 0xffffffff) {
        return;
      }
    }
  }
  else {
    if (uVar3 < uVar8) {
      uVar6 = uVar1 + (long)param_1 & ~uVar9;
      (**(code **)(lVar11 + 0x30))(uVar6,uVar8,lVar10);
      iVar4 = (int)uVar6;
    }
    else {
      puVar7 = param_1;
      (**(code **)(lVar12 + 0x30))(param_1,uVar3,lVar5);
      iVar4 = (int)puVar7;
    }
    if (iVar4 != 0) {
      return;
    }
  }
  (**(code **)(lVar12 + 8))(param_1,lVar5);
                    /* WARNING: Could not recover jumptable at 0x00010021bc70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar11 + 8))(uVar1 + (long)param_1 & ~uVar9,lVar10);
  return;
}

