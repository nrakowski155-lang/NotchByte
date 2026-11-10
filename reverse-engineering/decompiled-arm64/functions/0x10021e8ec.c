// rea decompile_all
// name: FUN_10021e8ec
// address: 0x10021e8ec
// body: available
// range: 0x10021e8ec-0x10021eae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_10021e8ec(uint *param_1,uint param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  uint *puVar9;
  long lVar10;
  uint uVar11;
  long lVar12;
  ulong uVar13;
  uint uVar14;
  uint uVar15;
  long lVar16;
  
  uVar3 = *(undefined8 *)(param_3 + 0x10);
  lVar10 = *(long *)(param_3 + 0x18);
  lVar6 = 0;
  _swift_getAssociatedTypeWitness
            (0,lVar10,uVar3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar16 = *(long *)(lVar6 + -8);
  uVar11 = *(uint *)(lVar16 + 0x54);
  lVar7 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(lVar10 + 8),uVar3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar10 = *(long *)(lVar7 + -8);
  iVar4 = *(int *)(lVar10 + 0x54);
  uVar2 = 0;
  if (iVar4 != 0) {
    uVar2 = iVar4 - 1;
  }
  uVar1 = uVar2;
  if (uVar2 <= uVar11) {
    uVar1 = uVar11;
  }
  lVar12 = *(long *)(lVar10 + 0x40);
  if (iVar4 == 0) {
    lVar12 = lVar12 + 1;
  }
  if (param_2 == 0) {
LAB_10021ea88:
    puVar9 = (uint *)0x0;
  }
  else {
    uVar13 = (ulong)*(byte *)(lVar10 + 0x50);
    uVar8 = *(long *)(lVar16 + 0x40) + uVar13;
    if (uVar1 <= param_2 && param_2 - uVar1 != 0) {
      lVar12 = lVar12 + (uVar8 & (uVar13 ^ 0xffffffffffffffff));
      uVar14 = (uint)lVar12;
      uVar5 = uVar14 << 3;
      if (uVar14 < 4) {
        uVar15 = ((param_2 - uVar1) + ~(-1 << (ulong)(uVar5 & 0x1f)) >> (ulong)(uVar5 & 0x1f)) + 1;
        if (uVar15 >> 0x10 == 0) {
          if (uVar15 < 0x100) {
            if (1 < uVar15) goto LAB_10021e9b0;
            goto LAB_10021ea58;
          }
          uVar15 = (uint)*(ushort *)((long)param_1 + lVar12);
        }
        else {
          uVar15 = *(uint *)((long)param_1 + lVar12);
        }
        if (uVar15 != 0) {
LAB_10021e9f8:
          uVar2 = 0;
          if (uVar14 < 4) {
            uVar2 = uVar15 - 1 << (ulong)(uVar5 & 0x1f);
          }
          if (uVar14 == 0) {
            uVar11 = 0;
          }
          else {
            uVar11 = 4;
            if (uVar14 < 4) {
              uVar11 = uVar14;
            }
            if ((int)uVar11 < 3) {
              if (uVar11 == 1) {
                uVar11 = (uint)(byte)*param_1;
              }
              else {
                uVar11 = (uint)(ushort)*param_1;
              }
            }
            else if (uVar11 == 3) {
              uVar11 = (uint)(uint3)*param_1;
            }
            else {
              uVar11 = *param_1;
            }
          }
          return (uint *)(ulong)(uVar1 + (uVar11 | uVar2) + 1);
        }
      }
      else {
LAB_10021e9b0:
        uVar15 = (uint)*(byte *)((long)param_1 + lVar12);
        if (*(byte *)((long)param_1 + lVar12) != 0) goto LAB_10021e9f8;
      }
LAB_10021ea58:
      if (uVar1 == 0) goto LAB_10021ea88;
    }
    if (uVar2 <= uVar11) {
                    /* WARNING: Could not recover jumptable at 0x00010021eab4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar16 + 0x30))(param_1,uVar11,lVar6);
      return param_1;
    }
    uVar8 = (ulong)(uVar8 + (long)param_1) & ~uVar13;
    (**(code **)(lVar10 + 0x30))(uVar8,iVar4,lVar7);
    uVar2 = 0;
    if (1 < (uint)uVar8) {
      uVar2 = (uint)uVar8 - 1;
    }
    puVar9 = (uint *)(ulong)uVar2;
  }
  return puVar9;
}

