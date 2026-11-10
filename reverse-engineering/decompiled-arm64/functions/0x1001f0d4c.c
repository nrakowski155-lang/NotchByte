// rea decompile_all
// name: FUN_1001f0d4c
// address: 0x1001f0d4c
// body: available
// range: 0x1001f0d4c-0x1001f0ef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_1001f0d4c(uint *param_1,uint param_2,long param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  uint uVar11;
  
  lVar6 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x18),*(undefined8 *)(param_3 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar7 = *(long *)(lVar6 + -8);
  uVar2 = *(uint *)(lVar7 + 0x54);
  uVar4 = uVar2 - 2;
  uVar9 = *(ulong *)(lVar7 + 0x40);
  if (uVar2 < 2) {
    uVar4 = 0;
    if ((uint)uVar9 < 4) {
      uVar3 = (uint)uVar9 << 3;
      uVar3 = (~(-1 << (ulong)(uVar3 & 0x1f)) - uVar2) + 2 >> (ulong)(uVar3 & 0x1f);
      if (uVar3 < 0xffff) {
        lVar1 = 1;
        if (0xfe < uVar3) {
          lVar1 = 2;
        }
        lVar10 = 0;
        if (uVar3 != 0) {
          lVar10 = lVar1;
        }
      }
      else {
        lVar10 = 4;
      }
    }
    else {
      lVar10 = 1;
    }
    uVar9 = lVar10 + uVar9;
  }
  if (param_2 == 0) {
LAB_1001f0ecc:
    iVar5 = 0;
  }
  else {
    if (uVar4 <= param_2 && param_2 - uVar4 != 0) {
      uVar8 = (uint)uVar9;
      uVar3 = uVar8 << 3;
      if (uVar8 < 4) {
        uVar11 = ((param_2 - uVar4) + ~(-1 << (ulong)(uVar3 & 0x1f)) >> (ulong)(uVar3 & 0x1f)) + 1;
        if (uVar11 >> 0x10 == 0) {
          if (uVar11 < 0x100) {
            if (1 < uVar11) goto LAB_1001f0e0c;
            goto LAB_1001f0eac;
          }
          uVar11 = (uint)*(ushort *)((long)param_1 + uVar9);
        }
        else {
          uVar11 = *(uint *)((long)param_1 + uVar9);
        }
        if (uVar11 != 0) {
LAB_1001f0e54:
          uVar2 = 0;
          if (uVar8 < 4) {
            uVar2 = uVar11 - 1 << (ulong)(uVar3 & 0x1f);
          }
          if (uVar8 != 0) {
            uVar3 = 4;
            if (uVar8 < 4) {
              uVar3 = uVar8;
            }
            if ((int)uVar3 < 3) {
              if (uVar3 == 1) {
                uVar9 = (ulong)(byte)*param_1;
              }
              else {
                uVar9 = (ulong)(ushort)*param_1;
              }
            }
            else if (uVar3 == 3) {
              uVar9 = (ulong)(uint3)*param_1;
            }
            else {
              uVar9 = (ulong)*param_1;
            }
          }
          return uVar4 + ((uint)uVar9 | uVar2) + 1;
        }
      }
      else {
LAB_1001f0e0c:
        uVar11 = (uint)*(byte *)((long)param_1 + uVar9);
        if (*(byte *)((long)param_1 + uVar9) != 0) goto LAB_1001f0e54;
      }
LAB_1001f0eac:
      if (uVar4 == 0) goto LAB_1001f0ecc;
    }
    (**(code **)(lVar7 + 0x30))(param_1,uVar2,lVar6);
    iVar5 = 0;
    if (2 < (uint)param_1) {
      iVar5 = (uint)param_1 - 2;
    }
  }
  return iVar5;
}

