// rea decompile_all
// name: thunk_FUN_10021c750
// address: 0x10021c74c
// body: available
// range: 0x10021c74c-0x10021c74f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int thunk_FUN_10021c750(uint *param_1,uint param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  uint uVar12;
  uint uVar13;
  
  lVar5 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x20),*(undefined8 *)(param_3 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar8 = *(long *)(lVar5 + -8);
  uVar7 = *(uint *)(lVar8 + 0x54);
  lVar9 = *(long *)(*(long *)(param_3 + 0x18) + -8);
  uVar2 = *(uint *)(lVar9 + 0x54);
  uVar4 = uVar2;
  if (uVar2 <= uVar7) {
    uVar4 = uVar7;
  }
  uVar1 = 0;
  if (uVar4 != 0) {
    uVar1 = uVar4 - 1;
  }
  lVar10 = *(long *)(lVar9 + 0x40);
  if (uVar4 == 0) {
    lVar10 = lVar10 + 1;
  }
  if (param_2 == 0) {
    return 0;
  }
  uVar11 = (ulong)*(byte *)(lVar9 + 0x50);
  uVar6 = *(long *)(lVar8 + 0x40) + uVar11;
  if (param_2 < uVar1 || param_2 - uVar1 == 0) goto LAB_10021c890;
  lVar10 = lVar10 + (uVar6 & (uVar11 ^ 0xffffffffffffffff));
  uVar12 = (uint)lVar10;
  uVar3 = uVar12 << 3;
  if (uVar12 < 4) {
    uVar13 = ((param_2 - uVar1) + ~(-1 << (ulong)(uVar3 & 0x1f)) >> (ulong)(uVar3 & 0x1f)) + 1;
    if (uVar13 >> 0x10 == 0) {
      if (uVar13 < 0x100) {
        if (uVar13 < 2) goto LAB_10021c890;
        goto LAB_10021c7e8;
      }
      uVar13 = (uint)*(ushort *)((long)param_1 + lVar10);
    }
    else {
      uVar13 = *(uint *)((long)param_1 + lVar10);
    }
    if (uVar13 != 0) goto LAB_10021c830;
  }
  else {
LAB_10021c7e8:
    uVar13 = (uint)*(byte *)((long)param_1 + lVar10);
    if (*(byte *)((long)param_1 + lVar10) != 0) {
LAB_10021c830:
      uVar4 = 0;
      if (uVar12 < 4) {
        uVar4 = uVar13 - 1 << (ulong)(uVar3 & 0x1f);
      }
      if (uVar12 == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = 4;
        if (uVar12 < 4) {
          uVar7 = uVar12;
        }
        if ((int)uVar7 < 3) {
          if (uVar7 == 1) {
            uVar7 = (uint)(byte)*param_1;
          }
          else {
            uVar7 = (uint)(ushort)*param_1;
          }
        }
        else if (uVar7 == 3) {
          uVar7 = (uint)(uint3)*param_1;
        }
        else {
          uVar7 = *param_1;
        }
      }
      return uVar1 + (uVar7 | uVar4) + 1;
    }
  }
LAB_10021c890:
  if (uVar4 < 2) {
    return 0;
  }
  if (uVar7 < uVar2) {
    uVar6 = (ulong)(uVar6 + (long)param_1) & ~uVar11;
    (**(code **)(lVar9 + 0x30))(uVar6,uVar2);
    uVar4 = (uint)uVar6;
  }
  else {
    (**(code **)(lVar8 + 0x30))(param_1,uVar7,lVar5);
    uVar4 = (uint)param_1;
  }
  if (1 < uVar4) {
    return uVar4 - 1;
  }
  return 0;
}

